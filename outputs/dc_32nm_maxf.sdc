###################################################################

# Created by write_sdc on Sat May  2 19:54:23 2026

###################################################################
set sdc_version 2.1

set_units -time ns -resistance MOhm -capacitance fF -voltage V -current uA
set_max_area 100000
create_clock [get_ports clk]  -period 4.1  -waveform {0 2.05}
