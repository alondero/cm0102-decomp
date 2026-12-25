#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098a198[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_0098a1a8[];
extern "C" u8 g_0098a1d8[];
extern "C" u8 g_00ae23b4[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s32 g_00b67a44;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c8e0(s32, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
struct T {
    void fn_004ae660(s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_006a8770(s32, s32, s32);
    s8 fn_006ae180(s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    s16 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_004253f0()
{
    u8 whole_frame[552];







    s16 v1;
    s8 v2;
    s8 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    *(s8 *)(*(u8 (*)[7])(whole_frame + 12)) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 12)) + 1) = 20;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 12)) + 2) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 12)) + 3) = 10;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 12)) + 4) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 12)) + 5) = 4;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 12)) + 6) = 3;
    *(s8 *)&(*(s16 *)(whole_frame + 4)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 4)) + 1) = 1;
    *(s8 *)(*(u8 (*)[6])(whole_frame + 6)) = 2;
    *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 1) = 17;
    Text o_frame(0);
    *&(*(s32 *)(whole_frame + 0)) = 0;
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v11 = *(s32 *)g_00ae23b4 + v10;
    v9 = v10 * 580 + v11;
    v16 = *(s32 *)(v9 + 207);
    v8 = v9;
    if (v16 != 0) {
        v2 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        ((T *)(u32)g_00b74450)->fn_007ff010(2);
        fn_0041c8e0(7, 0);
        fn_0053b640(v8, 1, (u32)&(*(s32 *)(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 20)));
        fn_0053dba0(v16, (u32)(*(u8 (*)[500])(whole_frame + 40)), 500, 1);
        ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 20)), *&(*(s32 *)(whole_frame + 32)), (u32)(*(u8 (*)[500])(whole_frame + 40)));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1d8);
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = 405 / fn_005e5cd0(3);
        v13 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
        v15 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 7, (u32)(*(u8 (*)[7])(whole_frame + 12)), v13, 0, 2, 0, -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a8);
        ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
        v14 = g_00ae3184;
        *&(*(s32 *)(whole_frame + 0)) = 0;
        ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v15, 110, 780, (u32)&(*(s32 *)(whole_frame + 0)), 3, v14, 0, 0);
        v12 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
        *&(*(s32 *)(whole_frame + 0)) += 2;
        v6 = ((T *)v12)->fn_0055fba0(110, 140, 780, 545, 2, (u32)(*(u8 (*)[6])(whole_frame + 6)), v13, 0, 1, 0, -1);
        v3 = 1;
        *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = 1;
        while (v3 <= 6) {
            v7 = *(s32 *)((*(u8 (*)[6])(whole_frame + 6)) + 2);
            ((T *)g_00b67a44)->fn_006a8770(v7, (u32)g_00de1f64, 2000);
            if (v3 == 6) {
                break;
            }
            if (((T *)g_00b67a44)->fn_006ae180(v8, v7) == 0) {
                v4 = ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *&(*(s32 *)(whole_frame + 0)), 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64, 0, v3);
            } else {
                v5 = g_00ae3184;
                if (v2 == v3) {
                    v5 = g_00aebdec;
                }
                v4 = ((T *)(u32)g_00b74450)->fn_008040a0(v6, 1, *&(*(s32 *)(whole_frame + 0)), 1, 0, 1, 3, v5, (u32)g_00de1f64, 100, v3);
            }
            if (v3 == 1) {
                ((T *)(u32)g_00b74450)->fn_007ff270(2, v4, 0);
            }
            v3 = v3 + 1;
            *&(*(s32 *)(whole_frame + 0)) += 1;
            *(s8 *)((*(u8 (*)[6])(whole_frame + 6)) + 2) = v3;
        }
        fn_0075db00(4, 0);
        v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 4)), 1, 0, 1, *&(*(s32 *)(whole_frame + 20)), -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v1, 0, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 8, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a198);
        if (v2 == 0) {
            ((T *)(u32)g_00b74450)->fn_00804100(v1, 1, 0, 48, g_00ae317e, 44, 3, g_00ae3184, (u32)g_00de1f64);
        } else {
            ((T *)(u32)g_00b74450)->fn_008040a0(v1, 1, 0, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 9, 0);
        }
    }
}
