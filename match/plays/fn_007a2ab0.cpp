#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_0098a198[];
extern "C" u8 g_0098a1a0[];
extern "C" u8 g_00a6b20c[];
extern "C" u8 g_00a6b264[];
extern "C" u8 g_00a6b2cc[];
extern "C" u8 g_00ae23bc[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_0041c790(s32, s32, s32);
void fn_0053b640(s32, s32, s32, s32);
void fn_0053dba0(s32, s32, s32, s32);
s32 fn_005e5cd0(s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(s32, s32);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_00803f30(s32, s32, s32);
    void fn_00803f80(s32, s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_007a2ab0()
{
    u8 whole_frame[1080];









    s32 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v1 = 0;
    v4 = 0;
    *(s8 *)(*(u8 (*)[7])(whole_frame + 16)) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 1) = 20;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 2) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 3) = 10;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 4) = 2;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 5) = 4;
    *(s8 *)((*(u8 (*)[7])(whole_frame + 16)) + 6) = 3;
    *(s8 *)&(*(s16 *)(whole_frame + 10)) = 3;
    *(s8 *)((u8 *)&(*(s16 *)(whole_frame + 10)) + 1) = 1;
    *(s8 *)(*(u8 (*)[3])(whole_frame + 12)) = 2;
    *(s8 *)((*(u8 (*)[3])(whole_frame + 12)) + 1) = 17;
    *(s8 *)((*(u8 (*)[3])(whole_frame + 12)) + 2) = 10;
    Text o_frame(0);
    *(s32 *)(*(u8 (*)[10])(whole_frame + 0)) = 0;
    v14 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v13 = *(s32 *)g_00ae23bc + v14 * 110;
    v9 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v16 = *(s32 *)(v13 + 57);
    v8 = *(s32 *)g_00ae23bc + v9 * 110;
    if (v16 != 0) {
        v19 = v16 + 463;
        *(s32 *)((*(u8 (*)[10])(whole_frame + 0)) + 4) = 3;
        do {
            v18 = *(s32 *)v19;
            if (v18 != 0 && *(s32 *)(v18 + 105) != 0) {
                *(s32 *)((u32)(*(u8 (*)[24])(whole_frame + 44)) + v4++ * 4) = v18;
            }
            v19 = v19 + 4;
            v17 = *(s32 *)((*(u8 (*)[10])(whole_frame + 0)) + 4) -= 1;
        } while (v17 != 0);
        fn_0041c790(v13, 0, 0);
        fn_0053b640(v16, 1, (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 24)));
        fn_0053dba0(v13, (u32)(*(u8 (*)[500])(whole_frame + 68)), 500, 1);
        ((T *)(u32)g_00b74450)->fn_00803f30(*&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 40)), (u32)(*(u8 (*)[500])(whole_frame + 68)));
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6b2cc);
        ((T *)(u32)g_00b74450)->fn_00803f80((u32)g_00de1f64, 1);
        v15 = fn_005e5cd0(3);
        *(s32 *)(*(u8 (*)[10])(whole_frame + 0)) = 0;
        *(s8 *)((*(u8 (*)[10])(whole_frame + 0)) + 4) = 405 / v15;
        if (v4 == 1) {
            fn_0053dba0(v8, (u32)(*(u8 (*)[500])(whole_frame + 568)), 150, 1);
            fn_0053dba0(v13, (u32)(*(u8 (*)[500])(whole_frame + 68)), 150, 1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6b264, (u32)(*(u8 (*)[500])(whole_frame + 568)), (u32)(*(u8 (*)[500])(whole_frame + 68)));
            fn_005ed070(110, 140, 780, 545, 2, 0, *(s8 *)((*(u8 (*)[10])(whole_frame + 0)) + 4), 3, g_00ae3184, (u32)g_00de1f64, 0);
        } else {
            v11 = *(s32 *)((*(u8 (*)[10])(whole_frame + 0)) + 4);
            v12 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, 140, 780, 545, 7, (u32)(*(u8 (*)[7])(whole_frame + 16)), v11, 0, 2, 0, -1);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6b20c, (u32)(*(u8 (*)[500])(whole_frame + 68)));
            ((T *)(u32)(u8 *)&o_frame)->fn_004ae660((u32)g_00de1f64);
            ((T *)(u32)(u8 *)&o_frame)->fn_004ae8a0((u32)(*(u8 (*)[500])(whole_frame + 68)), 2007, v13);
            ((T *)(u32)(u8 *)&o_frame)->fn_004aeaf0(v12, 110, 780, (u32)(*(u8 (*)[10])(whole_frame + 0)), 3, g_00ae3184, 0, 0);
            v10 = *(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768);
            *(s32 *)(*(u8 (*)[10])(whole_frame + 0)) += 2;
            v7 = ((T *)v10)->fn_0055fba0(110, 140, 780, 545, 3, (u32)(*(u8 (*)[3])(whole_frame + 12)), v11, 0, 1, 0, -1);
            v3 = v4;
            if (v3 > 0) {
                v6 = (u32)(*(u8 (*)[24])(whole_frame + 44));
                do {
                    v5 = *(s32 *)v6;
                    fn_0053dba0(v5, (u32)(*(u8 (*)[500])(whole_frame + 68)), 150, 1);
                    if (v8 != v5) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v7, 1, *(s32 *)(*(u8 (*)[10])(whole_frame + 0)), 1, 0, 1, 3, g_00ae317e, (u32)(*(u8 (*)[500])(whole_frame + 68)), 1, *(s32 *)v5);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v7, 1, *(s32 *)(*(u8 (*)[10])(whole_frame + 0)), 1, 0, 1, 3, g_00aebdec, (u32)(*(u8 (*)[500])(whole_frame + 68)), 1, *(s32 *)v5);
                    }
                    v6 = v6 + 4;
                    v3 = v3 - 1;
                    *(s32 *)(*(u8 (*)[10])(whole_frame + 0)) += 1;
                } while (v3 != 0);
            }
            v1 = 0;
        }
        fn_0075db00(4, v1);
        v2 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(100, 555, 790, 590, 2, (u32)&(*(s16 *)(whole_frame + 10)), 1, v1, 1, *&(*(s32 *)(whole_frame + 24)), -1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a1a0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, v1, v1, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 2, v1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a198);
        ((T *)(u32)g_00b74450)->fn_008040a0(v2, 1, v1, 48, g_00ae317e, 12, 3, g_00ae3184, (u32)g_00de1f64, 3, v1);
    }
}
