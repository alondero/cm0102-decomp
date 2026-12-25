#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009a820c[];
extern "C" s32 g_00ad9dac;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2a38;
extern "C" u8 g_00ae2c80[];
extern "C" s16 g_00ae2c82;
extern "C" s8 g_00ae2c89;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d75[];
extern "C" u8 g_00b6474d[];
extern "C" s32 g_00b74350;
extern "C" u8 g_00b74450[];
extern "C" s32 g_00dd7118;
extern "C" s32 g_00dd7ee4;
extern "C" s32 g_00dd7f00;
s32 fn_004b0700(s32);
void fn_005d6280(s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c94(s32);
extern "C" void fn_0094627a(s32);
struct fn_0084b940 { u8 body[0x8]; fn_0084b940(s32); };
void fn_005d5f10();
struct T {
    Date fn_00417c10(s32);
    void fn_00447880(s32);
    void fn_0054a110();
    Date fn_0054c5b0(s32);
    void fn_00556210(s32);
    void fn_0059cdd0(s32);
    void fn_007c1350(s32);
    void fn_00802f80(s32, s32, s32, s32);
    void fn_0084be10();
    void fn_0086d6e0(s32);
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s8 call(); };
struct V2c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual s32 call(); };
struct V8_2 { virtual void v0(); virtual void v1(); virtual void call(); };

void fn_005d5ae0()
{
    u8 whole_frame[264];

    u8 frame__0[12];

    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s16 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    v23 = g_00ae2c89;
    if ((s8)(v23 & 1) == 0) {
        g_00ae2c89 = v23 | 1;
        ((T *)(u32)g_00ae2c80)->fn_0054a110();
        fn_0094627a((u32)fn_005d5f10);
    }
    v1 = 0;
    v22 = (u32)g_00b63d75;
    do {
        if (*(s16 *)g_00ae2c90 == *(u16 *)v22) {
            v1 = v1 + 2;
        } else if (*(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(1)) == *(u16 *)v22) {
            v1 = v1 + 4;
        }
        v22 = v22 + 72;
    } while (v22 < (s32)(u32)g_00b6474d);
    v2 = 0;
    if (v1 >= 10 && g_00dd7118 != 0) {
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 52)), (u32)g_009a820c);
        ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 52)), 0, v1, -1);
    }
    v5 = 0;
    do {
        v4 = v5 * 9;
        v3 = (u32)g_00b63d60 + v4 * 8;
        if (*(s16 *)g_00ae2c90 == *(u16 *)((u32)g_00b63d75 + v4 * 8)) {
            v21 = *(s32 *)v3;
            if (v21 == 0 || *(s8 *)(v21 + 284) != 0) {
                v20 = *(s16 *)(v3 + 53);
                if (v20 != g_00ae2c92) {
                    v19 = *(s8 *)(v3 + 29);
                    *(s16 *)(v3 + 68) += v19;
                    v18 = v20 + v19;
                    *(s16 *)(v3 + 53) = v18;
                    ((T *)(v3 + 42))->fn_00417c10((u32)&(Date(*(s16 *)(v3 + 50), *(s8 *)(v3 + 52), v18, *(s16 *)(v3 + 55))));
                    ((T *)(v3 + 57))->fn_00417c10((u32)&(Date(*(s16 *)(v3 + 65), *(s8 *)(v3 + 67), *(s16 *)(v3 + 68), *(s16 *)(v3 + 70))));
                }
            }
            if (v5 == 3) {
                v17 = *(s32 *)g_00ae23bc;
                for (v16 = 0; v16 < *(s32 *)g_00ae2364; v16 = v16 + 1) {
                    *(s8 *)(v17 + 109) = 0;
                    v17 = v17 + 110;
                }
            }
            v2 = v2 + 1;
            if (v1 >= 10 && g_00dd7118 != 0) {
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 52)), v2, v1, -1);
            }
            for (v6 = 0; v6 < *(s32 *)(v3 + 12); v6 = v6 + 1) {
                v13 = *(s32 *)(*(s32 *)(v3 + 16) + v6 * 4);
                if (v13 != 0 && ((Vc_0 *)v13)->call() != 0 && ((V2c_1 *)v13)->call() == 0) {
                    v14 = v13;
                    if (fn_004b0700(*(s32 *)*(s32 *)(v13 + 4)) != 0) {
                        do {
                            fn_005d6280(v14);
                            v15 = *(s32 *)(v14 + 32);
                            if (v15 == -1) {
                                break;
                            }
                            v14 = *(s32 *)(g_00adadfc + v15 * 4);
                        } while (v14 != 0);
                    }
                    ((V8_2 *)v13)->call();
                    ((T *)g_00ae28f0)->fn_00556210(*(s32 *)(v13 + 4));
                    v10 = *(s32 *)g_00ae2c90;
                    v12 = g_00ae2c94;
                    *(s32 *)&frame__0 = v10;
                    v11 = g_00ae2c82;
                    *(s32 *)((u8 *)&frame__0 + 4) = v12;
                    if (*(s16 *)((u8 *)&frame__0 + 2) != v11 || (s16)v10 != *(s16 *)g_00ae2c80) {
                        v9 = g_00dd7ee4;
                        if (v9 != 0) {
                            ((T *)v9)->fn_0084be10();
                            fn_00944c94(v9);
                        }
                        v7 = (u32)new fn_0084b940(0);
                        g_00dd7ee4 = v7;
                        ((T *)(u32)g_00ae2c80)->fn_00417c10((u32)g_00ae2c90);
                    }
                }
            }
            v2 = v2 + 1;
            if (v1 >= 10 && g_00dd7118 != 0) {
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 52)), v2, v1, -1);
            }
        } else if (*(s16 *)(u32)&(((T *)(u32)g_00ae2c90)->fn_0054c5b0(1)) == *(u16 *)(v3 + 21)) {
            ((T *)g_00ad9dac)->fn_00447880(v3);
            v2 = v2 + 1;
            if (v1 >= 10 && g_00dd7118 != 0) {
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 52)), v2, v1, -1);
            }
            ((T *)g_00b74350)->fn_007c1350(v3);
            v2 = v2 + 1;
            if (v1 >= 10 && g_00dd7118 != 0) {
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 52)), v2, v1, -1);
            }
            ((T *)g_00ae2a38)->fn_0059cdd0(v3);
            v2 = v2 + 1;
            if (v1 >= 10 && g_00dd7118 != 0) {
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 52)), v2, v1, -1);
            }
            ((T *)g_00dd7f00)->fn_0086d6e0(v3);
            v2 = v2 + 1;
            if (v1 >= 10 && g_00dd7118 != 0) {
                ((T *)(u32)g_00b74450)->fn_00802f80((u32)(*(u8 (*)[200])(whole_frame + 52)), v2, v1, -1);
            }
        }
        v5 = v5 + 1;
    } while (v5 < 35);
}
