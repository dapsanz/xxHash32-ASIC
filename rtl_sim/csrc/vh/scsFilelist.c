#include "stdio.h"
#ifdef __cplusplus
extern "C" {
#endif
extern char at_least_one_object_file;
extern void *kernel_scs_file_ht_new(const void *, int);
extern int kernel_scs_file_ht_get(void *, const char *, int *);
extern int  strcmp(const char*, const char*);
  typedef struct {
    char* dFileName;
  } lPkgFileInfoStruct;

  typedef struct {
    char* dFileName;
    char* dRealFileName;
    long dFileOffset;
    unsigned long dFileSize;
    int dFileModTime;
    unsigned int simFlag;
  } lFileInfoStruct;

static int lNumOfScsFiles;
  static lFileInfoStruct lFInfoArr[] = {
  {"synopsys_sim.setup_0", "/opt/cec/synopsys/vcs/R-2020.12-SP2/bin/synopsys_sim.setup", 0, 2936, 1622257928, 0},
  {"./64/DUMMY_MHDL_CFG_TB_INTERFACE.sim", "", 0, 0, 0, 0},
  {"./64/INTERFACE.mra", "", 2936, 11, 0, 0},
  {"./64/CONTROLLER.mra", "", 2947, 11, 0, 0},
  {"./64/DATAPATH.mra", "", 2958, 9, 0, 0},
  {"./64/REG.mra", "", 2967, 11, 0, 0},
  {"./64/REG.mra", "", 2978, 11, 0, 0},
  {"./64/REG.mra", "", 2989, 11, 0, 0},
  {"./64/REG.mra", "", 3000, 11, 0, 0},
  {"./64/REG.mra", "", 3011, 11, 0, 0},
  {"./64/REG.mra", "", 3022, 11, 0, 0},
  {"./64/REG.mra", "", 3033, 11, 0, 0},
  {"./64/COUNTER.mra", "", 3044, 11, 0, 0},
  {"./64/COUNTER.mra", "", 3055, 11, 0, 0},
  {"./64/MULT32.mra", "", 3066, 11, 0, 0},
  {"./64/DATA_BUFFER.mra", "", 3077, 11, 0, 0},

  };
int gGetFileInfo(char *xFileName, long xTimeStamp, long *xFileOffsetPtr, size_t *xFileSizePtr, int xCheckInPkgSimFiles,  char **xRealFileName)
{
  int j, lNumOfPkgSimFiles;
  static void *ht = 0;
  static int i = 0;
  static int k = 0;
at_least_one_object_file = 1;
  lNumOfScsFiles = 16;
  lNumOfPkgSimFiles = 0;
  if (!ht)
  {
    ht  = kernel_scs_file_ht_new(lFInfoArr, lNumOfScsFiles);
  }
  if (ht && (kernel_scs_file_ht_get(ht, xFileName, &i) == 0))
  { /* found it! The indicator 'i' was set properly. */
    if (xRealFileName)
        *xRealFileName = lFInfoArr[i].dRealFileName;
    *xFileSizePtr = lFInfoArr[i].dFileSize;
    *xFileOffsetPtr = lFInfoArr[i].dFileOffset;
    return 0;
  }
  return 1;
}
int getNextSimFile(char **fn, long *offset)
{
  static int cur;
  for ( ; cur < lNumOfScsFiles; ) {
    if (!lFInfoArr[cur].simFlag) {
      cur++;
      continue;
    }
    *fn = lFInfoArr[cur].dFileName;
    *offset = lFInfoArr[cur].dFileOffset;
    cur++;
    return 1;
  }
  return 0;
}

#ifdef __cplusplus
}
#endif
