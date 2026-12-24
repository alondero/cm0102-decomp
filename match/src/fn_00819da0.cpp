#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, u8);
void fn_0053ee50(s32, s32, s16, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_00819da0(s32 a1, s32 a2)
{
    u8 local_320[200];
    u8 local_258[200];
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)g_00ae23bc + *(s32 *)(a2 + 12) * 110;
    fn_0053ee50(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110 + 97), (u32)local_320, 200, 4);
    fn_0053ee50(*(s32 *)(v3 + 97), (u32)local_190, 200, 4);
    v1 = fn_0090c1d0((u32)local_320, (u32)local_190, 1, 0);
    if (v1 == 0) {
        v2 = *(s32 *)g_00ae23bc + *(s32 *)(a2 + 12) * 110;
        fn_0053dba0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, (u32)local_c8, 200, 3);
        fn_0053dba0(v2, (u32)local_258, 200, 3);
        return fn_0090c1d0((u32)local_c8, (u32)local_258, 1, 0);
    }
    return v1;
}
