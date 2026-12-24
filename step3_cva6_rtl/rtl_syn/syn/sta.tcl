# OpenSTA, run in build/syn by run_syn.sh. Before layout: pin capacitances only, no wires, ideal clock.
read_liberty cells.lib
read_liberty sram.lib
read_verilog netlist.v
link_design l2_subsystem
read_sdc l2_subsystem.sdc
puts "== clock [get_property [get_clocks clk] period] ns"
report_worst_slack -max
report_tns
report_checks -path_delay max -fields {fanout cap slew} -digits 3
report_checks -path_delay max -group_path_count 3000 -endpoint_path_count 1 -format end -digits 3
