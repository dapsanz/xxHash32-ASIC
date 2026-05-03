set target_library "../../models/saed90nm_typ_ht.db"
set link_library "* $target_library"

analyze -format vhdl {../../HDL/reg.vhd ../../HDL/counter.vhd ../../HDL/mult32.vhd ../../HDL/data_buffer.vhd ../../HDL/controller.vhd ../../HDL/datapath.vhd ../../HDL/interface.vhd}
elaborate interface
current_design interface
link
check_design

create_clock -name clk -period 80.0 [get_ports clk]

set_cost_priority {area design_rule setup}
set_max_area 41920.8 

compile_ultra

report_area -hierarchy -nosplit > ../../reports/saed90_caseA_area.rep
report_timing > ../../reports/saed90_caseA_timing.rep
report_power > ../../reports/saed90_caseA_power.rep

write -format ddc -hierarchy -output "../../outputs/dc_90nm_caseA.ddc"
write -format verilog -hierarchy -output "../../outputs/dc_90nm_caseA.v"
write_sdc "../../outputs/dc_90nm_caseA.sdc"


exit
