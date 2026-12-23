#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_0090c1d0(s32, s32, s32, s32);

void fn_00418340(s32 a1, s32 a2)
{
    u8 local_fa0[2000];
    u8 local_7d0[2000];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v3 = *(s32 *)g_00ae23bc;
    v4 = 0;
    v5 = *(s32 *)a1;
    v1 = 0;
    if (v5 != -1) {
        v4 = v3 + v5 * 110;
    }
    v2 = *(s32 *)a2;
    if (v2 != -1) {
        v1 = v3 + v2 * 110;
    }
    *(s8 *)local_7d0 = 0;
    if (v4 != 0) {
        fn_0053dba0(v4, (u32)local_7d0, 2000, 4);
    }
    *(s8 *)local_fa0 = 0;
    if (v1 != 0) {
        fn_0053dba0(v1, (u32)local_fa0, 2000, 4);
    }
    fn_0090c1d0((u32)local_7d0, (u32)local_fa0, 1, 0);
}
