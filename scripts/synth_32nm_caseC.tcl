set target_library "../../models/saed32rvt_tt1p05v25c.db"
set link_library "* $target_library"

analyze -format vhdl {../../HDL/reg.vhd ../../HDL/counter.vhd ../../HDL/mult32.vhd ../../HDL/data_buffer.vhd ../../HDL/controller.vhd ../../HDL/datapath.vhd ../../HDL/interface.vhd}
elaborate interface
current_design interface
link
check_design

create_clock -name clk -period 4.1 [get_ports clk]
set_max_area 14385.0 

compile_ultra

report_area -hierarchy -nosplit > ../../reports/saed32_caseC_area.rep
report_timing > ../../reports/saed32_caseC_timing.rep
report_power > ../../reports/saed32_caseC_power.rep

write -format ddc -hierarchy -output "../../outputs/dc_32nm_caseC.ddc"
write -format verilog -hierarchy -output "../../outputs/dc_32nm_caseC.v"
write_sdc "../../outputs/dc_32nm_caseC.sdc"


exit
