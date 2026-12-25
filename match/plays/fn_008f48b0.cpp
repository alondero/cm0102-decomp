#include "match.h"
#include "classes.h"
void before() {}
struct Held1bt28 { u8 gap[0x1b]; Date date; u8 rest[0x5]; Held1bt28() {} ~Held1bt28() {} };

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b74448;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
s32 fn_0053b900(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_004cf5a0(s32);
    s32 fn_004d1600(s32, s32, s32, s32, s32, s32);
    s32 fn_004d42d0(s32, s32, s32);
    s64 fn_00598800(s32, s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    void fn_00754740(s32, s32, s32, double);
    void fn_007f75f0(s32, s32);
    void fn_007f7a20(s32, s32);
    s32 fn_007ff010(s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s32 fn_0084b6f0(s32, s32, s32, s32);
};

#pragma optimize("p", on)
s32 fn_008f48b0(s32 a1)
{
    s32 local_40;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    double v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    v18 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v18 == 2) {
        return -9;
    }
    v14 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v14 == 1) {
        v3 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v2 = *(s32 *)g_00ae23bc + v3 * 110;
        if (((T *)(u32)g_00b74450)->fn_007ff010(1) != 0) {
            ((T *)g_00b74448)->fn_007f75f0(v2, 0);
            v6 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
            v5 = *(s32 *)(v6 + 57);
            Held1bt28 o_frame;
            if (v5 == 0) {
                v5 = *(s32 *)(v6 + 36);
                if (v5 == 0) {
                    goto L45_l;
                }
            }
            v8 = ((T *)g_00ae2a38)->fn_005a0590(v5);
            if (v8 != 0 && fn_0053b900(v5) == 0 && fn_0090cfc0(-(*(s16 *)(*(s32 *)(v2 + 97) + 11) / 300) + 37) == 0) {
                if (*(s16 *)(*(s32 *)(v2 + 97) + 11) <= fn_0090cfc0(2000) + 0x1388) {
                    v13 = *(s32 *)(v2 + 57);
                    if (v13 == 0 || fn_00600a50(v13, 0, 1, 0, 0) == 0) {
                        goto L45_l;
                    }
                }
                if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(v2, v5, 0, 0, 1, 0) >= 2.75) {
                    v9 = club_unless_5(v2);
                    v12 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v2);
                    *(s32 *)((u8 *)&o_frame + 11) = (s16)fn_0090cfc0(0x4e20);
                    *(s32 *)((u8 *)&o_frame + 3) = (s16)fn_0090cfc0(0x9c40);
                    if (((T *)v8)->fn_00598800(v2, 1, 0, 1, 0) <= 0 || *(s64 *)v8 <= 0) {
                        *(s32 *)((u8 *)&o_frame + 11) = -0x2710;
                    }
                    v11 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b6f0((u32)(u8 *)&o_frame, v12, v5, (u32)&local_40);
                    if (v9 != 0 && v11 == 0) {
                        if (fn_00600a50(v9, v11, 1, v11, v11) != 0) {
                            v4 = ((T *)*(s32 *)g_00ae1050)->fn_004d42d0(v9, v5, v2);
                        } else {
                            v4 = ((T *)*(s32 *)g_00ae1050)->fn_004d1600(v9, v5, v2, 0, 1, 1);
                        }
                    } else {
                        v4 = 0;
                    }
                    v7 = (double)v4 * 0.75;
                    if ((double)((T *)v8)->fn_00598800(v2, 1, 0, 1, 0) >= v7 || (double)*(s64 *)v8 >= v7) {
                        ((T *)g_00b6b7c8)->fn_00754740(v2, v5, v4, 0.0);
                        return -9;
                    }
                }
            }
        } else {
            ((T *)g_00b74448)->fn_007f7a20(v2, 0);
        }
    L45_l:;
        ;
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}
