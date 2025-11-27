`timescale 1ns/1ps

module rv10k_if_stage #(
  parameter logic [rv10k_pkg::XLEN-1:0] RESET_PC = 64'h8000_0000
) (
  input  logic            clk,
  input  logic            rst_n,
  input  logic            stall_i,
  input  logic            redirect_valid_i,
  input  logic [rv10k_pkg::XLEN-1:0] redirect_pc_i,
  output logic                           imem_req_valid_o,
  output rv10k_pkg::imem_req_t           imem_req_o,
  input  logic                           imem_req_ready_i,
  input  logic                           imem_resp_valid_i,
  input  rv10k_pkg::imem_resp_t          imem_resp_i,
  output logic                           imem_resp_ready_o,
  output rv10k_frontend_pkg::fetch_bundle_t fetch_o
);
  import rv10k_pkg::*;
  import rv10k_frontend_pkg::*;
  logic [XLEN-1:0] pc_q;
  logic [XLEN-1:0] boot_pc_q;
  logic req_inflight_q;
  logic drop_resp_q;
  logic buffer_valid_q;
  logic [XLEN-1:0] req_pc_q;
  fetch_bundle_t buffer_q;

  localparam logic [XLEN-1:0] PC_STRIDE = 64'd4;

  logic consume_now;
  logic imem_req_fire;
  logic imem_resp_fire;
  logic allow_request;

  assign consume_now        = (!stall_i) && buffer_valid_q;
  assign allow_request      = !stall_i && !redirect_valid_i;
  assign imem_req_o.addr    = pc_q;
  assign imem_req_valid_o   = allow_request && !req_inflight_q &&
                              !(buffer_valid_q && !consume_now);
  assign imem_resp_ready_o  = 1'b1;
  assign imem_req_fire      = imem_req_valid_o && imem_req_ready_i;
  assign imem_resp_fire     = imem_resp_valid_i && imem_resp_ready_o;
  assign fetch_o            = buffer_q;

  integer redirect_dbg_cnt;
  initial redirect_dbg_cnt = 0;

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      pc_q               <= boot_pc_q;
      req_inflight_q     <= 1'b0;
      drop_resp_q        <= 1'b0;
      buffer_valid_q     <= 1'b0;
      buffer_q           <= '0;
      req_pc_q           <= '0;
    end else begin
      if (redirect_valid_i) begin
        pc_q          <= redirect_pc_i;
        buffer_valid_q <= 1'b0;
        buffer_q       <= '0;
        if (req_inflight_q) begin
          drop_resp_q <= 1'b1;
        end
      end

      if (imem_req_fire) begin
        req_inflight_q <= 1'b1;
        req_pc_q       <= pc_q;
        pc_q           <= pc_q + PC_STRIDE;
      end

      if (imem_resp_fire) begin
        req_inflight_q <= 1'b0;
        if (drop_resp_q) begin
          drop_resp_q <= 1'b0;
        end else begin
          buffer_valid_q    <= 1'b1;
          buffer_q.valid    <= 1'b1;
          buffer_q.pc       <= req_pc_q;
          buffer_q.instr    <= imem_resp_i.data;
          buffer_q.fault    <= {1'b0, imem_resp_i.fault};
        end
      end else if (consume_now) begin
        buffer_valid_q <= 1'b0;
        buffer_q       <= '0;
      end
    end
  end

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      redirect_dbg_cnt <= 0;
    end else if (redirect_valid_i && (redirect_dbg_cnt < 16)) begin
      redirect_dbg_cnt <= redirect_dbg_cnt + 1;
      $display("[if][redirect] pc<=0x%0h", redirect_pc_i);
    end
  end

  initial begin
    boot_pc_q = RESET_PC;
    if (!$value$plusargs("start_pc=%h", boot_pc_q)) begin
      // keep default
    end
  end
endmodule
