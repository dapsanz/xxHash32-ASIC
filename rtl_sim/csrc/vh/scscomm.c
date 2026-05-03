#include "scscomm.h"
#ifdef __cplusplus
extern "C" {
#endif
extern char* strcpy(char*, const char*);
void scsim_comm_genfunc(scsim_communication_data_t *s) {
   s->worklibPath       = (char *) sc_mem_malloc(5);
   strcpy(s->worklibPath, "WORK");
   s->entityName        = (char *) sc_mem_malloc(28);
   strcpy(s->entityName,  "DUMMY_MHDL_CFG_TB_INTERFACE");
   s->architectureName  = (char *) 0;
   s->designUnitType = 19;
   s->topSimFileName    = (char *) sc_mem_malloc(40);
   strcpy(s->topSimFileName, "DEFAULT.DUMMY_MHDL_CFG_TB_INTERFACE.sim");
   s->timebase = 2;
   s->ignorelowres = 1;
   s->timebase_str      = (char *) sc_mem_malloc(3);
   strcpy(s->timebase_str, "NS");
   s->tres_str      = (char *) sc_mem_malloc(5);
   strcpy(s->tres_str, "1 NS");
   s->sn_option = (char *) 0;
   s->tres_time = 1;
   s->tres_timebase = 2;
   s->textio_timebase_unit = 0;
  s->upf_enabled = 0;
  s->fMvSim = 0;
   s->mvsim_libmap_file = (char *) 0;
   s->isMixedHDL = 0;
   s->mhdlDatVerilog = 0;
   s->partitionFileName = (char *) 0;
   s->genericsFileName = (char *) 0;
   s->cmDirName  = (char *) sc_mem_malloc(9);
   strcpy(s->cmDirName, "simv.vdb");
   s->cmReportName = (char *) 0;
   s->isCovXmlDb  = 1;
   s->cmLogName = (char *) 0;
   s->monsigsFileCount  = 0;
   s->monsigsFileNames  = (char **) 0;
   s->vhpiLibStringCount = 0;
   s->vhpiLibStrings     = (char **) 0;
   s->UserName = (char *) sc_mem_malloc(8);
   strcpy(s->UserName, "dperezs");
   s->CreationDate = (char *) sc_mem_malloc(25);
   strcpy(s->CreationDate, "Sat May  2 15:05:12 2026");
   s->Hostname = (char *) sc_mem_malloc(19);
   strcpy(s->Hostname, "zeus-2.cec.gmu.edu");
   s->SciroccoVersion = (char *) 0;
   s->designHasHdlXmrCalls = 0;
   s->CompilerName = (char *) sc_mem_malloc(4);
   strcpy(s->CompilerName, "gcc");
   s->CompilerVersion = (char *) sc_mem_malloc(39);
   strcpy(s->CompilerVersion, "GNUC 8.5.0 20210514 (Red Hat 8.5.0-28)");
   s->CompilerOptions = (char *) sc_mem_malloc(6);
   strcpy(s->CompilerOptions, "-c -O");
   s->LoaderName = (char *) sc_mem_malloc(4);
   strcpy(s->LoaderName, "g++");
   s->LoaderVersion = (char *) 0;
   s->LoaderOptions = (char *) sc_mem_malloc(17);
   strcpy(s->LoaderOptions, "-Wl,-E -lpthread");
   s->ElaborationOptions = (char *) sc_mem_malloc(32);
   strcpy(s->ElaborationOptions, "tb_interface -full64 -debug_all");
   s->VhdlOptions = (char *) sc_mem_malloc(187);
   strcpy(s->VhdlOptions, "-mxunielab -uni_make -nc -uum -vhtop WORK.dummy_mhdl_cfg_TB_INTERFACE -elaboration_options /tmp/vcs_20260502190511_45543/elaboptfile_45543 -picarchive -debug 4 -debug_acc_options all+bc ");
   s->VerilogOptions = (char *) 0;
   s->PartitionCount  = 0;
   s->Partitions  = (char **) 0;
   s->twoState = 0;
   s->perf = 1;
   s->event_perf_mode = 16;
   s->db = 1;
   s->hasOvaDummyTop = 0;
   s->isInterpreted = 0;
   s->platformVersion = (char *) sc_mem_malloc(36);
   strcpy(s->platformVersion, "Linux 4.18.0-553.89.1.el8_10.x86_64");
   s->platform = (char *) sc_mem_malloc(8);
   strcpy(s->platform, "linux64");
   s->vcsHome = (char *) sc_mem_malloc(36);
   strcpy(s->vcsHome, "/opt/cec/synopsys/vcs/R-2020.12-SP2");
   s->m_total_processes = 0;
   s->verWork = (char *) sc_mem_malloc(12);
   strcpy(s->verWork, "simv.daidir");
   s->scsimCompileDirName  = (char *) sc_mem_malloc(30);
   strcpy(s->scsimCompileDirName, "/home/dperezs/Project/rtl_sim");
   s->MhdlVerilogTopCount  = 0;
   s->MhdlVerilogTopNames  = (char **) 0;
   s->MhdlVhdlTopCount  = 1;
   s->MhdlVhdlTopNames = (char **) sc_mem_malloc(8*1);
   s->MhdlVhdlTopNames[0] = "WORK.dummy_mhdl_cfg_TB_INTERFACE";
   s->unifiedUseMod = 1;
   s->svaBindEnable = 0;
   s->isSlave = 0;
   s->lic_scsi = 0;
   s->mtvh = 0;
   s->pvmx = 0;
   s->popt = 1;
   s->sigp = 0;
   s->vhdlthreads = 2;
   s->fgpvh = 0;
   s->fgpUsed = 0;
   s->singleSim = 1;
   s->isUCLI = 0;
   s->isGUI = 0;
   s->smart_analysis = 0;
   s->debugLevel = 4;
   s->hasVerilogDebug = 0;
   s->vdbgWatch = 0;
   s->isFsdbSet = 0;
   s->isFsdbOldSet = 0;
   s->ScsWorkDir = (char *) sc_mem_malloc(30);
   strcpy(s->ScsWorkDir, "/home/dperezs/Project/rtl_sim");
   s->sp_mem_size = 0;
   s->proc_split_num = 0;
   s->LcaLicenseEnabled = 0;
   s->fProfileNew = 0;
   s->accessCheck = 0;
   s->newProfArgs = (char *) 0;
   s->mhdl_root_net_opt = 0;
   s->mhdl_alias_highconn = 0;
   s->mxunielab = 1;
   s->withcheck = 0;
   s->checkrelax = 0;
   s->partCompFlow = 0;
   s->partCompDir = (char *) 0;
   s->vfs_db = 0;
  s->no_file_opened_warn = 0;
   s->xprop_global_merge_mode = 0;
   s->xprop_globally_enabled  = 1;
   s->xprop_enable_modstar_opt = 1;
   s->xprop_config_default = 0;
   s->xprop_config_file_used = 0;
   s->xprop_integer  = 0;
   s->xprop_enum  = 0;
   s->xprop_report_tmerge  = 0;
   s->xprop_enabled  = 0;
   s->xprop_disabled_vhdl_wildcard  = 0;
   s->xprop_disabled_vhdl_statistics = 0;
   s->xprop_index_enabled = 0;
   s->xprop_index_enabled_explicit = 0;
   s->xprop_conv_xint_t0_disabled = 0;
   s->xprop_conv_xint_disabled = 0;
   s->xprop_merge_t0_disabled = 0;
   s->xprop_start_with_merge_disabled = 0;
    s->dataBaseDirName = (char *) sc_mem_malloc(25);
    strcpy(s->dataBaseDirName, "simv.daidir/scsim.db.dir");
    s->verdi_home = (char *) 0;
}

int scsim_comm_is_slave() {
   return 0;
}

#include "runtime.h"

extern int g_dynamic_phases;
extern int g_pvhdl;
extern int g_pvhdl2cdl;
int snps_fm_numFMs = -1;  // -1 for non-faultsim mode, 0 for serial fault mode

int ctl_Simulate()
{
    extern int (*vhdl_Simulate_fptr[])();
    extern int (*fm_vhdl_Simulate_fptr[])();
    if (snps_fm_numFMs >= 0) {
        return fm_vhdl_Simulate_fptr[g_dynamic_phases]();
    }
    return vhdl_Simulate_fptr[g_dynamic_phases]();
}

int mhdl_Simulate()
{
    return 0;
}

int pmhdl_Simulate()
{
     return 0;}

int vhmc_Simulate(simtime_t runtime)
{
    return 0;
}

unsigned int gNumOfSignals() { return 0;}
unsigned int gNumOfDerivedSignals() { return 0;}
#ifdef __cplusplus
}
#endif
