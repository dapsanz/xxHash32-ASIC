#!/bin/bash

module add synopsys
module add vcs/R-2020.12-SP2

echo "Cleaning work directory..."
rm -rf *

echo "Analyzing VHDL files..."
vhdlan -full64 ../HDL/reg.vhd
vhdlan -full64 ../HDL/counter.vhd
vhdlan -full64 ../HDL/mult32.vhd
vhdlan -full64 ../HDL/data_buffer.vhd
vhdlan -full64 ../HDL/controller.vhd
vhdlan -full64 ../HDL/datapath.vhd
vhdlan -full64 ../HDL/interface.vhd
vhdlan -full64 ../HDL/tb_interface.vhd

echo "Elaborating tb_interface..."
vcs tb_interface -full64 -debug_all

echo "Running Simulation..."
./simv
