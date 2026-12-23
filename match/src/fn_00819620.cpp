#include "match.h"

struct R { u8 p[110]; };
extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_00819620(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s8 v3;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v3 = *(s8 *)(a2 + 41) - *(s8 *)(a1 + 41);
    if (v3 != 0) {
        return v3;
    }
    R *x = (R *)*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12);
    R *y = (R *)*(s32 *)g_00ae23bc + *(s32 *)(a2 + 12);
    fn_0053dba0((s32)x, (u32)local_c8, 200, 3);
    fn_0053dba0((s32)y, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
