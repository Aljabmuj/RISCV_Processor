/**************************************************************************************
Name: Sami Aljabery
File: imm_gen.sv
Date: 12/05/2026
Description: This file is my attempt of developing an immediate generator, also known 
as an extend unit. The file takes in an instruction, and decodes the opcode to return 
it sign extended.  
**************************************************************************************/

module imm_gen(
    input logic [31:0] instr, //the instruction
    input logic [6:0] imm_select, //the control signal for deciding what instruction type to handle based on opcode
    output logic [31:0] imm_ext
); 

always_comb begin 
    case(imm_select)
        7'b0000011, 7'b0010011, 7'b1100111: imm_ext = {{20{instr[31]}},instr[31:20]};//I-type
        7'b0010111,7'b0110111: imm_ext = {instr[31:12],12'b0}; ////U-type 
        7'b0100011: imm_ext = {{20{instr[31]}},instr[31:25],instr[11:7]}; //S-type
        7'b1100011: imm_ext = {{20{instr[31]}},instr[7], instr[30:25], instr[11:8],1'b0}; //B-type 
        7'b1101111: imm_ext = {{11{instr[31]}},instr[31],instr[19:12],instr[20],instr[30:21],1'b0};//J-type
        default: imm_ext = 32'b0; //default case but also for R-type. It should be x but since working with verilator, it is zero for now. 
    endcase
end


endmodule 
