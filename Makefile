#Name: Sami Aljabery
#Date: 12/2/2026
#Description: Makefile for Verilator + Surfer for SystemVerilog RTL Design on Mac/Windows/Linux

VERILATOR = verilator 
SURFER = surfer 

SIM_BIN = obj_dir/V$(TOP) #Simulation Binary, the executable created to run the simulation 
WAVE = wave.vcd 

TOP = alu_tb
#SRCS = $(wildcard *.sv)
SRCS = alu.sv alu_tb.sv

.PHONY: all lint sim wave clean 

all: sim 

lint: $(SRCS)
	$(VERILATOR) --lint-only -Wall --timing --top-module $(TOP) $(SRCS)

$(SIM_BIN): $(SRCS)
	$(VERILATOR) --binary --trace -Wall -Wno-fatal -CFLAGS "Wno-unknown-warning-option" --top-module $(TOP) $(SRCS)

sim: $(SIM_BIN)	
	./$(SIM_BIN)

wave: $(WAVE)
	$(SURFER) $(WAVE) & 

clean: 
	rm -f obj_dir $(WAVE)
