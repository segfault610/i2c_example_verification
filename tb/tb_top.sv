`timescale 1ns/1ps

module tb_top;
// 1. Clock Generation (27MHz ~ 37ns period)
logic clk;
always #18.5 clk = ~clk;

// 2. Interface Instance
i2c_if intf(clk);

// 3. Connect RTL to Interface
top u_top (
    .clk(clk),
    .rst_n(intf.rst_n),
    .sda(intf.sda),
    .scl(intf.scl),
    .led(intf.led)
    );

    // 4. Test Logic
    initial begin
        // Setup Waveform
        $dumpfile("sim/i2c_sim.vcd");
        $dumpvars(0, tb_top);

        // Reset Sequence
        intf.rst_n = 0;
        #100;
        intf.rst_n = 1;

        // Monitor state transitions
        /* verilator lint_off SYNCASYNCNET */
        $monitor("Time: %t | State: %h | SCL: %b | SDA: %b", $time, u_top.uut.state, intf.scl, intf.sda);
        /* verilator lint_on SYNCASYNCNET */
        // Wait for completion (adjust time based on your clkdiv)
        // If clkdiv is 500,000, you need a LOT of time here.
        #20000000; 

        $display("Simulation Timeout or Completion reached.");
        $finish;
    end
    endmodule

