#include "match.h"

extern "C" s32 g_00de1f50;
void fn_0053dba0(s32, s32, s32, s32);
s8 fn_005431e0(s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_008bb510(s32 a1, s32 a2)
{
    u8 whole_frame[400];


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
    if (*(s32 *)a1 == 0) {
        return 1;
    }
    v4 = *(s32 *)a2;
    if (v4 == 0) {
        return -1;
    }
    v3 = fn_005431e0(*(s32 *)a1, *(s8 *)(g_00de1f50 + 4));
    v2 = fn_005431e0(v4, *(s8 *)(g_00de1f50 + 4)) - v3;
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
    fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 3);
    fn_0053dba0(*(s32 *)a2, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 3);
    return fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 0)), 1, 0);
}
