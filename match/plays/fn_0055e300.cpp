#include "match.h"
#include "classes.h"
void before() {}
struct Held4t14 { u8 gap[0x4]; Date date; u8 rest[0x8]; Held4t14() {} ~Held4t14() {} };

extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" s32 g_00ae2d14;
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b6b7c8;
s8 fn_005487b0(s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
void fn_00669bd0(s32, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_00556940(s32, s32);
    void fn_00556d00(s32, s32);
    void fn_00557280(s32, s32, s32);
    u32 fn_0055e300(s32, s32, u32);
    void fn_00758de0(s32, s32, s32, s32, s32, s32);
    s32 fn_007e82e0(s32, s32);
};

u32 T::fn_0055e300(s32 a1, s32 a2, u32 a3)
{
    s32 self = (s32)this;
    s32 local_100008;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    Date o_frame_10;
    Date o_frame_8;
    v17 = *(s32 *)a1;
    *&local_100008 = *(s32 *)g_00ae23bc + v17 * 110;
    if (*(s8 *)(a1 + 46) != 12 && *(s8 *)(a1 + 47) != 12) {
        return 0;
    }
    v16 = v17 * 29 + *(s32 *)(self + 20);
    v12 = 4;
    do {
        v15 = *(s8 *)v16;
        if (v15 != -1) {
            v14 = ((T *)*(s32 *)(*(s32 *)self + v15 * 4))->fn_007e82e0(*(s32 *)a1, 0);
            if (v14 != 0) {
                v13 = *(s16 *)(v14 + 6);
                if (v13 > -1) {
                    ((T *)self)->fn_00556d00(*(s32 *)a1, v13);
                }
            }
        }
        v16 = v16 + 5;
        v12 = v12 - 1;
    } while (v12 != 0);
    Held4t14 o_frame_18;
    v1 = *&local_100008;
    *(s8 *)&o_frame_18 = -1;
    *(s16 *)((u8 *)&o_frame_18 + 2) = 90;
    fn_00669bd0(*(s32 *)(v1 + 57), (u32)(u8 *)&o_frame_10, (u32)(u8 *)&o_frame_8);
    if (((T *)(u32)(u8 *)&o_frame_8)->fn_0054cdb0(*(s32 *)g_00ae2c90, g_00ae2c94) < 80) {
        *(s16 *)((u8 *)&o_frame_18 + 2) = 180;
    }
    *(s8 *)((u8 *)&o_frame_18 + 1) = 0;
    ((T *)(u32)((u8 *)&o_frame_18 + 4))->fn_00417c10((u32)g_00ae2c90);
    v8 = *(s32 *)a1;
    v11 = (*(s8 *)(a1 + 72) == 0 & 1) * 4;
    v10 = (*(s8 *)((u8 *)&o_frame_18 + 19) | 2) & 251;
    *(s8 *)((u8 *)&o_frame_18 + 16) = 3;
    v9 = v11 | v10;
    v7 = *(s32 *)self;
    *(s16 *)((u8 *)&o_frame_18 + 17) = 0;
    *(s8 *)((u8 *)&o_frame_18 + 12) = -1;
    *(s8 *)((u8 *)&o_frame_18 + 13) = -1;
    *(s8 *)((u8 *)&o_frame_18 + 14) = -1;
    *(s8 *)((u8 *)&o_frame_18 + 15) = 0;
    *(s8 *)((u8 *)&o_frame_18 + 19) = v9;
    ((T *)*(s32 *)v7)->fn_007e82e0(v8, 1);
    ((T *)g_00ae28f0)->fn_00556940(*(s32 *)a1, (u32)(u8 *)&o_frame_18);
    ((T *)g_00ae28f0)->fn_00557280(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, (u32)(u8 *)&o_frame_18, a2);
    v2 = *(s32 *)(v1 + 57);
    if (v2 != 0 && *(s16 *)(v2 + 128) > 0x1482 && *(s32 *)(v2 + 207) != 0 && fn_00600a50(v2, 0, 1, 0, 0) == 0 && fn_005487b0(v2) != 0) {
        v6 = *(s32 *)v2;
        if (*(s8 *)(g_00ae2d14 + v6 * 6 + 4) < -3 && *(s16 *)(v6 * 73 + *(s32 *)g_00b67a44 + 6) < 0x109a) {
            if (fn_0090cfc0(20) == 0) {
                ((T *)g_00b6b7c8)->fn_00758de0(v2, v1, 1, -1, *(s32 *)((u8 *)&o_frame_18 + 2), -1);
            } else {
                v5 = *(s32 *)(v2 + 207);
                v4 = *(s8 *)(v5 + 90);
                if (*(s8 *)(g_00ae2d14 + *(s32 *)v2 * 6 + 4) + v4 < 10 && fn_0090cfc0((s8)(*(s8 *)(v5 + 91) + v4)) == 0) {
                    ((T *)g_00b6b7c8)->fn_00758de0(v2, v1, 3, -1, -1, -1);
                } else {
                    v3 = *(s32 *)(v2 + 207);
                    if (*(s8 *)(v3 + 90) > 10 && *(s8 *)(v3 + 87) > 10 && fn_0090cfc0(20) == 0) {
                        ((T *)g_00b6b7c8)->fn_00758de0(v2, v1, 2, -1, -1, -1);
                    }
                }
            }
        }
    }
    return 1;
}
