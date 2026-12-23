#include "match.h"

s8 fn_004849f0(s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_008bb190(s32 a1, s32 a2)
{
    u8 local_190[200];
    u8 local_c8[200];
    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v4 = *(s32 *)a1;
    if (v4 == 0) {
        return 1;
    }
    if (*(s32 *)a2 == 0) {
        return -1;
    }
    v3 = fn_004849f0(v4, 0, 0);
    v2 = v3 - fn_004849f0(*(s32 *)a2, 0, 0);
    if (v2 != 0) {
        return v2;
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
