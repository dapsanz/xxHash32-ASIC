#ifndef VCSgd_IEEE___STD_LOGIC_TEXTIO___H
#define VCSgd_IEEE___STD_LOGIC_TEXTIO___H

#ifndef GC_COMMON_STATIC
#define GC_COMMON_STATIC

#define gc_memcpy(d, s, l) memcpy(d, s, l)
#define gc_memset(d, s, l) memset(d, s, l)
#define gc_expect0(c) __builtin_expect(c, 0)
static inline long long
gc_encode_string(char* src, int nbt, int len)
{
    long long v = 0;
    int i;
    for(i = 0; i < len-1; ++i)
    {
        v |= src[i];
        v <<= nbt;
    }
    if (len)
        v |= src[i];
    return v;
}

#endif

unsigned char VCSgd_IEEE___STD_LOGIC_TEXTIO__HWRITE__20c__JUSTIFIED_(int tid, long* ip, long* ufp);
int VCSgd_IEEE___STD_LOGIC_TEXTIO__HWRITE__20c__FIELD_(int tid, long* ip, long* ufp);
long* VCSgd_IEEE___STD_LOGIC_TEXTIO__HWRITE__20c(int tid, long* rsm, char* ptr_L, char* val_VALUE, int* drl_VALUE, unsigned char val_JUSTIFIED, int val_FIELD);
unsigned char VCSgd_IEEE___STD_LOGIC_TEXTIO__HWRITE__20f__JUSTIFIED_(int tid, long* ip, long* ufp);
int VCSgd_IEEE___STD_LOGIC_TEXTIO__HWRITE__20f__FIELD_(int tid, long* ip, long* ufp);
long* VCSgd_IEEE___STD_LOGIC_TEXTIO__HWRITE__20f(int tid, long* rsm, char* ptr_L, char* val_VALUE, int* drl_VALUE, unsigned char val_JUSTIFIED, int val_FIELD);
extern char* g_rt_VCSgd_IEEE___STD_LOGIC_TEXTIO__;
extern long* g_ip_VCSgd_IEEE___STD_LOGIC_TEXTIO__;

#include "IEEE___STD_LOGIC_1164__.h"
#endif
