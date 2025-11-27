// Minimal Verilator harness for RV10K placeholder testbench.
#ifndef RV10K_TOP_HEADER
#define RV10K_TOP_HEADER "Vtop_tb.h"
#endif

#ifndef RV10K_TOP_MODULE
#define RV10K_TOP_MODULE Vtop_tb
#endif

#include <verilated.h>
#include RV10K_TOP_HEADER

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    auto context = std::make_unique<VerilatedContext>();
    context->debug(0);
    context->randReset(2);
    context->commandArgs(argc, argv);
    auto dut = std::make_unique<RV10K_TOP_MODULE>(context.get());

    while (!context->gotFinish()) {
        context->timeInc(1);
        dut->eval();
    }
    return 0;
}
