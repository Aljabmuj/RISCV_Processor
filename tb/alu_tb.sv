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
#1; 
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
    //ADD Tests
    check(32'd4, 32'd6, 4'b0000, 32'd10, "ADD Operation - Basic"); //4+6 = 10
    check(32'd5, -32'd5, 4'b0000, 32'd0, "ADD Operation - Negative Numbers"); //5 + -5 = 0
    check(32'h7FFF_FFFF, 32'h0000_0001, 4'b0000, 32'h8000_0000, "ADD Operation - Signed Positive Overflow"); 
    check(32'h8000_0000, 32'hFFFF_FFFF, 4'b0000, 32'h7FFF_FFFF, "ADD Operation - Signed Negative Underflow"); 
    check(32'hFFFF_FFFF, 32'h0000_0001, 4'b0000, 32'h0000_0000, "ADD Operation - Unsigned Carry Out"); 

    //SUB Tests
    check(32'd10, 32'd6, 4'b1000, 32'd4, "SUB Operation - Basic"); //10 - 6 = 4
    check(32'd0, 32'd2, 4'b1000, -32'd2, "SUB Operation - Negative Output"); //0 - 2 = -2, should check for negative value
    check(32'h7FFF_FFFF, 32'hFFFF_FFFF, 4'b1000, 32'h8000_0000, "SUB Operation - Signed Positive Overflow"); 
    check(32'h8000_0000, 32'h0000_0001, 4'b1000, 32'h7FFF_FFFF, "SUB Operation - Signed Negative Underflow"); 
    check(32'h0000_0000, 32'h0000_0001, 4'b1000, 32'hFFFF_FFFF, "SUB Operation - Inverse Unsigned Carry Out"); 
    
    //SLL Tests
    check(32'd1, 32'd1, 4'b0001, 32'd2, "SLL Operation - Shift By One"); 
    check(32'd1, 32'd31, 4'b0001, 32'h8000_0000, "SLL Operation - Bitshift"); 
    check(32'hFFFF_FFFF, 32'd0, 4'b0001, 32'hFFFF_FFFF, "SLL Operation - Shift By Zero"); 
    check(32'h8000_0001, 32'd1, 4'b0001, 32'h0000_0002, "SLL Operation - Top Bit Falls Off"); 
    check(32'd1, 32'h0010_0001, 4'b0001, 32'h0000_0002, "SLL Operation - 0x21 Shifts By One"); 

    //SLT Tests
    check(32'd3, 32'd5, 4'b0010, 32'd1, "SLT Operation - 1 if rs1 < rs2"); 
    check(32'd5, 32'd3, 4'b0010, 32'd0, "SLT Operation - 0 if rs1 > rs2"); 
    check(32'd5, 32'd5, 4'b0010, 32'd0, "SLT Operation - 0 if rs1 = rs2"); 
    check(-32'd1, 32'd1, 4'b0010, 32'd1, "SLT Operation - 1 if -rs1 < rs2"); 
    check(32'd1, -32'd1, 4'b0010, 32'd0, "SLT Operation - 0 if rs1 > -rs2"); 
    check(32'h8000_0000, 32'h7FFF_FFFF, 4'b0010, 32'd1, "SLT Operation - 32INT_MIN < 32INT_MAX"); 

    //STLU Tests
    check(32'd3, 32'd5, 4'b0011, 32'd1, "SLTU Operation - 1 if rs1 < rs2"); 
    check(32'd5, 32'd3, 4'b0011, 32'd0, "SLTU Operation - 0 if rs1 > rs2"); 
    check(32'hFFFF_FFFF, 32'd1, 4'b0011, 32'd0, "SLTU Operation - Unsigned Bit Test"); 
    check(32'd1, 32'hFFFF_FFFF, 4'b0011, 32'd1, "SLTU Operation - Reverse Unsigned Bit Test"); 

    //XOR Tests
    check(32'hFF00_FF00, 32'h0FF0_0FF0, 4'b0100, 32'hF0F0_F0F0, "XOR Operation - Test"); 

    //SRL Tests
    check(32'hF000_0000, 32'd4, 4'b0101, 32'h0F00_0000, "SRL Operation - Fill With Zeros");
    check(32'h8000_0000, 32'd31, 4'b0101, 32'h0000_0001, "SRL Operation - Shift By 31");
    check(32'h8000_0000, 32'h24, 4'b0101, 32'h0800_0000, "SRL Operation - Shift By 4");


    //SRA Tests
    check(32'hF000_0000, 32'd4, 4'b1101, 32'hFF00_0000, "SRA Operation - Shift By 4");
    check(32'h8000_0000, 32'd31, 4'b1101, 32'hFFFF_FFFF, "SRA Operation - Shify By 31");
    check(32'h7000_0000, 32'd4, 4'b1101, 32'h0700_0000, "SRA Operation - Top Bit 0, Shift By 4");
    check(-32'd8, 32'd1, 4'b1101, -32'd4, "SRA Operation - Shifting Right By N Divides By 2^N");

    //OR Tests
    check(32'hFF00_FF00, 32'h0FF0_0FF0, 4'b0110, 32'hFFF0_FFF0, "OR Operation - Test"); 

    //AND Tests
    check(32'hFF00_FF00, 32'h0FF0_0FF0, 4'b0111, 32'h0F00_0F00, "AND Operation - Test"); 

    //Unidentified Operation Test 
     check(32'h7FFF_FFFF, 32'h0000_0001, 4'b1001, 32'd0, "Unknown Control"); 
    $display("****************************************************************************");
    if (error == 0) $display("All %0d tests passed!", pass); 
    else $display("%0d tests failed.", error); 
    #10;
    $finish; 
end
endmodule
