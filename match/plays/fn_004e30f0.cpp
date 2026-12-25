#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00989ad8[];
extern "C" u8 g_0098ba0c[];
extern "C" u8 g_0098fb04[];
extern "C" u8 g_009afe40[];
extern "C" u8 g_009afe78[];
extern "C" u8 g_009afe7c[];
extern "C" u8 g_009b0eb4[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a38;
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00ae31aa;
extern "C" s16 g_00aebdd4;
extern "C" s16 g_00aebdea;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
void fn_00441c10(s32, s32, s64, s32);
s32 fn_005e5cd0(s32);
void fn_0066f4e0(s32, s32, ...);
void fn_008679a0(s32, s32);
s32 fn_00867aa0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s64 fn_0043f460(s32);
    void fn_0043f720(s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_004d4660(s32);
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_005968d0(s32, s32);
    s32 fn_005a0590(s32);
    void fn_007ff270(s32, s32, s32);
    s32 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_004e30f0(s32 a1, s32 a2, s32 a3, s32 a4, Money o_a5)
{
    u8 whole_frame[128];





    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v17 = 0;
    *&(*(s32 *)(whole_frame + 4)) = 0;
    *(s8 *)(*(u8 (*)[9])(whole_frame + 52)) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 1) = 1;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 2) = 14;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 3) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 4) = 8;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 5) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 6) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 7) = 2;
    *(s8 *)((*(u8 (*)[9])(whole_frame + 52)) + 8) = 6;
    Text o_frame_20(0);
    Money o_frame_0(0);
    v26 = *(s32 *)g_00ae1050;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 36)) = -1;
    *(s16 *)((*(u8 (*)[8])(whole_frame + 36)) + 4) = -1;
    v16 = ((T *)v26)->fn_004d4660(a2);
    v14 = fn_005e5cd0(3);
    v15 = *(s32 *)(u32 *)&o_a5;
    v13 = (v15 - a4) / v14;
    v12 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, a4, 780, v15, 9, (u32)(*(u8 (*)[9])(whole_frame + 52)), v13, 0, 2, g_00ae3184, -1);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b0eb4);
    ((T *)(u32)(u8 *)&o_frame_20)->fn_004ae660((u32)g_00de1f64);
    ((T *)(u32)(u8 *)&o_frame_20)->fn_004aeaf0(v12, 120, 770, (u32)&(*(s32 *)(whole_frame + 4)), 3, g_00ae3184, 0, 0);
    v25 = *(s32 *)(a2 + 4);
    *&(*(s32 *)(whole_frame + 4)) += 2;
    v18 = 0;
    v9 = ((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)g_00ae23b4 + v25 * 581))->fn_005968d0(a3, -1) / 10;
    v22 = a1 + 16;
    v23 = a2 - a1;
    *(s32 *)(u32 *)&o_a5 = 0;
    v19 = (u32)(*(u8 (*)[8])(whole_frame + 36));
    do {
        if (fn_00867aa0(a3, v17) != 0) {
            if (*(s32 *)v22 > v9) {
                *(s32 *)v22 = v9;
            }
            v24 = *(s32 *)(v23 + v22);
            if (v24 > -1 && v16 != 0 && v24 <= v9) {
                ((T *)(u32)g_00b74450)->fn_00804100(v12, 1, *&(*(s32 *)(whole_frame + 4)), 1, 0, 12, 3, g_00aebdd4, (u32)g_00989ad8);
                Money o_frame_4(*(s32 *)(v23 + v22));
                fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(10), 10);
                if (strlen((s8 *)g_00de1f64) > 8) {
                    fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(9), 9);
                }
                fn_00944c9f((u32)(*(u8 (*)[32])(whole_frame + 84)), (u32)g_0098fb04, (u32)g_00de1f64);
            } else {
                *(s8 *)(*(u8 (*)[32])(whole_frame + 84)) = 0;
            }
            v21 = *(s32 *)v22;
            if (v21 > -1) {
                *(s32 *)(u32 *)&o_a5 = v21;
                fn_008679a0(v17, (u32)g_00de1f64);
                ((T *)(u32)g_00b74450)->fn_008040a0(v12, 2, *&(*(s32 *)(whole_frame + 4)), 1, 0, 1, 3, g_00ae3184, (u32)g_00de1f64, 14, v18);
                if (*(s32 *)(u32 *)&o_a5 <= 5) {
                    v20 = ((T *)(u32)g_00b74450)->fn_00804100(v12, 3, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_0098ba0c);
                } else {
                    v20 = ((T *)(u32)g_00b74450)->fn_008040a0(v12, 3, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_0098ba0c, 16, v18);
                }
                ((T *)(u32)g_00b74450)->fn_007ff270(v18 + 18, v20, 0);
                fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u32 *)&o_a5)->fn_0043f460(10), 10);
                if (strlen((s8 *)g_00de1f64) > 8) {
                    fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u32 *)&o_a5)->fn_0043f460(9), 9);
                }
                *(s16 *)v19 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(0, 0, 0, 0, 0, 0, 0, 0, 304, g_00ae31aa, ((T *)(u32)g_00b74450)->fn_008040a0(v12, 4, *&(*(s32 *)(whole_frame + 4)), 1, 0, 12, 3, g_00ae3184, (u32)g_00de1f64, 0, 0));
                if (*(s32 *)(u32 *)&o_a5 >= v9) {
                    ((T *)(u32)g_00b74450)->fn_00804100(v12, 5, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_009afe7c);
                } else {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v12, 5, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe7c, 15, v18);
                }
                ((T *)(u32)g_00b74450)->fn_008040a0(v12, 6, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 12, 3, g_00ae3184, (u32)g_009afe78, 17, v18);
                if (*(s8 *)(*(u8 (*)[32])(whole_frame + 84)) != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v12, 8, *&(*(s32 *)(whole_frame + 4)), 1, 0, 1, 3, g_00aebdd4, (u32)(*(u8 (*)[32])(whole_frame + 84)), 17, v18);
                }
            } else {
                fn_008679a0(v17, (u32)g_00de1f64);
                ((T *)(u32)g_00b74450)->fn_008040a0(v12, 2, *&(*(s32 *)(whole_frame + 4)), 1, 0, 1, 3, g_00ae317e, (u32)g_00de1f64, 13, v18);
                ((T *)(u32)g_00b74450)->fn_008040a0(v12, 3, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_0098ba0c, 13, v18);
                if (*(s8 *)(*(u8 (*)[32])(whole_frame + 84)) != 0) {
                    strcpy((s8 *)g_00de1f64, (s8 *)(u32)(*(u8 (*)[32])(whole_frame + 84)));
                    v17 = *(s32 *)(u32 *)&o_a5;
                } else {
                    Money o_frame_8(*(s32 *)(a1 + 12) / 10);
                    fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_8)->fn_0043f460(10), 10);
                    if (strlen((s8 *)g_00de1f64) > 8) {
                        fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_8)->fn_0043f460(9), 9);
                    }
                }
                ((T *)(u32)g_00b74450)->fn_008040a0(v12, 4, *&(*(s32 *)(whole_frame + 4)), 1, 0, 44, 3, g_00ae3184, (u32)g_00de1f64, 13, v18);
                ((T *)(u32)g_00b74450)->fn_008040a0(v12, 5, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_009afe7c, 13, v18);
                ((T *)(u32)g_00b74450)->fn_008040a0(v12, 6, *&(*(s32 *)(whole_frame + 4)), 48, g_00aebe04, 44, 3, g_00ae3184, (u32)g_009afe78, 13, v18);
                if (*(s8 *)(*(u8 (*)[32])(whole_frame + 84)) != 0) {
                    ((T *)(u32)g_00b74450)->fn_008040a0(v12, 8, *&(*(s32 *)(whole_frame + 4)), 1, 0, 33, 3, g_00aebdd4, (u32)(*(u8 (*)[32])(whole_frame + 84)), 13, v18);
                }
            }
            *&(*(s32 *)(whole_frame + 4)) += 1;
        }
        v17 = v17 + 1;
        v18 = v18 + 1;
        v22 = v22 + 4;
        v19 = v19 + 2;
        *(s32 *)(u32 *)&o_a5 = v17;
    } while ((s16)v17 < 3);
    if (v16 != 0) {
        *&(*(s32 *)(whole_frame + 4)) = v13 - 1;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009afe40);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_004ae660((u32)g_00de1f64);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_004aeaf0(v12, 120, 770, (u32)&(*(s32 *)(whole_frame + 4)), 3, g_00aebdd4, 0, 0);
    }
    v6 = 5;
    v10 = (u32)(*(u8 (*)[20])(whole_frame + 64));
    v7 = v9;
    do {
        v11 = v10 + 4;
        v8 = v7 + v9;
        v6 = v6 - 1;
        *(s32 *)v10 = v7 / 5;
        v10 = v11;
        v7 = v8;
    } while (v6 != 0);
    v5 = 42;
    v1 = 3;
    v4 = (u32)(*(u8 (*)[8])(whole_frame + 36));
    do {
        v3 = *(s16 *)v4;
        if (v3 != -1) {
            v2 = 0;
            do {
                ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f720(v2, (u32)(*(u8 (*)[20])(whole_frame + 64)), 5);
                fn_00441c10((u32)g_00de1f64, 2000, ((T *)(u32)(u8 *)&o_frame_0)->fn_0043f460(10), 10);
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, 0, 0, 0, 0, 0, 0, 16, g_00ae31aa, g_00aebdec, 1, 1, g_00aebdea, (u32)g_00de1f64, 0, v5, *(s32 *)&o_frame_0, v3);
                v2 = v2 + 1;
            } while ((s16)v2 < 5);
        }
        v4 = v4 + 2;
        v5 = v5 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
}
