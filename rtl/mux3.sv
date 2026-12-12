/**************************************************************************************
Name: Sami Aljabery
File: mux2.sv
Date: 12/05/2026
Description: This is a 3:1 multiplexer module.
**************************************************************************************/

module mux3(
    input logic s,
    input logic [7:0] d0,d1,d2,
    output logic [7:0] y
);
    assign y = s[1] ? d2: (s[0] ? d1: d0); 
endmodule 

