###################################################################

# Created by write_sdc on Sat May  2 20:00:54 2026

###################################################################
set sdc_version 2.1

set_units -time ns -resistance MOhm -capacitance fF -voltage V -current uA
set_max_area 52401
create_clock [get_ports clk]  -period 40  -waveform {0 20}
