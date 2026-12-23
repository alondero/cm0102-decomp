#include "match.h"

extern "C" u8 g_00987ff0[];
extern "C" u8 g_00990b48[];
extern "C" u8 g_00a6a170[];
extern "C" u8 g_00a6a198[];
extern "C" u8 g_00a6a1a0[];
extern "C" u8 g_00a6a1a8[];
extern "C" u8 g_00a6a1b0[];
extern "C" u8 g_00a6a1bc[];
extern "C" u8 g_00a6a1c8[];
extern "C" u8 g_00a6a1d0[];
extern "C" u8 g_00a6a1d8[];
extern "C" u8 g_00a6a1e0[];
extern "C" u8 g_00a6a1ec[];
extern "C" u8 g_00a6a1f8[];
extern "C" u8 g_00a6a204[];
extern "C" u8 g_00a6a20c[];
extern "C" u8 g_00a6a214[];
extern "C" u8 g_00a6a21c[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae23e8[];
extern "C" u8 g_00ae317e[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae3192[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00aebe04[];
extern "C" u8 g_00b74340[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
#pragma pack(push, 1)
struct R107 { u8 b[107]; };
#pragma pack(pop)
void fn_0041bfb0();
s32 fn_005e5cd0(s16);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
void fn_005edcc0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_0075db00(u8, s32);
s32 fn_0090c310(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0079b150();
struct T {
    void fn_00403320(s32);
    s32 fn_0055fba0(s32, s32, s32, s32, u8, s32, s8, s32, s32, u16, s32);
    void fn_0079d1f0(s32, s32);
    s16 fn_0079d300(s32);
    s32 fn_007febb0();
    s32 fn_007fec60(s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00803fd0(s32, s32, s32, s32, s32, u16, s32, s32, u16, s32, s32);
    void fn_008040a0(s32, s32, s32, s32, u16, s32, s32, u16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, u16, s32, s32, u16, s32);
};

void fn_0079a530(s32 a1, s32 a2, s32 a3)
{
    u8 local_10[16];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    float v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v20 = *(s32 *)a1;
    *(s8 *)local_10 = 3;
    *(s8 *)(local_10 + 1) = 10;
    *(s8 *)(local_10 + 2) = 4;
    *(s8 *)(local_10 + 3) = 4;
    *(s8 *)(local_10 + 4) = 4;
    *(s8 *)(local_10 + 5) = 5;
    *(s8 *)(local_10 + 6) = 3;
    ((T *)(u32)g_00b74450)->fn_007ff010(44);
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(46);
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(47);
    fn_0041bfb0();
    fn_0075db00(4, 0);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a21c);
    ((T *)(u32)g_00b74450)->fn_00803fd0(110, a2, 780, a2 + 35, 2, 0, 12, 3, *(s16 *)g_00aebdec, (u32)g_00de1f64, 1);
    v3 = a2 + 40;
    if (v11 == 0) {
        v7 = ((T *)*(s32 *)g_00b74340)->fn_0079d300((s32)&(*(R107 **)g_00ae23d0)[v20]);
        if (v7 != 0) {
            v11 = fn_00944e46(v7 * 17);
            ((T *)*(s32 *)g_00b74340)->fn_0079d1f0((s32)&(*(R107 **)g_00ae23d0)[v20], v11);
            fn_00945333(v11, v7, 17, (u32)fn_0079b150);
        } else {
            v11 = 0;
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(46, v11, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(47, v7, 0);
        if (v11 == 0) {
            goto L34_l;
        }
    }
    if (v7 != 0) {
        s8 rows = (a3 - v3 - 16) / fn_005e5cd0(3);
        v4 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, v3, 780, a3, 7, (u32)local_10, rows, 0, 2, 0, -1);
        v8 = 1;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a214);
        ((T *)(u32)g_00b74450)->fn_008040a0(v4, 1, 0, 48, *(s16 *)g_00ae317e, 1, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0x1389, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a20c);
        ((T *)(u32)g_00b74450)->fn_008040a0(v4, 2, 0, 48, *(s16 *)g_00ae317e, 1, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0x138a, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a204);
        ((T *)(u32)g_00b74450)->fn_008040a0(v4, 3, 0, 48, *(s16 *)g_00ae317e, 1, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0x138b, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a1f8);
        ((T *)(u32)g_00b74450)->fn_008040a0(v4, 4, 0, 48, *(s16 *)g_00ae317e, 1, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0x138c, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a1ec);
        ((T *)(u32)g_00b74450)->fn_008040a0(v4, 5, 0, 48, *(s16 *)g_00ae317e, 1, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0x138e, 0);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a1e0);
        ((T *)(u32)g_00b74450)->fn_008040a0(v4, 6, 0, 48, *(s16 *)g_00ae317e, 1, 1, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0x138d, 0);
        s32 n = v7;
        if (n > 0) {
            v11 += 15;
            v6 = n;
            do
            {
                v14 = *(s32 *)g_00ae23e8 + *(s32 *)(v11 - 15) * 43;
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 0, v8, 48, *(s16 *)g_00aebe04, 12, 1, *(s16 *)g_00ae3184, fn_0090c310(v8, -1));
                v15 = *(s32 *)(v14 + 4);
                v17 = *(s8 *)v15;
                if (v17 == 0) {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, *(s32 *)(v14 + 8));
                } else {
                    if (*(s8 *)(v15 + 1) == 0) {
                        v16 = *(s32 *)(v14 + 8);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6a1d8, v17, v16);
                    } else {
                        v13 = *(s32 *)(v14 + 8);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a6a1d0, v15, v13);
                    }
                }
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 1, v8, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00990b48, *(s16 *)(v11 - 3));
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 2, v8, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00990b48, *(u8 *)v11);
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 3, v8, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00990b48, *(s16 *)(v11 - 7));
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 4, v8, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                v12 = *(s8 *)(v11 - 1);
                switch (v12) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a1c8);
                    break;
                case 4:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a1bc);
                    break;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a1b0);
                    break;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a1a8);
                    break;
                }
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 5, v8, 1, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                v9 = *(float *)(v11 - 11);
                *(double *)(local_10 + 8) = v9;
                if (v9 != 0.0) {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6a1a0, *(s32 *)(local_10 + 8), *(s32 *)(local_10 + 12));
                } else {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6a198);
                }
                ((T *)(u32)g_00b74450)->fn_00804100(v4, 6, v8, 48, *(s16 *)g_00ae3192, 12, 1, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                v8 = v8 + 1;
                v11 = v11 + 17;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v5 = ((T *)(u32)g_00b74450)->fn_007ff010(44);
        if ((s16)v4 != -1) {
            ((T *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + (s16)v4 * 3057 + 4))->fn_00403320(v5);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(48, (s16)v4, 0);
        goto L35_l;
    }
L34_l:;
    ;
    {
    u8 lines = (a3 - v3 - 16) / fn_005e5cd0(3);
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a170);
    fn_005ed070(110, v3, 780, a3, 2, 0, lines, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    }
L35_l:;
    ;
    fn_005edcc0(((T *)(u32)g_00b74450)->fn_007fec60(0) ? 0 : 1, ((T *)(u32)g_00b74450)->fn_007febb0() ? 0 : 1);
}
