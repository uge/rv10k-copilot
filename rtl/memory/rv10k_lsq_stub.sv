`timescale 1ns/1ps

module rv10k_lsq_stub (
  input  logic                      clk,
  input  logic                      rst_n,
  input  logic                      flush_i,
  input  logic                      flush_target_valid_i,
  input  rv10k_pkg::rob_seq_t       flush_seq_i,
  input  logic                      drop_window_valid_i,
  input  logic [31:0]               drop_window_lo_i,
  input  logic [31:0]               drop_window_hi_i,
  input  logic                      issue_valid_i,
  input  rv10k_pkg::rename_bundle_t issue_bundle_i,
  input  logic                      store_commit_valid_i,
  input  rv10k_pkg::rob_idx_t       store_commit_rob_idx_i,
  input  logic                      completion_ready_i,
  output logic                      completion_valid_o,
  output rv10k_pkg::rename_bundle_t completion_bundle_o,
  output logic                      unit_ready_o,
  output logic                      load_ready_o,
  output logic                      store_ready_o,
  output logic                      busy_o,
  output logic                     mem_req_valid_o,
  output rv10k_pkg::lsu_mem_req_t mem_req_o,
  input  logic                     mem_req_ready_i,
  input  logic                     mem_resp_valid_i,
  input  rv10k_pkg::lsu_mem_resp_t mem_resp_i,
  output logic                     mem_resp_ready_o
);
  import rv10k_pkg::*;

    localparam int MEM_BYTES = 1 << 12; // 4 KiB scratchpad for smoke tests
    localparam int MEM_ADDR_W = $clog2(MEM_BYTES);
    localparam int LOAD_QUEUE_ENTRIES = 4;
    localparam int STORE_BUFFER_ENTRIES = 2;
    localparam int LOAD_PTR_W  = (LOAD_QUEUE_ENTRIES <= 1) ? 1 : $clog2(LOAD_QUEUE_ENTRIES);
    localparam int LOAD_COUNT_W = $clog2(LOAD_QUEUE_ENTRIES + 1);
    localparam int STORE_PTR_W = (STORE_BUFFER_ENTRIES <= 1) ? 1 : $clog2(STORE_BUFFER_ENTRIES);
    localparam int STORE_COUNT_W = $clog2(STORE_BUFFER_ENTRIES + 1);
    localparam int STORE_PTR_MASK = STORE_BUFFER_ENTRIES - 1;
    localparam logic [rv10k_pkg::EXC_CAUSE_W-1:0] EXC_LOAD_MISALIGN  = rv10k_pkg::CAUSE_MISALIGNED_LOAD;
    localparam logic [rv10k_pkg::EXC_CAUSE_W-1:0] EXC_STORE_MISALIGN = rv10k_pkg::CAUSE_MISALIGNED_STORE;

    typedef struct packed {
      logic                   valid;
      rename_bundle_t         bundle;
      logic [MEM_ADDR_W-1:0]  addr;
      logic [3:0]             size;
      logic                   unsigned_load;
      logic                   exc_pending;
      logic [rv10k_pkg::EXC_CAUSE_W-1:0] exc_cause;
    } load_entry_t;

    typedef struct packed {
      logic                   valid;
      rename_bundle_t         bundle;
      logic [MEM_ADDR_W-1:0]  addr;
      logic [3:0]             size;
      logic [XLEN-1:0]        data;
      logic                   exc_pending;
      logic [rv10k_pkg::EXC_CAUSE_W-1:0] exc_cause;
      logic                   completion_sent;
    } store_entry_t;

    typedef struct packed {
      logic [MEM_ADDR_W-1:0] addr;
      logic [3:0]            size;
      logic [XLEN-1:0]       data;
      rv10k_pkg::rob_seq_t   rob_seq;
      logic [31:0]           instr_seq;
    } store_drain_info_t;

    load_entry_t load_q   [LOAD_QUEUE_ENTRIES];
    store_entry_t store_q [STORE_BUFFER_ENTRIES];

    logic [LOAD_PTR_W-1:0]   load_head_q;
    logic [LOAD_PTR_W-1:0]   load_tail_q;
    logic [LOAD_COUNT_W-1:0] load_count_q;

    logic [STORE_PTR_W-1:0]   store_head_q;
    logic [STORE_PTR_W-1:0]   store_tail_q;
    logic [STORE_COUNT_W-1:0] store_count_q;

    rename_bundle_t exec_bundle_q;
    logic [MEM_ADDR_W-1:0] exec_addr_q;
    logic [3:0]            exec_size_q;
    logic                  exec_unsigned_q;
    logic                  exec_is_load_q;
    logic                  exec_forward_hit_q;
    logic [XLEN-1:0]       exec_forward_data_q;
    logic                  exec_exc_pending_q;
    logic [rv10k_pkg::EXC_CAUSE_W-1:0] exec_exc_cause_q;
    logic [2:0]            latency_cnt_q;
    logic                  busy_q;
    logic                  exec_mem_req_pending_q;
    logic [XLEN-1:0]       exec_load_data_q;
    logic                  exec_load_data_valid_q;
    logic                  store_drain_pending_q;
    store_drain_info_t     store_drain_entry_q;
    integer store_dbg_enq_cnt;
    integer store_dbg_drop_cnt;
    integer store_dbg_complete_cnt;
    integer lsq_load_enq_dbg_cnt;
    integer lsq_store_enq_dbg_cnt;
    integer lsq_mem_req_dbg_cnt;
    integer lsq_mem_resp_dbg_cnt;
    integer lsq_completion_dbg_cnt;
    rv10k_pkg::lsu_mem_req_t  load_mem_req_payload;
    rv10k_pkg::lsu_mem_req_t  store_mem_req_payload;
    logic                  mem_req_sel_load;
    logic                  load_mem_req_valid;
    logic                  store_mem_req_valid;
    logic                  load_mem_req_fire;
    logic                  store_mem_req_fire;

    initial begin
      store_dbg_enq_cnt = 0;
      store_dbg_drop_cnt = 0;
      store_dbg_complete_cnt = 0;
      lsq_load_enq_dbg_cnt = 0;
      lsq_store_enq_dbg_cnt = 0;
      lsq_mem_req_dbg_cnt = 0;
      lsq_mem_resp_dbg_cnt = 0;
      lsq_completion_dbg_cnt = 0;
    end

    function automatic logic [3:0] bytes_for_load(input logic [2:0] funct3);
      unique case (funct3)
        3'b000, 3'b100: return 4'd1;
        3'b001, 3'b101: return 4'd2;
        3'b010, 3'b110: return 4'd4;
        default:        return 4'd8;
      endcase
    endfunction

    function automatic logic [3:0] bytes_for_store(input logic [2:0] funct3);
      unique case (funct3)
        3'b000: return 4'd1;
        3'b001: return 4'd2;
        3'b010: return 4'd4;
        default: return 4'd8;
      endcase
    endfunction

    function automatic logic load_is_unsigned(input logic [2:0] funct3);
      return (funct3 == 3'b100) || (funct3 == 3'b101) || (funct3 == 3'b110);
    endfunction

    function automatic logic [2:0] base_latency(input logic is_load);
      return is_load ? 3'd2 : 3'd1;
    endfunction

    function automatic logic is_misaligned(
      input logic [MEM_ADDR_W-1:0] addr,
      input logic [3:0]            size_bytes
    );
      logic [MEM_ADDR_W-1:0] mask;
      mask = '0;
      unique case (size_bytes)
        4'd1: mask = '0;
        4'd2: mask = {{(MEM_ADDR_W-1){1'b0}}, 1'b1};
        4'd4: mask = {{(MEM_ADDR_W-2){1'b0}}, 2'b11};
        default: mask = {{(MEM_ADDR_W-3){1'b0}}, 3'b111};
      endcase
      return |(addr & mask);
    endfunction

    function automatic logic [XLEN-1:0] extend_addr(input logic [MEM_ADDR_W-1:0] addr);
      logic [XLEN-1:0] extended;
      extended = '0;
      extended[MEM_ADDR_W-1:0] = addr;
      return extended;
    endfunction

    /* verilator lint_off UNUSEDSIGNAL */
    function automatic logic drop_window_hit(input rename_bundle_t bundle);
      return drop_window_valid_i &&
             (bundle.instr_seq > drop_window_lo_i) &&
             (bundle.instr_seq <= drop_window_hi_i);
    endfunction
    /* verilator lint_on UNUSEDSIGNAL */

    function automatic logic drop_window_hit_seq(input logic [31:0] instr_seq);
      return drop_window_valid_i &&
             (instr_seq > drop_window_lo_i) &&
             (instr_seq <= drop_window_hi_i);
    endfunction

    /* verilator lint_off UNUSEDSIGNAL */
    load_entry_t  load_head_entry;
    /* verilator lint_on UNUSEDSIGNAL */
    logic         load_queue_empty;
    logic         store_buffer_empty;
    logic         load_queue_full;
    logic         store_buffer_full;

    assign load_head_entry  = load_q[load_head_q];
    assign load_queue_empty = (load_count_q == '0);
    assign store_buffer_empty = (store_count_q == '0);
    assign load_queue_full = (load_count_q == LOAD_COUNT_W'(LOAD_QUEUE_ENTRIES));
    assign store_buffer_full = (store_count_q == STORE_COUNT_W'(STORE_BUFFER_ENTRIES));

    logic load_accept_ready;
    logic store_accept_ready;
    assign load_accept_ready  = !load_queue_full;
    assign store_accept_ready = !store_buffer_full;

    assign unit_ready_o  = issue_bundle_i.is_store ? store_accept_ready : load_accept_ready;
    assign load_ready_o  = load_accept_ready;
    assign store_ready_o = store_accept_ready;
    assign busy_o        = busy_q;
    assign mem_resp_ready_o = 1'b1;

    assign load_mem_req_valid = exec_mem_req_pending_q;
    assign load_mem_req_payload.is_store      = 1'b0;
    assign load_mem_req_payload.addr          = extend_addr(exec_addr_q);
    assign load_mem_req_payload.size          = exec_size_q;
    assign load_mem_req_payload.unsigned_load = exec_unsigned_q;
    assign load_mem_req_payload.store_data    = '0;

    assign store_mem_req_valid = store_drain_pending_q;
    assign store_mem_req_payload.is_store      = 1'b1;
    assign store_mem_req_payload.addr          = extend_addr(store_drain_entry_q.addr);
    assign store_mem_req_payload.size          = store_drain_entry_q.size;
    assign store_mem_req_payload.unsigned_load = 1'b0;
    assign store_mem_req_payload.store_data    = store_drain_entry_q.data;

    always_comb begin
      mem_req_valid_o   = 1'b0;
      mem_req_o         = '0;
      mem_req_sel_load  = 1'b0;
      if (load_mem_req_valid) begin
        mem_req_valid_o  = 1'b1;
        mem_req_o        = load_mem_req_payload;
        mem_req_sel_load = 1'b1;
      end else if (store_mem_req_valid) begin
        mem_req_valid_o  = 1'b1;
        mem_req_o        = store_mem_req_payload;
      end
    end

    assign load_mem_req_fire  = mem_req_sel_load && mem_req_valid_o && mem_req_ready_i;
    assign store_mem_req_fire = (!mem_req_sel_load) && mem_req_valid_o && mem_req_ready_i && store_mem_req_valid;

    logic load_forward_hit_head;
    logic [XLEN-1:0] load_forward_data_head;

    always_comb begin
      load_forward_hit_head  = 1'b0;
      load_forward_data_head = '0;
      if (!load_queue_empty) begin
        for (int i = 0; i < STORE_BUFFER_ENTRIES; i++) begin
          if (store_q[i].valid && store_q[i].bundle.rob_idx < load_head_entry.bundle.rob_idx) begin
            if ((store_q[i].addr == load_head_entry.addr) &&
                (store_q[i].size == load_head_entry.size)) begin
              load_forward_hit_head  = 1'b1;
              load_forward_data_head = store_q[i].data;
            end
          end
        end
      end
    end

    logic store_completion_pending;
    logic [STORE_PTR_W-1:0] store_completion_idx;

    always_comb begin
      store_completion_pending = 1'b0;
      store_completion_idx     = store_head_q;
      for (int s = 0; s < STORE_BUFFER_ENTRIES; s++) begin
        logic [STORE_PTR_W-1:0] idx;
        idx = (store_head_q + STORE_PTR_W'(s)) & STORE_PTR_W'(STORE_PTR_MASK);
        if (!store_completion_pending && store_q[idx].valid && !store_q[idx].completion_sent) begin
          store_completion_pending = 1'b1;
          store_completion_idx     = idx;
        end
      end
    end

    always_ff @(posedge clk or negedge rst_n) begin
      if (!rst_n) begin
        completion_valid_o <= 1'b0;
        completion_bundle_o <= '0;
        load_head_q   <= '0;
        load_tail_q   <= '0;
        load_count_q  <= '0;
        store_head_q  <= '0;
        store_tail_q  <= '0;
        store_count_q <= '0;
        exec_bundle_q <= '0;
        exec_addr_q   <= '0;
        exec_size_q   <= 4'd0;
        exec_unsigned_q <= 1'b0;
        exec_is_load_q  <= 1'b0;
        exec_forward_hit_q <= 1'b0;
        exec_forward_data_q <= '0;
        exec_exc_pending_q <= 1'b0;
        exec_exc_cause_q   <= '0;
        latency_cnt_q <= 3'd0;
        busy_q <= 1'b0;
        exec_mem_req_pending_q <= 1'b0;
        exec_load_data_q       <= '0;
        exec_load_data_valid_q <= 1'b0;
        store_drain_pending_q  <= 1'b0;
        store_drain_entry_q    <= '0;
        for (int i = 0; i < LOAD_QUEUE_ENTRIES; i++) begin
          load_q[i] <= '0;
        end
        for (int j = 0; j < STORE_BUFFER_ENTRIES; j++) begin
          store_q[j] <= '0;
        end
      end else begin
        completion_valid_o  <= 1'b0;
        completion_bundle_o <= '0;

        if (flush_i) begin
          if (!flush_target_valid_i) begin
            load_head_q   <= '0;
            load_tail_q   <= '0;
            load_count_q  <= '0;
            store_head_q  <= '0;
            store_tail_q  <= '0;
            store_count_q <= '0;
            exec_bundle_q <= '0;
            exec_addr_q   <= '0;
            exec_size_q   <= 4'd0;
            exec_unsigned_q <= 1'b0;
            exec_is_load_q  <= 1'b0;
            exec_forward_hit_q  <= 1'b0;
            exec_forward_data_q <= '0;
            exec_exc_pending_q  <= 1'b0;
            exec_exc_cause_q    <= '0;
            latency_cnt_q       <= 3'd0;
            busy_q              <= 1'b0;
            exec_mem_req_pending_q <= 1'b0;
            exec_load_data_q       <= '0;
            exec_load_data_valid_q <= 1'b0;
            store_drain_pending_q  <= 1'b0;
            store_drain_entry_q    <= '0;
            for (int i = 0; i < LOAD_QUEUE_ENTRIES; i++) begin
              load_q[i] <= '0;
            end
            for (int j = 0; j < STORE_BUFFER_ENTRIES; j++) begin
              store_q[j] <= '0;
            end
          end else begin
            load_entry_t  load_tmp   [LOAD_QUEUE_ENTRIES];
            store_entry_t store_tmp  [STORE_BUFFER_ENTRIES];
            int unsigned  new_load_count;
            int unsigned  new_store_count;
            int unsigned  load_entries;
            int unsigned  store_entries;
            logic [LOAD_PTR_W-1:0]  new_load_tail_ptr;
            logic [STORE_PTR_W-1:0] new_store_tail_ptr;

            new_load_count  = 0;
            new_store_count = 0;
            load_entries    = int'(load_count_q);
            store_entries   = int'(store_count_q);

            for (int i = 0; i < LOAD_QUEUE_ENTRIES; i++) begin
              load_tmp[i] = '0;
            end
            for (int j = 0; j < STORE_BUFFER_ENTRIES; j++) begin
              store_tmp[j] = '0;
            end

            /* verilator lint_off UNUSEDSIGNAL */
            for (int i = 0; i < load_entries; i++) begin
              int idx;
              idx = (int'(load_head_q) + i) % LOAD_QUEUE_ENTRIES;
              if (load_q[idx].valid && (load_q[idx].bundle.rob_seq <= flush_seq_i)) begin
                load_tmp[new_load_count] = load_q[idx];
                new_load_count++;
              end
            end

            for (int i = 0; i < store_entries; i++) begin
              int idx;
              idx = (int'(store_head_q) + i) % STORE_BUFFER_ENTRIES;
              if (store_q[idx].valid && (store_q[idx].bundle.rob_seq <= flush_seq_i)) begin
                store_tmp[new_store_count] = store_q[idx];
                new_store_count++;
              end
            end
            /* verilator lint_on UNUSEDSIGNAL */

            for (int i = 0; i < LOAD_QUEUE_ENTRIES; i++) begin
              load_q[i] <= load_tmp[i];
            end
            for (int j = 0; j < STORE_BUFFER_ENTRIES; j++) begin
              store_q[j] <= store_tmp[j];
            end

            new_load_tail_ptr  = (new_load_count == LOAD_QUEUE_ENTRIES) ? '0 : LOAD_PTR_W'(new_load_count);
            new_store_tail_ptr = (new_store_count == STORE_BUFFER_ENTRIES) ? '0 : STORE_PTR_W'(new_store_count);

            load_head_q  <= '0;
            load_tail_q  <= new_load_tail_ptr;
            load_count_q <= LOAD_COUNT_W'(new_load_count);
            store_head_q  <= '0;
            store_tail_q  <= new_store_tail_ptr;
            store_count_q <= STORE_COUNT_W'(new_store_count);

            if (busy_q && (exec_bundle_q.rob_seq > flush_seq_i)) begin
              busy_q               <= 1'b0;
              exec_mem_req_pending_q <= 1'b0;
              exec_load_data_valid_q <= 1'b0;
              latency_cnt_q          <= 3'd0;
            end

            if (store_drain_pending_q && (store_drain_entry_q.rob_seq > flush_seq_i)) begin
              store_drain_pending_q <= 1'b0;
              store_drain_entry_q   <= '0;
            end else if (store_drain_pending_q && drop_window_hit_seq(store_drain_entry_q.instr_seq)) begin
              store_drain_pending_q <= 1'b0;
              store_drain_entry_q   <= '0;
            end
          end
        end else begin
          if (issue_valid_i) begin
            logic drop_issue;
            drop_issue = drop_window_hit(issue_bundle_i);
            if (issue_bundle_i.is_store) begin
              if (drop_issue) begin
                if (store_dbg_drop_cnt < 8) begin
                  store_dbg_drop_cnt <= store_dbg_drop_cnt + 1;
                  $display("[lsq][debug] drop store at enqueue pc=%0d instr_seq=%0d window=(%0d,%0d]", issue_bundle_i.pc,
                           issue_bundle_i.instr_seq, drop_window_lo_i, drop_window_hi_i);
                end
              end else if (store_accept_ready) begin
                logic [MEM_ADDR_W-1:0] addr_index;
                logic [3:0]            size_bytes;
                logic                  exc_pending;
                addr_index  = MEM_ADDR_W'(issue_bundle_i.rs1_value + issue_bundle_i.imm);
                size_bytes  = bytes_for_store(issue_bundle_i.funct3);
                exc_pending = is_misaligned(addr_index, size_bytes);
                store_q[store_tail_q].valid           <= 1'b1;
                store_q[store_tail_q].bundle          <= issue_bundle_i;
                store_q[store_tail_q].addr            <= addr_index;
                store_q[store_tail_q].size            <= size_bytes;
                store_q[store_tail_q].data            <= issue_bundle_i.rs2_value;
                store_q[store_tail_q].exc_pending     <= exc_pending;
                store_q[store_tail_q].exc_cause       <= exc_pending ? EXC_STORE_MISALIGN : '0;
                store_q[store_tail_q].completion_sent <= 1'b0;
                store_tail_q <= store_tail_q + 1'b1;
                store_count_q <= store_count_q + 1'b1;
                if (store_dbg_enq_cnt < 8) begin
                  store_dbg_enq_cnt <= store_dbg_enq_cnt + 1;
                  $display("[lsq][debug] enqueue store pc=%0d instr_seq=%0d rob_seq=%0d exc=%0b", issue_bundle_i.pc,
                           issue_bundle_i.instr_seq, issue_bundle_i.rob_seq, exc_pending);
                end
                if (lsq_store_enq_dbg_cnt < 64) begin
                  lsq_store_enq_dbg_cnt <= lsq_store_enq_dbg_cnt + 1;
                  $display("[lsq][store] tail=%0d addr=0x%0h size=%0d rs2=0x%0h", store_tail_q, extend_addr(addr_index), size_bytes,
                           issue_bundle_i.rs2_value);
                end
              end
            end else begin
              if (drop_issue) begin
                if (store_dbg_drop_cnt < 8) begin
                  store_dbg_drop_cnt <= store_dbg_drop_cnt + 1;
                  $display("[lsq][debug] drop load at enqueue pc=%0d instr_seq=%0d window=(%0d,%0d]", issue_bundle_i.pc,
                           issue_bundle_i.instr_seq, drop_window_lo_i, drop_window_hi_i);
                end
              end else if (load_accept_ready) begin
                logic [MEM_ADDR_W-1:0] addr_index;
                logic [3:0]            size_bytes;
                logic                  exc_pending;
                addr_index  = MEM_ADDR_W'(issue_bundle_i.rs1_value + issue_bundle_i.imm);
                size_bytes  = bytes_for_load(issue_bundle_i.funct3);
                exc_pending = is_misaligned(addr_index, size_bytes);
                load_q[load_tail_q].valid         <= 1'b1;
                load_q[load_tail_q].bundle        <= issue_bundle_i;
                load_q[load_tail_q].addr          <= addr_index;
                load_q[load_tail_q].size          <= size_bytes;
                load_q[load_tail_q].unsigned_load <= load_is_unsigned(issue_bundle_i.funct3);
                load_q[load_tail_q].exc_pending   <= exc_pending;
                load_q[load_tail_q].exc_cause     <= exc_pending ? EXC_LOAD_MISALIGN : '0;
                load_tail_q <= load_tail_q + 1'b1;
                load_count_q <= load_count_q + 1'b1;
                if (lsq_load_enq_dbg_cnt < 64) begin
                  lsq_load_enq_dbg_cnt <= lsq_load_enq_dbg_cnt + 1;
                  $display("[lsq][load] tail=%0d addr=0x%0h size=%0d unsigned=%0b rs1=0x%0h imm=0x%0h", load_tail_q,
                           extend_addr(addr_index), size_bytes, load_q[load_tail_q].unsigned_load,
                           issue_bundle_i.rs1_value, issue_bundle_i.imm);
                end
              end
            end
          end

          if (!busy_q) begin
          if (store_completion_pending) begin
            if (drop_window_hit(store_q[store_completion_idx].bundle)) begin
              store_q[store_completion_idx].valid <= 1'b0;
              store_q[store_completion_idx].completion_sent <= 1'b0;
              store_count_q <= store_count_q - 1'b1;
              if (store_completion_idx == store_head_q) begin
                store_head_q <= store_head_q + 1'b1;
              end
              if (store_dbg_drop_cnt < 8) begin
                store_dbg_drop_cnt <= store_dbg_drop_cnt + 1;
                $display("[lsq][debug] drop store before exec pc=%0d instr_seq=%0d window=(%0d,%0d]", store_q[store_completion_idx].bundle.pc,
                         store_q[store_completion_idx].bundle.instr_seq, drop_window_lo_i, drop_window_hi_i);
              end
            end else begin
              store_q[store_completion_idx].completion_sent <= 1'b1;
              exec_bundle_q        <= store_q[store_completion_idx].bundle;
              exec_addr_q          <= store_q[store_completion_idx].addr;
              exec_size_q          <= store_q[store_completion_idx].size;
              exec_unsigned_q      <= 1'b0;
              exec_is_load_q       <= 1'b0;
              exec_forward_hit_q   <= 1'b0;
              exec_forward_data_q  <= '0;
              exec_exc_pending_q   <= store_q[store_completion_idx].exc_pending;
              exec_exc_cause_q     <= store_q[store_completion_idx].exc_cause;
              exec_mem_req_pending_q <= 1'b0;
              exec_load_data_valid_q <= 1'b0;
              latency_cnt_q        <= base_latency(1'b0) - 3'd1;
              busy_q               <= 1'b1;
            end
          end else if (!load_queue_empty) begin
            if (drop_window_hit(load_head_entry.bundle)) begin
              load_q[load_head_q].valid <= 1'b0;
              load_head_q  <= load_head_q + 1'b1;
              load_count_q <= load_count_q - 1'b1;
              if (store_dbg_drop_cnt < 8) begin
                store_dbg_drop_cnt <= store_dbg_drop_cnt + 1;
                $display("[lsq][debug] drop load before exec pc=%0d instr_seq=%0d window=(%0d,%0d]", load_head_entry.bundle.pc,
                         load_head_entry.bundle.instr_seq, drop_window_lo_i, drop_window_hi_i);
              end
            end else begin
              load_q[load_head_q].valid <= 1'b0;
              load_head_q  <= load_head_q + 1'b1;
              load_count_q <= load_count_q - 1'b1;
              exec_bundle_q        <= load_head_entry.bundle;
              exec_addr_q          <= load_head_entry.addr;
              exec_size_q          <= load_head_entry.size;
              exec_unsigned_q      <= load_head_entry.unsigned_load;
              exec_is_load_q       <= 1'b1;
              exec_forward_hit_q   <= load_forward_hit_head;
              exec_forward_data_q  <= load_forward_data_head;
              exec_exc_pending_q   <= load_head_entry.exc_pending;
              exec_exc_cause_q     <= load_head_entry.exc_cause;
              exec_mem_req_pending_q <= (!load_head_entry.exc_pending && !load_forward_hit_head);
              exec_load_data_valid_q <= load_forward_hit_head;
              exec_load_data_q       <= load_forward_data_head;
              latency_cnt_q        <= base_latency(1'b1) - 3'd1;
              busy_q               <= 1'b1;
            end
          end
          end else begin
          if (drop_window_hit(exec_bundle_q)) begin
            if (!exec_is_load_q && (store_dbg_drop_cnt < 8)) begin
              store_dbg_drop_cnt <= store_dbg_drop_cnt + 1;
              $display("[lsq][debug] squash in-flight store pc=%0d instr_seq=%0d window=(%0d,%0d]", exec_bundle_q.pc,
                       exec_bundle_q.instr_seq, drop_window_lo_i, drop_window_hi_i);
            end
            busy_q <= 1'b0;
            exec_mem_req_pending_q <= 1'b0;
            exec_load_data_valid_q <= 1'b0;
          end else begin
            if (load_mem_req_fire) begin
              exec_mem_req_pending_q <= 1'b0;
              if (lsq_mem_req_dbg_cnt < 128) begin
                lsq_mem_req_dbg_cnt <= lsq_mem_req_dbg_cnt + 1;
                $display("[lsq][mem-req] load addr=0x%0h size=%0d", extend_addr(exec_addr_q), exec_size_q);
              end
            end
            if (store_mem_req_fire) begin
              if (lsq_mem_req_dbg_cnt < 128) begin
                lsq_mem_req_dbg_cnt <= lsq_mem_req_dbg_cnt + 1;
                $display("[lsq][mem-req] store addr=0x%0h size=%0d data=0x%0h", extend_addr(store_drain_entry_q.addr),
                         store_drain_entry_q.size, store_drain_entry_q.data);
              end
            end
            if (mem_resp_valid_i && mem_resp_ready_o && !mem_resp_i.is_store) begin
              exec_load_data_valid_q <= 1'b1;
              exec_load_data_q       <= mem_resp_i.load_data;
              if (lsq_mem_resp_dbg_cnt < 128) begin
                lsq_mem_resp_dbg_cnt <= lsq_mem_resp_dbg_cnt + 1;
                $display("[lsq][mem-rsp] load data=0x%0h", mem_resp_i.load_data);
              end
            end
            if (latency_cnt_q != 3'd0) begin
              latency_cnt_q <= latency_cnt_q - 3'd1;
            end else if (completion_ready_i) begin
              rename_bundle_t bundle_d;
              bundle_d = exec_bundle_q;
              bundle_d.exc_valid = exec_exc_pending_q;
              bundle_d.exc_cause = exec_exc_cause_q;
              bundle_d.trap_value = extend_addr(exec_addr_q);
              if (exec_is_load_q && !exec_exc_pending_q && !exec_forward_hit_q && !exec_load_data_valid_q) begin
                // Wait for memory response before retiring the load.
              end else begin
                if (exec_is_load_q) begin
                  if (exec_exc_pending_q) begin
                    bundle_d.wb_valid = 1'b0;
                  end else begin
                    bundle_d.wb_valid = (bundle_d.rd != 5'd0);
                    bundle_d.wb_phys  = bundle_d.phys_rd;
                    bundle_d.wb_data  = exec_forward_hit_q
                                          ? exec_forward_data_q
                                          : exec_load_data_q;
                  end
                end else begin
                  bundle_d.wb_valid = 1'b0;
                end
                completion_bundle_o <= bundle_d;
                completion_valid_o  <= 1'b1;
                if (lsq_completion_dbg_cnt < 128) begin
                  lsq_completion_dbg_cnt <= lsq_completion_dbg_cnt + 1;
                  $display("[lsq][completion] pc=0x%0h instr_seq=%0d load=%0b store=%0b exc=%0b", bundle_d.pc,
                           bundle_d.instr_seq, exec_is_load_q, !exec_is_load_q, exec_exc_pending_q);
                end
                if (!exec_is_load_q && (store_dbg_complete_cnt < 8)) begin
                  store_dbg_complete_cnt <= store_dbg_complete_cnt + 1;
                  $display("[lsq][debug] store completion sent pc=%0d instr_seq=%0d exc=%0b drop_window=(%0d,%0d]", bundle_d.pc,
                           bundle_d.instr_seq, exec_exc_pending_q, drop_window_lo_i, drop_window_hi_i);
                end
                busy_q              <= 1'b0;
              end
            end
          end
        end

          if (store_commit_valid_i && !store_buffer_empty) begin
            if (store_q[store_head_q].valid &&
                store_q[store_head_q].bundle.rob_idx == store_commit_rob_idx_i) begin
              logic pop_store_entry;
              pop_store_entry = 1'b0;
              if (store_q[store_head_q].exc_pending) begin
                if (store_q[store_head_q].completion_sent) begin
                  pop_store_entry = 1'b1;
                end
              end else if (!store_drain_pending_q) begin
                store_drain_pending_q <= 1'b1;
                store_drain_entry_q  <= '{
                                        addr: store_q[store_head_q].addr,
                                        size: store_q[store_head_q].size,
                                        data: store_q[store_head_q].data,
                                        rob_seq: store_q[store_head_q].bundle.rob_seq,
                                        instr_seq: store_q[store_head_q].bundle.instr_seq
                                       };
                pop_store_entry = 1'b1;
              end
              if (pop_store_entry) begin
                store_q[store_head_q].valid <= 1'b0;
                store_head_q  <= store_head_q + 1'b1;
                store_count_q <= store_count_q - 1'b1;
              end
            end
          end

          if (store_mem_req_fire) begin
            store_drain_pending_q <= 1'b0;
          end else if (store_drain_pending_q && drop_window_hit_seq(store_drain_entry_q.instr_seq)) begin
            store_drain_pending_q <= 1'b0;
            store_drain_entry_q   <= '0;
            if (store_dbg_drop_cnt < 8) begin
              store_dbg_drop_cnt <= store_dbg_drop_cnt + 1;
              $display("[lsq][debug] drop store drain instr_seq=%0d window=(%0d,%0d]", store_drain_entry_q.instr_seq,
                       drop_window_lo_i, drop_window_hi_i);
            end
          end
        end
      end
    end

  endmodule
