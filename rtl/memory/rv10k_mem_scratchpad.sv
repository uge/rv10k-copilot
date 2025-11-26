`timescale 1ns/1ps

module rv10k_mem_scratchpad #(
  parameter int MEM_BYTES = 1 << 12
) (
  input  logic                     clk,
  input  logic                     rst_n,
  input  logic                     req_valid_i,
  input  rv10k_pkg::lsu_mem_req_t  req_i,
  output logic                     req_ready_o,
  output logic                     resp_valid_o,
  output rv10k_pkg::lsu_mem_resp_t resp_o,
  input  logic                     resp_ready_i
);
  import rv10k_pkg::*;

  localparam int MEM_ADDR_W = $clog2(MEM_BYTES);

  byte unsigned mem [0:MEM_BYTES-1];

  logic resp_valid_q;
  lsu_mem_resp_t resp_payload_q;

  function automatic void write_mem(
    input logic [MEM_ADDR_W-1:0] base,
    input logic [3:0]            size_bytes,
    input logic [XLEN-1:0]       data
  );
    for (int i = 0; i < 8; i++) begin
      if (i < size_bytes) begin
        logic [MEM_ADDR_W-1:0] idx;
        idx = (base + MEM_ADDR_W'(i)) & MEM_ADDR_W'(MEM_BYTES-1);
        mem[idx] = data[(8*i)+:8];
      end
    end
  endfunction

  function automatic logic [XLEN-1:0] read_mem_word(
    input logic [MEM_ADDR_W-1:0] base,
    input logic [3:0]            size_bytes,
    input logic                  unsigned_load
  );
    logic [XLEN-1:0] data;
    data = '0;
    for (int i = 0; i < 8; i++) begin
      if (i < size_bytes) begin
        logic [MEM_ADDR_W-1:0] idx;
        idx = (base + MEM_ADDR_W'(i)) & MEM_ADDR_W'(MEM_BYTES-1);
        data[(8*i)+:8] = mem[idx];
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

  assign req_ready_o = !resp_valid_q || resp_ready_i;
  assign resp_valid_o = resp_valid_q;
  assign resp_o = resp_payload_q;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      resp_valid_q   <= 1'b0;
      resp_payload_q <= '0;
    end else begin
      if (resp_valid_q && resp_ready_i) begin
        resp_valid_q <= 1'b0;
      end

      if (req_valid_i && req_ready_o) begin
        resp_payload_q.is_store <= req_i.is_store;
        if (req_i.is_store) begin
          write_mem(req_i.addr[MEM_ADDR_W-1:0], req_i.size, req_i.store_data);
          resp_payload_q.load_data <= '0;
        end else begin
          resp_payload_q.load_data <= read_mem_word(req_i.addr[MEM_ADDR_W-1:0],
                                                    req_i.size,
                                                    req_i.unsigned_load);
        end
        resp_valid_q <= 1'b1;
      end
    end
  end
endmodule
