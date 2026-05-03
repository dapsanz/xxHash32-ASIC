###################################################################

# Created by write_sdc on Sat May  2 19:59:37 2026

###################################################################
set sdc_version 2.1

set_units -time ns -resistance MOhm -capacitance fF -voltage V -current uA
set_max_area 41920.8
create_clock [get_ports clk]  -period 80  -waveform {0 40}
