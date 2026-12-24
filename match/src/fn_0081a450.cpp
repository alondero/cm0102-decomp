#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);

inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    fn_0053dba0(a, (u32)local_c8, 200, 3);
    fn_0053dba0(b, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
s32 fn_0081a450(s32 a1, s32 a2)
{
    u8 one[200];
    u8 two[200];
    s32 p = rec(a1);
    s32 q = rec(a2);
    s32 x = *(s32 *)(p + 26);
    s32 y = *(s32 *)(q + 26);
    if (x == 0) {
        return 1;
    }
    if (y == 0) {
        return -1;
    }
    strcpy((s8 *)one, (s8 *)(x + 83));
    strcpy((s8 *)two, (s8 *)(y + 83));
    s32 d = fn_0090c1d0((u32)one, (u32)two, 1, 0);
    if (d != 0) {
        return d;
    }
    return by_name(rec(a1), rec(a2));
}
