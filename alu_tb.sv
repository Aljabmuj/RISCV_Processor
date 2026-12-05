/**************************************************************************************
Name: Sami Aljabery
File: alu_tb.v
Date: 12/03/2026
Description: This is a testbench for the ALU. 
**************************************************************************************/

module alu_tb(); 
logic [31:0] rs1, rs2, alu_res; //set the operands, control signal, and output
logic [3:0] control; 
int error = 0; //error counter 
int pass = 0; //pass counter

alu dut(.rs1(rs1),.rs2(rs2),.control(control),.alu_res(alu_res)); 

task check(input [31:0] r1, r2, input [3:0] ctrl, input [31:0] alu_ex, input string label); //task to compare expected vs output
control = ctrl; 
rs1 = r1; 
rs2 = r2; 
#5; 
if(alu_res !== alu_ex) begin
    $display("FAIL: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h", label, ctrl, r1, r2, alu_res, alu_ex); 
    error = error + 1; //increment the error counter 
end else begin
    $display("PASS: %s ALU_Control=%b rs1=%h rs2=%h Result=%h Expected=%h", label, ctrl, r1, r2, alu_res, alu_ex); 
    pass = pass + 1; //increment the pass counter
end
endtask

initial begin 
    $dumpfile("alu_tb.vcd");  //I am using surfer, so the wave is being dumped in FST rather than .vcd
    $dumpvars(0,alu_tb); 
    check(32'd4, 32'd6, 4'b0000, 32'd10, "ADD Operation");
    check(32'd10, 32'd6, 4'b1000, 32'd4, "SUB Operation");
    check(32'd0, 32'd2, 4'b1000, -32'd2, "SUB Operation");
    $display("****************************************************************************");
    if (error == 0) $display("All %0d tests passed!", pass); 
    else $display("%0d tests failed.", error); 
    #10;
    $finish; 
end
endmodule



