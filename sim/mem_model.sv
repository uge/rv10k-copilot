// Simple unified byte-addressable memory serving both instruction and data ports.

module mem_model #(
  parameter int MEM_BYTES = 1 << 16
) (
  input  logic                   clk,
  input  logic                   rst_n,
  // Instruction port
  input  logic                   imem_req_valid_i,
  output logic                   imem_req_ready_o,
  input  rv10k_pkg::imem_req_t   imem_req_i,
  output logic                   imem_resp_valid_o,
  input  logic                   imem_resp_ready_i,
  output rv10k_pkg::imem_resp_t  imem_resp_o,
  // Data port
  input  logic                   dmem_req_valid_i,
  output logic                   dmem_req_ready_o,
  input  rv10k_pkg::lsu_mem_req_t dmem_req_i,
  output logic                   dmem_resp_valid_o,
  input  logic                   dmem_resp_ready_i,
  output rv10k_pkg::lsu_mem_resp_t dmem_resp_o
);
  import rv10k_pkg::*;

  localparam int MEM_ADDR_W = $clog2(MEM_BYTES);
  localparam int ROM_WORDS  = 26;

  byte unsigned mem [0:MEM_BYTES-1];
  logic        imem_resp_valid_q;
  logic        dmem_resp_valid_q;
  rv10k_pkg::lsu_mem_resp_t dmem_resp_q;

  function automatic logic [31:0] default_rom(input int idx);
    logic [31:0] word;
    unique case (idx)
      0:  word = 32'h00003023;
      1:  word = 32'h000030a3;
      2:  word = 32'h00000013;
      3:  word = 32'h00000013;
      4:  word = 32'h00000013;
      5:  word = 32'h00000013;
      6:  word = 32'h00000013;
      7:  word = 32'h00000013;
      8:  word = 32'h00103083;
      9:  word = 32'h00000013;
      10: word = 32'h00000013;
      11: word = 32'h00000013;
      12: word = 32'h00000013;
      13: word = 32'h00000013;
      14: word = 32'h00000013;
      15: word = 32'h00000013;
      16: word = 32'h00000193;
      17: word = 32'h00100213;
      18: word = 32'h00418463;
      19: word = 32'h00420463;
      20: word = 32'h000030a3;
      21: word = 32'h00700393;
      22: word = 32'h00738463;
      23: word = 32'h00103083;
      24: word = 32'h00800413;
      25: word = 32'h00000013;
      default: word = 32'h00000013;
    endcase
    return word;
  endfunction

  task automatic load_default_rom;
    for (int w = 0; w < ROM_WORDS; w++) begin
      logic [31:0] word;
      word = default_rom(w);
      for (int b = 0; b < 4; b++) begin
        int unsigned idx;
        idx = (w * 4) + b;
        if (idx < MEM_BYTES) begin
          mem[idx] = word[(8*b)+:8];
        end
      end
    end
  endtask

  /* verilator lint_off UNUSEDSIGNAL */
  function automatic logic [XLEN-1:0] read_data(
    input logic [XLEN-1:0] addr,
    input logic [3:0]      size_bytes,
    input logic            unsigned_load
  );
    logic [XLEN-1:0] data;
    data = '0;
    if (size_bytes == 4'd0) begin
      return data;
    end
    for (int i = 0; i < 8; i++) begin
      if (i < size_bytes) begin
        logic [MEM_ADDR_W-1:0] byte_addr;
        byte_addr = addr[MEM_ADDR_W-1:0] + MEM_ADDR_W'(i);
        data[(8*i)+:8] = mem[byte_addr];
      end
    end
    if (!unsigned_load && (size_bytes < 4'd8)) begin
      logic sign_bit;
      sign_bit = data[(size_bytes*8)-1];
      for (int idx = size_bytes*8; idx < XLEN; idx++) begin
        data[idx] = sign_bit;
      end
    end
    return data;
  endfunction

  function automatic logic [31:0] read_instr_word(input logic [XLEN-1:0] addr);
    logic [31:0] data;
    data = read_data(addr, 4'd4, 1'b1)[31:0];
    return data;
  endfunction

  function automatic void write_data(
    input logic [XLEN-1:0] addr,
    input logic [3:0]      size_bytes,
    input logic [XLEN-1:0] data
  );
    for (int i = 0; i < 8; i++) begin
      if (i < size_bytes) begin
        logic [MEM_ADDR_W-1:0] byte_addr;
        byte_addr = addr[MEM_ADDR_W-1:0] + MEM_ADDR_W'(i);
        mem[byte_addr] = data[(8*i)+:8];
      end
    end
  endfunction
  /* verilator lint_on UNUSEDSIGNAL */

  initial begin
    string program_path;
    int file_handle;
    for (int i = 0; i < MEM_BYTES; i++) begin
      mem[i] = 8'h00;
    end
    if ($value$plusargs("program=%s", program_path)) begin
      file_handle = $fopen(program_path, "r");
      if (file_handle == 0) begin
        $fatal(1, "[mem_model] failed to open program image %0s", program_path);
      end
      $fclose(file_handle);
      $display("[mem_model] loading program image %0s", program_path);
      $readmemh(program_path, mem);
    end else begin
      load_default_rom();
    end
  end

  assign imem_req_ready_o = !imem_resp_valid_q;
  assign imem_resp_valid_o = imem_resp_valid_q;

  integer imem_dbg_cnt;
  initial imem_dbg_cnt = 0;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      imem_resp_valid_q <= 1'b0;
      imem_resp_o       <= '0;
    end else begin
      if (imem_resp_valid_q && imem_resp_ready_i) begin
        imem_resp_valid_q <= 1'b0;
      end else if (!imem_resp_valid_q && imem_req_valid_i && imem_req_ready_o) begin
        if (imem_dbg_cnt < 512) begin
          imem_dbg_cnt <= imem_dbg_cnt + 1;
          $display("[mem_model][imem] req addr=0x%0h", imem_req_i.addr);
        end
        imem_resp_o.data  <= read_instr_word(imem_req_i.addr);
        imem_resp_o.fault <= 1'b0;
        imem_resp_valid_q <= 1'b1;
      end
    end
  end

  assign dmem_req_ready_o = !dmem_resp_valid_q || (dmem_resp_valid_q && dmem_resp_ready_i);
  assign dmem_resp_valid_o = dmem_resp_valid_q;
  assign dmem_resp_o       = dmem_resp_q;

  integer dmem_dbg_cnt;
  initial dmem_dbg_cnt = 0;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      dmem_resp_valid_q <= 1'b0;
      dmem_resp_q       <= '0;
    end else begin
      if (dmem_resp_valid_q && dmem_resp_ready_i) begin
        dmem_resp_valid_q <= 1'b0;
      end
      if (dmem_req_valid_i && dmem_req_ready_o) begin
        if (dmem_dbg_cnt < 512) begin
          dmem_dbg_cnt <= dmem_dbg_cnt + 1;
          $display("[mem_model][dmem] req addr=0x%0h store=%0b size=%0d", dmem_req_i.addr, dmem_req_i.is_store, dmem_req_i.size);
        end
        dmem_resp_q.is_store <= dmem_req_i.is_store;
        if (dmem_req_i.is_store) begin
          write_data(dmem_req_i.addr, dmem_req_i.size, dmem_req_i.store_data);
          dmem_resp_q.load_data <= '0;
        end else begin
          dmem_resp_q.load_data <= read_data(dmem_req_i.addr,
                                             dmem_req_i.size,
                                             dmem_req_i.unsigned_load);
        end
        dmem_resp_valid_q <= 1'b1;
      end
    end
  end
endmodule
