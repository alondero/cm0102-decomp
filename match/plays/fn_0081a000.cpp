#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_0081a000(s32 a1, s32 a2)
{
    u8 whole_frame[400];


    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s16 v7;
    v2 = *(s32 *)g_00ae23bc;
    v4 = *(s16 *)(a1 + 33);
    v1 = v2 + *(s32 *)(a2 + 12) * 110;
    v7 = 3750;
    if (v4 < 3750) {
        if (*(s8 *)(v2 + *(s32 *)(a1 + 12) * 110 + 24) < 35) {
            v4 = 3750;
            goto L6_l;
        }
        v7 = 3750;
    }
    if (*(s16 *)(a1 + 33) == v7) {
        v4 = v4 + 1;
    }
L6_l:;
    ;
    v5 = *(s16 *)(a2 + 33);
    v6 = 3750;
    if (v5 < 3750) {
        if (*(s8 *)(v1 + 24) < 35) {
            v5 = 3750;
            goto L12_l;
        }
        v6 = 3750;
    }
    if (*(s16 *)(a2 + 33) == v6) {
        v5 = v5 + 1;
    }
L12_l:;
    ;
    v3 = v5 - v4;
    if (v3 != 0) {
        return v3;
    }
    fn_0053dba0(v2 + *(s32 *)(a1 + 12) * 110, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 3);
    fn_0053dba0(v1, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 3);
    return fn_0090c1d0((u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 0)), 1, 0);
}
