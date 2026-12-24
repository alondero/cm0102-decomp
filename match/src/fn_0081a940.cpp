#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63d28[];
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_0090c1d0(s32, s32, s32, s32);
struct T {
    s8 fn_0062c400(s32);
    s16 fn_0062c590(s32, s32);
};

s32 fn_0081a940(s32 a1, s32 a2)
{
    s32 early_1;
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    v7 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v9 = *(s32 *)g_00ae23bc + *(s32 *)(a2 + 12) * 110;
    v1 = ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v7) - ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v9);
    if (v1 == 0) {
        v5 = ((T *)*(s32 *)g_00b63d28)->fn_0062c590(v9, 1) - ((T *)*(s32 *)g_00b63d28)->fn_0062c590(v7, 1);
        if (v5 != 0) {
            return v5;
        }
        v3 = *(s32 *)(a2 + 12);
        early_1 = *(s32 *)g_00ae23bc + v3 * 110;
        fn_0053dba0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110, (u32)local_c8, 200, 3);
        fn_0053dba0(early_1, (u32)local_190, 200, 3);
        return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
    }
    return v1;
}
