# --- Project Configuration ---
# Folders
RTL_DIR = ../rtl
TB_DIR  = ../tb
OBJ_DIR = obj_dir

# Files
SRCS = $(RTL_DIR)/top.sv $(RTL_DIR)/i2c_master.sv
TB_SRCS = $(TB_DIR)/i2c_if.sv $(TB_DIR)/tb_top.sv
CPP_SRC = $(TB_DIR)/sim_main.cpp

# Toolchain
VERILATOR = verilator
# --timing: Enables #delays and event-driven SV logic
# --trace: Enables VCD generation (waveforms)
# --cc: Generate C++ output
# --exe: Build an executable
# --build: Run the make job automatically
# -j: Use all CPU cores for compilation
V_FLAGS = -Wall --timing --trace --cc --exe --build -j

# Name of the final executable
EXE = Vtb_top

# --- Rules ---

all: build run view

# 1. Compile (Verilate and Build)
build:
	@echo "--- Starting Verilation and Compilation ---"
	$(VERILATOR) $(V_FLAGS) \
		-I$(RTL_DIR) \
		$(SRCS) $(TB_SRCS) $(CPP_SRC) \
		--top-module tb_top
	@echo "--- Build Finished ---"

# 2. Execute Simulation
run:
	@echo "--- Running Simulation ---"
	./$(OBJ_DIR)/$(EXE)
	@echo "--- Simulation Finished ---"

# 3. View Waveforms
view:
	@if [ -f i2c_sim.vcd ]; then \
		gtkwave i2c_sim.vcd wave_config.gtkw; \
	elif [ -f ../i2c_sim.vcd ]; then \
		gtkwave ../i2c_sim.vcd wave_config.gtkw; \
	else \
		echo "Error: .vcd file not found. Did you run the simulation?"; \
	fi

# 4. Lint Only (Professional Check)
lint:
	$(VERILATOR) --lint-only --timing -Wall -I$(RTL_DIR) $(SRCS)

# 5. Cleanup
clean:
	rm -rf $(OBJ_DIR)
	rm -f *.vcd
	@echo "--- Cleanup Complete ---"

.PHONY: all build run view lint clean

