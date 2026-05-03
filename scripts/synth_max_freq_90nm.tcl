set target_library "../../models/saed90nm_typ_ht.db"
set link_library "* $target_library"

analyze -format vhdl {../../HDL/reg.vhd ../../HDL/counter.vhd ../../HDL/mult32.vhd ../../HDL/data_buffer.vhd ../../HDL/controller.vhd ../../HDL/datapath.vhd ../../HDL/interface.vhd}
elaborate interface
current_design interface
link
check_design

create_clock -name clk -period 40 [get_ports clk]
set_max_area 100000

compile_ultra

report_area -hierarchy -nosplit > ../../reports/saed90_max_freq_area.rep
report_timing > ../../reports/saed90_max_freq_timing.rep
report_power > ../../reports/saed90_max_freq_power.rep

write -format ddc -hierarchy -output "../../outputs/dc_90nm_maxf.ddc"
write -format verilog -hierarchy -output "../../outputs/dc_90nm_maxf.v"
write_sdc "../../outputs/dc_90nm_maxf.sdc"


exit
