#include "match.h"
#include "classes.h"
void before() {}
struct fn_0054a110_005a53c0 { u8 body[0x8]; fn_0054a110_005a53c0(); ~fn_0054a110_005a53c0() {} };

extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d60[];
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void fn_005c5290();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c5b0(s32);
    Date fn_0054cab0(s32);
    void fn_005c2d40(u32, s32);
};

void T::fn_005c2d40(u32 a1, s32 a2)
{
    u8 whole_frame[112];
    s32 self = (s32)this;


    s32 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    s32 v6;
    s32 v7;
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
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    fn_0054a110_005a53c0 o_frame_30[2];
    v15 = (u32)g_00b63d60;
    v1 = 35;
    while (v1 != 0) {
        v23 = *(s32 *)v15;
        if (v23 != 0 && *(s8 *)(v23 + 284) != 0) {
            v14 = *(s32 *)(v15 + 38);
            if (v14 != 0) {
                v13 = *(s32 *)(g_00adadfc + *(s32 *)v14 * 4);
                if (v13 != 0 && *(s8 *)(v13 + 67) == 1) {
                    ((T *)(u32)(u8 *)&o_frame_30)->fn_00417c10((u32)&(Date(*(s16 *)(*(s32 *)(v13 + 163) + 3), *(s8 *)(*(s32 *)(v13 + 163) + 5))));
                    v22 = *(s32 *)(v13 + 163);
                    if (*(s8 *)(v22 + 33) == 2) {
                        ;
                        ;
                        ((T *)(u32)(u8 *)&o_frame_30)->fn_00417c10((u32)&(((Plain *)(u32)&(Date(*(s16 *)(v22 + 3), *(s8 *)(v22 + 5))))->fn_0054c5b0(*(s8 *)(*(s32 *)(v13 + 163) + 34))));
                    }
                    v12 = *(s32 *)(v13 + 167);
                    v18 = *(s32 *)v12;
                    if (v18 != 0) {
                        v17 = *(s32 *)v18;
                    } else {
                        v17 = -1;
                    }
                    v11 = *(s32 *)(v12 + 6);
                    if (v11 != 0) {
                        v10 = *(s32 *)v11;
                        goto L15_l;
                    }
                    v10 = -1;
                    goto L15_l;
                }
            }
            v17 = -1;
            v10 = -1;
        L15_l:;
            ;
            Date o_frame_0 = ((T *)(v15 + 42))->fn_0054cab0(1);
            v6 = (u16)(*(s16 *)((u8 *)&o_frame_0 + 2) - g_00ae2c92) * 365 + *(s32 *)&o_frame_0 - g_00ae2c90;
            v7 = v6 - 18;
            if ((s16)v7 < 3) {
                v7 = 3;
            }
            v20 = *(s32 *)v15;
            *(s32 *)(*(u8 (*)[24])(whole_frame + 76)) = 0;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 76)) + 4) = 0;
            *(s8 *)((*(u8 (*)[24])(whole_frame + 76)) + 5) = -1;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 6) = *(s32 *)v20;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 10) = 0;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 14) = 0;
            *(s32 *)((*(u8 (*)[24])(whole_frame + 76)) + 18) = 0;
            *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = (u32)(*(u8 (*)[24])(whole_frame + 76));
            v4 = fn_00946464((u32)(*(u8 (*)[8])(whole_frame + 4)), a1, a2, 4, (u32)fn_005c5290);
            if (v4 != 0) {
                if (v4 > a1) {
                    v19 = *(s32 *)*(s32 *)v15;
                    do {
                        v5 = v4 - 4;
                        if (*(s32 *)(*(s32 *)(v4 - 4) + 6) != v19) {
                            goto L24_l;
                        }
                        v4 = v5;
                    } while (v5 > a1);
                    v4 = v5;
                }
            L24_l:;
                ;
                v2 = a1 + a2 * 4 - 4;
                if (v4 < v2) {
                    do {
                        v16 = *(s32 *)*(s32 *)v4;
                        if (*(s32 *)(*(s32 *)g_00ae23b4 + v16 * 581 + 83) != *(s32 *)v15) {
                            break;
                        }
                        if (v16 == v17 || v16 == v10) {
                            v8 = (u32)new fn_0068d020();
                            *(s32 *)(*(s32 *)v4 + 18) = v8;
                        }
                        v3 = v4 + 4;
                        *(s16 *)(*(s32 *)v4 + 14) = v7;
                        *(s16 *)(*(s32 *)v4 + 16) = v6;
                        v4 = v3;
                    } while (v3 < v2);
                }
            }
        }
        v15 = v15 + 72;
        v1 = v1 - 1;
    }
}
