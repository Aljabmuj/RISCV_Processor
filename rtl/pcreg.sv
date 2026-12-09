/**************************************************************************************
Name: Sami Aljabery
File: pcreg.sv
Date: 12/05/2026
Description: This is my implementation of the PC register as a resettable flip-flop. 
**************************************************************************************/

module pcreg(
    input logic clk, reset,
    input logic [31:0] d,
    output logic [31:0] q
); 

always_ff@(posedge clk, posedge reset)
if(reset) q <= 0; 
else q <= d; 

endmodule
