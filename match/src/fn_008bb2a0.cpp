#include "match.h"

void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_008bb2a0(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v1 = *(s32 *)a1;
    if (v1 == 0) {
        return 1;
    }
    if (*(s32 *)a2 == 0) {
        return -1;
    }
    fn_0053dba0(v1, (u32)local_c8, 200, 3);
    fn_0053dba0(*(s32 *)a2, (u32)local_190, 200, 3);
    return fn_0090c1d0((u32)local_c8, (u32)local_190, 1, 0);
}
