#ifndef VCSgd_IEEE___STD_LOGIC_1164___H
#define VCSgd_IEEE___STD_LOGIC_1164___H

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

extern char* g_rt_VCSgd_IEEE___STD_LOGIC_1164__;
extern long* g_ip_VCSgd_IEEE___STD_LOGIC_1164__;

#endif
