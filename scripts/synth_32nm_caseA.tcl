set target_library "../../models/saed32rvt_tt1p05v25c.db"
set link_library "* $target_library"

analyze -format vhdl {../../HDL/reg.vhd ../../HDL/counter.vhd ../../HDL/mult32.vhd ../../HDL/data_buffer.vhd ../../HDL/controller.vhd ../../HDL/datapath.vhd ../../HDL/interface.vhd}
elaborate interface
current_design interface
link
check_design

create_clock -name clk -period 7.0 [get_ports clk]
set_cost_priority {area design_rule setup}
set_max_area 9590 

compile_ultra

report_area -hierarchy -nosplit > ../../reports/saed32_caseA_area.rep
report_timing > ../../reports/saed32_caseA_timing.rep
report_power > ../../reports/saed32_caseA_power.rep

write -format ddc -hierarchy -output "../../outputs/dc_32nm_caseA.ddc"
write -format verilog -hierarchy -output "../../outputs/dc_32nm_caseA.v"
write_sdc "../../outputs/dc_32nm_caseA.sdc"

exit
