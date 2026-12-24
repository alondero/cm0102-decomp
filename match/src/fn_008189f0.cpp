#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

inline s32 rec(s32 a) { return *(s32 *)g_00ae23bc + *(s32 *)(a + 12) * 110; }
inline s32 by_name(s32 a, s32 b) {
    u8 local_190[200];
    u8 local_c8[200];
    fn_0053dba0(a, (u32)local_c8, 200, 3);
    fn_0053dba0(b, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
s32 fn_008189f0(s32 a1, s32 a2)
{
    s8 v1;
    s32 v2;
    s32 v3;
    if (*(s8 *)(a1 + 44) == -1 && *(s8 *)(a2 + 44) != -1) {
        return 1;
    }
    if (*(s8 *)(a1 + 44) != -1 && *(s8 *)(a2 + 44) == -1) {
        return -1;
    }
    s8 d = *(s8 *)(a2 + 44) - *(s8 *)(a1 + 44);
    if (d != 0) {
        return d;
    }
    return by_name(rec(a1), rec(a2));
}
