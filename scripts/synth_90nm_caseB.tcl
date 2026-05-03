set target_library "../../models/saed90nm_typ_ht.db"
set link_library "* $target_library"

analyze -format vhdl {../../HDL/reg.vhd ../../HDL/counter.vhd ../../HDL/mult32.vhd ../../HDL/data_buffer.vhd ../../HDL/controller.vhd ../../HDL/datapath.vhd ../../HDL/interface.vhd}
elaborate interface
current_design interface
link
check_design

create_clock -name clk -period 40.0 [get_ports clk]

set_max_area 52401.0

compile_ultra

report_area -hierarchy -nosplit > ../../reports/saed90_caseB_area.rep
report_timing > ../../reports/saed90_caseB_timing.rep
report_power > ../../reports/saed90_caseB_power.rep

write -format ddc -hierarchy -output "../../outputs/dc_90nm_caseB.ddc"
write -format verilog -hierarchy -output "../../outputs/dc_90nm_caseB.v"
write_sdc "../../outputs/dc_90nm_caseB.sdc"

exit
