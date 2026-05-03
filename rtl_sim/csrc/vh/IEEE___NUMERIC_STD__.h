#ifndef VCSgd_IEEE___NUMERIC_STD___H
#define VCSgd_IEEE___NUMERIC_STD___H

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

int VCSgd_IEEE___NUMERIC_STD____MAX__201(int tid, int val_LEFT, int val_RIGHT);
int VCSgd_IEEE___NUMERIC_STD____UNSIGNED_NUM_BITS__204(int tid, int val_ARG);
char* VCSgd_IEEE___NUMERIC_STD____ADD_UNSIGNED__205(int tid, char* ret_val, int* ret_drl, char* val_L, int* drl_L, char* val_R, int* drl_R, unsigned char val_C);
char* VCSgd_IEEE___NUMERIC_STD____XSLL__208(int tid, char* ret_val, int* ret_drl, char* val_ARG, int* drl_ARG, int val_COUNT);
char* VCSgd_IEEE___NUMERIC_STD____XSRL__209(int tid, char* ret_val, int* ret_drl, char* val_ARG, int* drl_ARG, int val_COUNT);
char* VCSgd_IEEE___NUMERIC_STD____XROL__20b(int tid, char* ret_val, int* ret_drl, char* val_ARG, int* drl_ARG, int val_COUNT);
char* VCSgd_IEEE___NUMERIC_STD____XROR__20c(int tid, char* ret_val, int* ret_drl, char* val_ARG, int* drl_ARG, int val_COUNT);
unsigned char VCSgd_IEEE___NUMERIC_STD____UNSIGNED_LESS__20f(int tid, char* val_L, int* drl_L, char* val_R, int* drl_R);
unsigned char VCSgd_IEEE___NUMERIC_STD____UNSIGNED_LESS_OR_EQUAL__211(int tid, char* val_L, int* drl_L, char* val_R, int* drl_R);
unsigned char VCSgd_IEEE___NUMERIC_STD__TO_01__288__XMAP_(int tid, long* ip, long* ufp);
extern char* g_rt_VCSgd_IEEE___NUMERIC_STD__;
extern long* g_ip_VCSgd_IEEE___NUMERIC_STD__;

#include "IEEE___STD_LOGIC_1164__.h"
#endif
