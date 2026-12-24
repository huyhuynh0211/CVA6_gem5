# Constraints of l2_subsystem. 1 GHz is the clock of the simulations; run_syn.sh uses CLK_PERIOD on
# its 45 nm library.
if {![info exists ::env(CLK_PERIOD)]} { set ::env(CLK_PERIOD) 1.0 }
create_clock -name clk -period $::env(CLK_PERIOD) [get_ports clk_i]
set_clock_uncertainty [expr 0.05 * $::env(CLK_PERIOD)] [get_clocks clk]
# asynchronous reset, synchronised outside; ws_enable_i and hold_i are static test / mode inputs
set_false_path -from [get_ports {rst_ni ws_enable_i hold_i}]
# 30% of a cycle for the crossbar and for the memory controller
set_input_delay  [expr 0.3 * $::env(CLK_PERIOD)] -clock clk [all_inputs -no_clocks]
set_output_delay [expr 0.3 * $::env(CLK_PERIOD)] -clock clk [all_outputs]
set_driving_cell -lib_cell BUF_X2 [all_inputs -no_clocks]
set_load 5 [all_outputs]
