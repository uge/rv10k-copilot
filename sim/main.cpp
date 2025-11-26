// Minimal Verilator harness for RV10K placeholder testbench.
#include <verilated.h>
#include "Vtop_tb.h"

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    auto context = std::make_unique<VerilatedContext>();
    context->debug(0);
    context->randReset(2);
    context->commandArgs(argc, argv);
    auto dut = std::make_unique<Vtop_tb>(context.get());

    while (!context->gotFinish()) {
        context->timeInc(1);
        dut->eval();
    }
    return 0;
}
