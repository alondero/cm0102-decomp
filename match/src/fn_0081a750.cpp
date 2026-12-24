#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74350[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_007c1950(s32);
};

inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    fn_0053dba0(a, (u32)local_c8, 200, 3);
    fn_0053dba0(b, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
s32 fn_0081a750(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 p = rec(a1);
    s32 q = rec(a2);
    v5 = *(s32 *)(p + 97);
    v7 = *(s32 *)(q + 97);
    if (v5 == 0) {
        return 1;
    }
    if (v7 == 0) {
        return -1;
    }
    v3 = ((T *)*(s32 *)g_00b74350)->fn_007c1950(v7) - ((T *)*(s32 *)g_00b74350)->fn_007c1950(v5);
    if (v3 != 0) {
        return v3;
    }
    return by_name(rec(a1), rec(a2));
}
