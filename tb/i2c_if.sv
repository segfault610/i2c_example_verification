interface i2c_if(
    /* verilator lint_off UNUSEDSIGNAL */
    input logic clk
    /* verilator lint_on UNUSEDSIGNAL */
    );
    logic rst_n;
    wire  sda;
    logic scl;

    /* verilator lint_off UNUSEDSIGNAL */
    logic [5:0] led;

    // Monitor signals for internal state if needed
    logic [3:0] debug_state;
    /* verilator lint_on UNUSEDSIGNAL */

    // Helper logic to simulate a pull-up resistor on sda
    // In real life, I2C is open-drain.
    assign (weak1, weak0) sda = 1'b1; 
endinterface

