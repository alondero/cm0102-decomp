#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" s8 g_009b5980;
extern "C" u8 g_009cd244[];
extern "C" s8 g_00a83608;
extern "C" s32 g_00ad9c60;
extern "C" s32 g_00ad9dac;
extern "C" s32 g_00adadf8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2330[];
extern "C" s32 g_00ae2334;
extern "C" s8 g_00ae233c;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00ae2c78[];
extern "C" s8 g_00ae2c88;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s8 g_00ae2cfc;
extern "C" s32 g_00b5e134;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b67a44;
extern "C" s32 g_00b67a50;
extern "C" s32 g_00b74318;
extern "C" s32 g_00b74340;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6ec8[];
extern "C" u16 g_00dd6eca;
extern "C" s32 g_00dd7ef4;
extern "C" s32 g_00dd7f00;
extern "C" s32 g_00de1f54;
extern "C" s32 g_00de1f58;
extern "C" u8 g_00de1f64[];
extern "C" s32 g_00de2f74;
s8 fn_0053ab90(s32, s32);
void fn_0058a890(s32);
void fn_005d5ae0();
void fn_005d5f20();
void fn_0066f4e0(s32, s32, ...);
void fn_0068d520();
void fn_007a30c0(s32, s32);
extern "C" void fn_00944c94(s32);
struct fn_006b3c10 { u8 body[0x38]; fn_006b3c10(s32, u8); };
struct T {
    void fn_00413540(s32);
    Date fn_00417c10(s32);
    void fn_00448e30();
    void fn_004c7ac0(s32, s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    void fn_00556240(s32);
    void fn_0059b9c0(s32);
    void fn_005aa2d0(s32);
    void fn_005aaf00();
    void fn_005fa850(s32);
    void fn_0062a920();
    void fn_0062b7b0();
    void fn_0068f9c0();
    void fn_006b4190();
    void fn_006b4360();
    void fn_0076b100(s32);
    void fn_0079bf40();
    void fn_00802f80(s32, s32, s32, s32);
    void fn_0083a1b0();
    void fn_0085b820(s32);
    void fn_0086dda0(s32);
    void fn_009035a0(s32);
    void fn_00922ee0();
};
struct V14_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void call(s32, s32); };

void fn_005cc850()
{
    u8 frame__0[8];
    u8 local_3c[8];
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    u8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    u16 v22;
    v20 = 0;
    v12 = 0;
    fn_007a30c0(256, 0);
    fn_007a30c0(0x1000, 0);
    fn_007a30c0(2048, 0);
    fn_007a30c0(512, 0);
    v11 = g_00ae2c92;
    v10 = g_00dd6eca * 365 + *(s16 *)g_00dd6ec8 - v11 * 365 - *(s16 *)g_00ae2c90;
    while (1) {
        *(Words2 *)local_3c = *(Words2 *)g_00dd6ec8;
        v21 = *(s32 *)local_3c;
        v22 = *(u16 *)(local_3c + 2);
        if (v22 <= v11 && (v22 < v11 || (s16)v21 <= *(s16 *)g_00ae2c90)) {
            break;
        }
        if (v11 != (u16)v20) {
            ((T *)g_00ae2a58)->fn_005aa2d0(v11);
            v20 = g_00ae2c92;
        }
        v18 = (u32)new fn_006b3c10((u32)g_00ae2c90, g_00ae2c88);
        g_00b67a50 = v18;
        ((T *)v18)->fn_006b4360();
        ((T *)g_00ae2a58)->fn_005aaf00();
        ((T *)g_00dd7f00)->fn_0086dda0((u32)g_00ae2c90);
        for (v16 = 0; v16 < g_00adadf8; v16 = v16 + 1) {
            v17 = *(s32 *)(g_00adadfc + v16 * 4);
            if (v17 != 0) {
                ((V14_0 *)v17)->call((u32)g_00ae2c90, 0);
            }
        }
        v15 = g_00b67a50;
        if (v15 != 0) {
            ((T *)v15)->fn_006b4190();
            fn_00944c94(v15);
        }
        g_00b67a50 = 0;
        ((T *)*(s32 *)g_00ae1050)->fn_004c7ac0((u32)g_00ae2c90, g_00ae2c88, 1);
        if (g_00ae2c88 == 2) {
            v14 = *(s32 *)g_00ae23bc;
            for (v13 = 0; v13 < *(s32 *)g_00ae2364; v13 = v13 + 1, v14 = v14 + 110) {
                *(s16 *)(v14 + 24) = fn_0053ab90(v14, (u32)g_00ae2c90);
            }
            ((T *)g_00de2f74)->fn_00922ee0();
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cd244);
            ((T *)(u32)g_00b74450)->fn_00802f80((u32)g_00de1f64, v12, v10, -1);
            v12 = v12 + 1;
            ((T *)g_00ae28f0)->fn_00556240((u32)g_00ae2c90);
            ((T *)g_00b63d28)->fn_0062b7b0();
            ((T *)g_00de1f58)->fn_009035a0(1);
            ((T *)g_00ad9c60)->fn_00413540((u32)g_00ae2c90);
            for (v8 = 0; v8 < g_00adadf8; v8 = v8 + 1) {
                v9 = *(s32 *)(g_00adadfc + v8 * 4);
                if (v9 != 0) {
                    ((V14_0 *)v9)->call((u32)g_00ae2c90, 1);
                }
            }
            ((T *)g_00ae2a58)->fn_005aaf00();
            ((T *)g_00b5e134)->fn_005fa850((u32)g_00ae2c90);
            fn_005d5ae0();
            fn_005d5f20();
            ((T *)g_00b74318)->fn_0076b100((u32)g_00ae2c90);
            ((T *)g_00ae2a38)->fn_0059b9c0((u32)g_00ae2c90);
            ((T *)g_00b74340)->fn_0079bf40();
            ((T *)g_00b67a44)->fn_0068f9c0();
            ((T *)g_00dd7ef4)->fn_0085b820((u32)g_00ae2c90);
        }
        ((T *)g_00ad9dac)->fn_00448e30();
        v7 = g_00ae2c88 += 1;
        if (v7 > 2) {
            g_00ae2c88 = 0;
            ((T *)(u32)g_00ae2c90)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(1)));
            if (g_009b5980 != 0) {
                v5 = g_00ae233c;
                if (v5 == 0) {
                    v6 = g_00ae2334;
                    *(s32 *)&frame__0 = *(s32 *)g_00ae2330;
                    *(s32 *)((u8 *)&frame__0 + 4) = v6;
                    if (date_earlier((u32)(u8 *)&frame__0, (u32)g_00ae2c90) != 0) {
                        g_00ae233c = 1;
                        g_00a83608 = 5;
                        fn_0058a890(1);
                    } else if (v5 == 0) {
                        Date o_frame_20 = ((T *)(u32)g_00ae2330)->fn_0054c8e0(25);
                        v2 = (u32)&o_frame_20;
                        v1 = *(s32 *)v2;
                        v4 = *(s32 *)(v2 + 4);
                        Date o_frame_8 = *(Date *)(s32 *)v2;
                        v3 = g_00ae2c92;
                        if (*(s16 *)((u8 *)&o_frame_8 + 2) == v3 && (s16)v1 == *(s16 *)g_00ae2c90) {
                            fn_0058a890(0);
                        }
                    }
                }
            }
        }
        fn_0068d520();
        v11 = g_00ae2c92;
    }
    ((T *)(u32)g_00ae2c78)->fn_00417c10((u32)&(((T *)(u32)g_00ae2c90)->fn_0054c8e0(1)));
    g_00ae2cfc = 2;
    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0083a1b0();
    fn_007a30c0(0x203b, 0);
    ((T *)g_00b63d28)->fn_0062a920();
}
