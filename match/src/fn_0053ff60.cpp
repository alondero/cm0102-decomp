#include "match.h"

void fn_0053dba0(s32, s32, s32, s32);
void fn_0090c1d0(s32, s32, s32, s32);

void fn_0053ff60(s32 a1, s32 a2)
{
    u8 local_fa0[2000];
    u8 local_7d0[2000];
    s32 v1;
    s32 v2;
    *(s8 *)local_7d0 = 0;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 != 0) {
        fn_0053dba0(v2, (u32)local_7d0, 2000, 4);
    }
    *(s8 *)local_fa0 = 0;
    if (v1 != 0) {
        fn_0053dba0(v1, (u32)local_fa0, 2000, 4);
    }
    fn_0090c1d0((u32)local_7d0, (u32)local_fa0, 1, 0);
}
