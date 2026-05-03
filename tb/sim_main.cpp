#include <verilated.h>
#include <verilated_vcd_c.h>
#include "Vtb_top.h"

int main(int argc, char** argv) {
    VerilatedContext* contextp = new VerilatedContext;
    contextp->commandArgs(argc, argv);
    
    Vtb_top* top = new Vtb_top{contextp};

    // Trace setup
    contextp->traceEverOn(true);
    VerilatedVcdC* tfp = new VerilatedVcdC;
    top->trace(tfp, 99);
    tfp->open("i2c_sim.vcd");

    // The simulation loop
    // In Verilator 5.x with --timing, eval() will advance time 
    // internally to match the next event in your tb_top.sv
    while (!contextp->gotFinish()) {
        
        // 1. Evaluate the model
        top->eval();
        
        // 2. Dump variables to VCD
        tfp->dump(contextp->time());

        // 3. Manually advance the context time if the internal 
        // scheduler hasn't moved it yet, to prevent an infinite loop.
        // If your tb_top.sv has an 'always #18.5 clk', this helps the engine.
        contextp->time(contextp->time() + 1); 

        // Safety timeout (20ms simulation time)
        if (contextp->time() > 20000000) break;
    }

    tfp->close();
    top->final();
    delete top;
    delete contextp;
    return 0;
}

