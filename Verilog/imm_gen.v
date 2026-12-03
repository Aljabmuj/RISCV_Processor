/**************************************************************************************
Name: Sami Aljabery
File: imm_gen.v
Date: 11/26/2026
Description: This file is my attempt of developing an immediate generator, also known 
as an extend unit. The file takes in an instruction, and decodes the opcode to return 
it sign extended.  
**************************************************************************************/

module imm_gen(
    input [31:0] instruction, //the instruction
    input [6:0] imm_select, //the 
    output [31:0] imm_signextend
); 

always@(*)begin 
    case(imm_select)
    7'b0000000: 

    default: imm_signextend = 32'b0; //
    endcase
end


endmodule 