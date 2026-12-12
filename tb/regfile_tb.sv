/**************************************************************************************
Name: Sami Aljabery
File: regfile_tb.sv
Date: 12/10/2026
Description: This is a testbench for the Register File.
**************************************************************************************/

module regfile_tb();
logic clk;
logic we; //write enable 
logic [4:0] ra1, ra2, wa; //read address of rs1 and rs2 and write address of rd from the 5-bit index 
logic [31:0] w_data; //the data value of rd (wa)
logic [31:0] rd1, rd2; //values of rs1 and rs2 

int pass = 0; 
int error = 0; 

regfile dut(.clk(clk), .we(we), .ra1(ra1), .ra2(ra2), .wa(wa), .w_data(w_data), .rd1(rd1), .rd2(rd2)); 

//set up the clock cycle 
initial begin 
    clk = 0; 
    forever #5 clk = ~clk; 
end

//We are going to make two tasks, one to check for write and the other for read

task write_check(input [4:0] addr, input [31:0] data); //Grab the writer register address and data 
@(negedge clk); //at the fallining edge, write to the register 
    we = 1; 
    wa = addr; 
    w_data = data; 
@(negedge clk); //After a cycle, end by disabling the write enable 
    we = 0; 
endtask

task read_check(input [4:0] r1, r2,  input [31:0] ex1, ex2, input string label); //task to compare expected vs output
ra1 = r1; 
ra2 = r2; 
#1; 
if(rd1 !== ex1 || rd2 !== ex2) begin
    $display("FAIL: %s ra1=x%0d rd1 =%h (expected rd1=%h) ra2=x%0d rd2=%h (Expected rd2=%h)", label, r1, rd1, ex1, r2, rd2, ex2); 
    error = error + 1; //increment the error counter 
end else begin
    $display("PASS: %s ra1=x%0d rd1=%h ra2=x%0d rd2=%h", label, r1, rd1, r2, rd2); 
    pass = pass + 1; //increment the pass counter
end
endtask


initial begin 
    $dumpfile("regfile_tb.vcd");  
    $dumpvars(0,regfile_tb); 

    ra1 = 0; 
    ra2 = 0; 
    wa = 0; 
    we = 0; 
    w_data = 0; 

    //Test 1: Verifying Register 0 remains zero 
    write_check(5'd0, 32'hDEAD_BEEF); 
    read_check(5'd0, 5'd0, 32'd0, 32'd0, "Nothing should be written to Register 0"); 

    //Test 2: Writing and Reading to Registers
    write_check(5'd1, 32'hFFFF_0000); 
    write_check(5'd2, 32'hA0A0_A0A0); 
    read_check(5'd1, 5'd2, 32'hFFFF_0000, 32'hA0A0_A0A0, "Validating Written Data To Registers 1 & 2"); 

    //Test 3: Simultaneous Dual Port Read Of A Register
    read_check(5'd1, 5'd1, 32'hFFFF_0000, 32'hFFFF_0000, "Dual Port Read Of Register 1"); 

    //Test 4: No writing when we=0 
    @(negedge clk); 
    we = 0; //drive we=0 and select a new register to write data to 
    wa = 5'd5; 
    w_data = 32'hABCD_1234; 
    @(negedge clk); //we should see that nothing wrote 
    read_check(5'd5, 5'd5, 32'd0, 32'd0, "No Writing When we=0"); 
    
    //Test 5 & 6: Overwrite a Register and Confirm Nothing else was changed 
    write_check(5'd2, 32'h1230_1230); //Overwrite the value from Register 2
    read_check(5'd2, 5'd0, 32'h1230_1230, 32'd0, "Confirm New Value Of Register 2"); 
    read_check(5'd2, 5'd1, 32'h1230_1230, 32'hFFFF_0000, "Confirm Same Value of Register 1"); 

    //Test 7 & 8: New Value Appears Only On Rising Edge (Read-After-Write)
    @(negedge clk);
    we = 1; //drive we=1 and select a new register to write data to 
    wa = 5'd1; 
    w_data = 32'h1110_2384; 
    read_check(5'd1, 5'd0, 32'hFFFF_0000, 32'd0, "Old Value Before Rising Edge");
    @(posedge clk); 
    read_check(5'd1, 5'd0, 32'h1110_2384, 32'd0, "New Value After Rising Edge");
    @(negedge clk); 
    we = 0; //Disable write enable 

    //Test 9 to 39: Verify All Registers Function 
    for(int i = 1; i < 32; i++) begin 
        write_check(i[4:0], i); //simply write the respective number value to the register (ex: Register 5 has a value of 5)
    end

    for(int i = 1; i < 32; i++) begin 
        read_check(i[4:0], i[4:0], i, i, "Read Back All Written Registers"); //Confrim the values for 31 registers (Register 0 will always be 0)
    end

   $display("****************************************************************************");
    if (error == 0) $display("All %0d tests passed!", pass); 
    else $display("%0d tests failed.", error); 
    #10;
    $finish; 
end

endmodule
