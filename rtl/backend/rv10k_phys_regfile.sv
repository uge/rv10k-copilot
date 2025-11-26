`timescale 1ns/1ps

module rv10k_phys_regfile (
  input  logic                clk,
  input  logic                rst_n,
  input  logic                restore_arch_state_i,
  input  logic                alloc_valid_i,
  input  rv10k_pkg::phys_reg_t alloc_phys_i,
  input  logic                write_valid_i,
  input  rv10k_pkg::phys_reg_t write_phys_i,
  input  logic [rv10k_pkg::XLEN-1:0] write_data_i,
  // Integer queue read ports
  input  logic                int_rs1_req_i,
  input  rv10k_pkg::phys_reg_t int_rs1_addr_i,
  output logic [rv10k_pkg::XLEN-1:0] int_rs1_data_o,
  output logic                int_rs1_ready_o,
  input  logic                int_rs2_req_i,
  input  rv10k_pkg::phys_reg_t int_rs2_addr_i,
  output logic [rv10k_pkg::XLEN-1:0] int_rs2_data_o,
  output logic                int_rs2_ready_o,
  // Load/store queue read ports
  input  logic                ls_rs1_req_i,
  input  rv10k_pkg::phys_reg_t ls_rs1_addr_i,
  output logic [rv10k_pkg::XLEN-1:0] ls_rs1_data_o,
  output logic                ls_rs1_ready_o,
  input  logic                ls_rs2_req_i,
  input  rv10k_pkg::phys_reg_t ls_rs2_addr_i,
  output logic [rv10k_pkg::XLEN-1:0] ls_rs2_data_o,
  output logic                ls_rs2_ready_o,
  // FP queue read ports (placeholder)
  input  logic                fp_rs1_req_i,
  input  rv10k_pkg::phys_reg_t fp_rs1_addr_i,
  output logic [rv10k_pkg::XLEN-1:0] fp_rs1_data_o,
  output logic                fp_rs1_ready_o,
  input  logic                fp_rs2_req_i,
  input  rv10k_pkg::phys_reg_t fp_rs2_addr_i,
  output logic [rv10k_pkg::XLEN-1:0] fp_rs2_data_o,
  output logic                fp_rs2_ready_o
);
  import rv10k_pkg::*;

  logic [XLEN-1:0] data_q   [PHYS_INT_REGS-1:0];
  logic            ready_q  [PHYS_INT_REGS-1:0];

  function automatic logic reg_ready(input phys_reg_t addr);
    if (addr == '0) begin
      return 1'b1;
    end else begin
      return ready_q[addr];
    end
  endfunction

  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      for (int i = 0; i < PHYS_INT_REGS; i++) begin
        data_q[i]  <= '0;
        ready_q[i] <= (i < ARCH_REGS) ? 1'b1 : 1'b0;
      end
      ready_q[0] <= 1'b1;
      data_q[0]  <= '0;
    end else if (restore_arch_state_i) begin
      for (int i = 0; i < PHYS_INT_REGS; i++) begin
        data_q[i]  <= '0;
        ready_q[i] <= (i < ARCH_REGS) ? 1'b1 : 1'b0;
      end
      ready_q[0] <= 1'b1;
      data_q[0]  <= '0;
    end else begin
      if (alloc_valid_i && (alloc_phys_i != '0)) begin
        ready_q[alloc_phys_i] <= 1'b0;
      end
      if (write_valid_i && (write_phys_i != '0)) begin
        data_q[write_phys_i]  <= write_data_i;
        ready_q[write_phys_i] <= 1'b1;
      end
    end
  end

  task automatic drive_read_port(
    input  logic               req,
    input  phys_reg_t          addr,
    output logic [XLEN-1:0]    data,
    output logic               ready
  );
    if (req) begin
      data  = (addr == '0) ? '0 : data_q[addr];
      ready = reg_ready(addr);
    end else begin
      data  = '0;
      ready = 1'b1;
    end
  endtask

  always_comb begin
    drive_read_port(int_rs1_req_i, int_rs1_addr_i, int_rs1_data_o, int_rs1_ready_o);
    drive_read_port(int_rs2_req_i, int_rs2_addr_i, int_rs2_data_o, int_rs2_ready_o);
    drive_read_port(ls_rs1_req_i,  ls_rs1_addr_i,  ls_rs1_data_o,  ls_rs1_ready_o);
    drive_read_port(ls_rs2_req_i,  ls_rs2_addr_i,  ls_rs2_data_o,  ls_rs2_ready_o);
    drive_read_port(fp_rs1_req_i,  fp_rs1_addr_i,  fp_rs1_data_o,  fp_rs1_ready_o);
    drive_read_port(fp_rs2_req_i,  fp_rs2_addr_i,  fp_rs2_data_o,  fp_rs2_ready_o);
  end
endmodule
