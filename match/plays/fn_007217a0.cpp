#include "match.h"

extern "C" u8 g_0098e7a8[];
extern "C" u8 g_0098e7c4[];
extern "C" u8 g_0099ec1c[];
extern "C" s32 g_009cc2c4;
extern "C" u8 g_00a16118[];
extern "C" u8 g_00a16178[];
extern "C" u8 g_00a1618c[];
extern "C" u8 g_00a16924[];
extern "C" u8 g_00a16944[];
extern "C" u8 g_00a16968[];
extern "C" u8 g_00a16988[];
extern "C" u8 g_00a169a8[];
extern "C" u8 g_00a169cc[];
extern "C" u8 g_00a169e8[];
extern "C" u8 g_00a16a08[];
extern "C" u8 g_00ad9c64[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
extern "C" u8 g_00de1f64[];
s32 fn_005e5cd0(s32);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, ...);
void fn_0066f4e0(s32, s32, ...);
void fn_00721cd0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00800580(s32, s32);
    s16 fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void fn_007217a0(s8 a1, s32 a2, s32 a3)
{
    u8 whole_frame[48];


    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s16 v7;
    s32 v8;
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(28);
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 20) = 14;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 1) = 14;
    *(s8 *)(*(u8 (*)[22])(whole_frame + 0)) = 1;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 1) = 1;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 2) = 1;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 3) = 73;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 4) = 8;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 5) = 8;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 6) = 3;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 7) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 8) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 9) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 10) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 11) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 12) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 13) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 14) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 15) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 16) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 17) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 18) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 19) = 11;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 0)) + 21) = 0;
    *(s8 *)(*(u8 (*)[24])(whole_frame + 24)) = 0;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 2) = 1;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 3) = 5;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 4) = 1;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 5) = 53;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 6) = 21;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 7) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 8) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 9) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 10) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 11) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 12) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 13) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 14) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 15) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 16) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 17) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 18) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 19) = 11;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 20) = 7;
    *(s8 *)((*(u8 (*)[24])(whole_frame + 24)) + 21) = 7;
    if (((T *)(u32)g_00b74450)->fn_007ff010(0) == 0 && *(s8 *)(((T *)(u32)g_00b74450)->fn_007ff010(32) + 76) != 0) {
        v8 = (*(s32 *)a3 - *(s32 *)a2 - 16) / fn_005e5cd0(3);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16a08);
        fn_005ed070(110, *(s32 *)a2, 780, *(s32 *)a3, 2, 0, (u8)v8, 3, g_00ae3184, (u32)g_00de1f64, 0);
        return;
    }
    ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *(s32 *)a2, 780, *(s32 *)a3, 1, 0, 1, 0, 2, 0, -1);
    v3 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *(s32 *)a2, 780, *(s32 *)a3, 22, (u32)(*(u8 (*)[22])(whole_frame + 0)), 21, 0, 1, 0, -1);
    if (g_009cc2c4 != -1) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_0099ec1c, 42);
        v7 = ((T *)(u32)g_00b74450)->fn_008040a0(v3, 4, 0, 48, g_00aebe04, 12, 0, g_00ae3184, (u32)g_00de1f64, 9, 0);
    } else {
        v7 = ((T *)(u32)g_00b74450)->fn_008040a0(v3, 4, 0, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_0098e7c4, 9, 0);
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(26, v7, 0);
    if (g_009cc2c4 != -1) {
        fn_00944c9f((u32)g_00de1f64, (u32)g_0099ec1c, 43);
        ((T *)(u32)g_00b74450)->fn_008040a0(v3, 5, 0, 48, g_00aebe04, 12, 0, g_00ae3184, (u32)g_00de1f64, 10, 0);
    } else {
        ((T *)(u32)g_00b74450)->fn_008040a0(v3, 5, 0, 48, g_00aebe04, 12, 1, g_00ae3184, (u32)g_0098e7a8, 10, 0);
    }
    if (v6 == 1) {
        v5 = (u32)g_00a16178;
        ((T *)(u32)g_00b74450)->fn_00800580(v7, 1);
    } else {
        v5 = a3;
        if (v6 == 2) {
            v5 = (u32)g_00a1618c;
        }
        ((T *)(u32)g_00b74450)->fn_00800580((s16)(v7 + 1), 1);
    }
    v2 = 7;
    do {
        v4 = *(s32 *)((u32)g_00a16118 + *(u8 *)(v5 + v2 - 2) * 4);
        if (v4 != 0) {
            if (v6 == 1) {
                switch (v2) {
                case 14:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a169e8, (u32)g_00ad9c64);
                    goto L42_l;
                case 17:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a169cc, (u32)g_00ad9c64);
                    goto L48_l;
                case 18:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a169a8, (u32)g_00ad9c64);
                    goto L54_l;
                case 19:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16988, (u32)g_00ad9c64);
                    goto L42_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, v4, 0);
                    goto L48_l;
                case 11:
                    break;
                }
            } else if (v6 == 2) {
                switch (v2) {
                case 9:
                    break;
                case 12:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a169cc, (u32)g_00ad9c64);
                    goto L42_l;
                case 13:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a169a8, (u32)g_00ad9c64);
                    goto L48_l;
                case 14:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16944, (u32)g_00ad9c64);
                    goto L54_l;
                case 16:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16924, (u32)g_00ad9c64);
                    goto L42_l;
                case 19:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16988, (u32)g_00ad9c64);
                    goto L48_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, v4, 0);
                    goto L54_l;
                }
            } else {
                goto L58_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a16968, (u32)g_00ad9c64);
            goto L54_l;
        L42_l:;
            ;
            ((T *)(u32)g_00b74450)->fn_00804100(v3, v2, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
            goto L58_l;
        L48_l:;
            ;
            ((T *)(u32)g_00b74450)->fn_00804100(v3, v2, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
            goto L58_l;
        L54_l:;
            ;
            ((T *)(u32)g_00b74450)->fn_00804100(v3, v2, 0, 48, g_00ae317e, 12, 1, g_00ae3184, (u32)g_00de1f64);
        }
    L58_l:;
        ;
        v2 = v2 + 1;
    } while (v2 - 2 < 18);
    v1 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(110, *(s32 *)a2, 780, *(s32 *)a3, 22, (u32)(*(u8 (*)[24])(whole_frame + 24)), 21, 0, 1, 0, -1);
    ((T *)(u32)g_00b74450)->fn_007ff270(27, a1, 0);
    ((T *)(u32)g_00b74450)->fn_007ff270(26, -1, 0);
    fn_00721cd0(1, v1);
}
