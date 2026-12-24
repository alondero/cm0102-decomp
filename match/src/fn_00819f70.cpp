#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_00819f70(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v4 = *(s32 *)g_00ae23bc + *(s32 *)(a2 + 12) * 110;
    v1 = *(s32 *)(v4 + 82) - *(s32 *)(v2 + 82);
    if (v1 == 0) {
        fn_0053dba0(v2, (u32)local_c8, 200, 3);
        fn_0053dba0(v4, (u32)local_190, 200, 3);
        return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
    }
    return v1;
}
