set lib_32 "../../models/saed32rvt_tt1p05v25c.db"
set lib_90 "../../models/saed90nm_typ_ht.db"

set power_enable_analysis true
set ddc_files [glob ../../outputs/*.ddc]

foreach ddc $ddc_files {
    set filename [file rootname [file tail $ddc]]
    
    if {[string match "*32nm*" $filename]} {
        set target_library $lib_32
    } else {
        set target_library $lib_90
    }
    set link_library "* $target_library"

    remove_design -all

    read_ddc $ddc
    link_design interface
    
    set sdc_file "../../outputs/${filename}.sdc"
    if {[file exists $sdc_file]} {
        read_sdc $sdc_file
    }

    report_timing > "../../reports/pt_${filename}_timing.rep"
    report_power  > "../../reports/pt_${filename}_power.rep"
    
    echo "Finished PrimeTime analysis for $filename"
}

exit
