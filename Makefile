#Name: Sami Aljabery
#Date: 12/2/2026
#Description: Makefile for Verilator + Surfer for SystemVerilog RTL Design on Mac/Windows/Linux

VERILATOR = verilator 
SURFER = surfer 

SIM_BIN = obj_dir/V$(TOP) #Simulation Binary, the executable created to run the simulation 
WAVE = $(TOP).vcd 

TOP = imm_gen_tb
SRCS = $(wildcard rtl/*.sv) tb/$(TOP).sv

.PHONY: all lint sim wave clean 

all: sim 

lint: $(SRCS)
	$(VERILATOR) --lint-only -Wall --timing --top-module $(TOP) $(SRCS)

$(SIM_BIN): $(SRCS)
	$(VERILATOR) --binary --trace -Wall -Wno-fatal -CFLAGS -Wno-unknown-warning-option --top-module $(TOP) $(SRCS)

sim: $(SIM_BIN)	
	./$(SIM_BIN)

wave: sim
	$(SURFER) $(WAVE) & 

clean: 
	rm -rf obj_dir $(WAVE)
