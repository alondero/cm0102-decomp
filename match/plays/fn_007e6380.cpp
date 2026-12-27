#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf244;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf4dc;
extern "C" s32 g_009cf684;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00b63d60[];
s32 fn_004b0700(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_00417c10(s32);
    s16 fn_0054a3f0();
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    void fn_005aa680(s32, s32);
    s32 fn_005ae6a0(s32, s32, s32);
    s32 fn_005ae870(s32, s32, s32, s32);
    s32 fn_0068d1b0();
    void fn_007e6380(s32);
    s32 fn_007e6ba0(s32, s32);
};

void T::fn_007e6380(s32 a1)
{
    s32 self = (s32)this;
    u8 local_100024__0[12];
    s32 local_100008;
    u8 local_80[84];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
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
    List o_frame_94;
    List o_frame_0;
    List o_local_100040_c;
    Date o_frame_14;
    if (((T *)a1)->fn_0054a3f0() == 4) {
        ((T *)(u32)(u8 *)&o_frame_14)->fn_00417c10((u32)&(((T *)a1)->fn_0054c5b0(2)));
    } else {
        ((T *)(u32)(u8 *)&o_frame_14)->fn_00417c10((u32)&(((T *)a1)->fn_0054c8e0(2)));
    }
    v2 = (u32)g_00b63d60;
    *&local_100008 = (u32)g_00b63d60;
    *(s32 *)&local_100024__0 = 35;
    do {
        v19 = *(s32 *)v2;
        if (v19 != 0 && *(s8 *)(v19 + 284) != 0 && *(s32 *)v19 != g_009cf300) {
            v3 = 0;
            do {
                v18 = ((T *)g_00ae2a58)->fn_005ae6a0(a1, v3, *(s8 *)(v2 + 20));
                if (v18 != 0) {
                    *(s32 *)&o_frame_0 = *(s32 *)v18;
                    *(s32 *)((u8 *)&o_frame_0 + 4) = *(s32 *)(v18 + 4);
                    *(s32 *)((u8 *)&o_frame_0 + 8) = *(s32 *)(v18 + 8);
                    *(s16 *)((u8 *)&o_frame_0 + 12) = *(s16 *)(v18 + 12);
                }
                *(s32 *)((u8 *)&o_frame_0 + 10) = *(s32 *)((u8 *)&o_frame_0 + 2);
                v4 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
                if (v4 != 0) {
                    do {
                        if (fn_004b0700(*(s32 *)*(s32 *)(v4 + 20)) != 0 && ((T *)self)->fn_007e6ba0(v4, 1) != 0) {
                            memcpy((s32 *)local_80, (s32 *)v4, 79);
                            if (*(s32 *)*(s32 *)(*(s32 *)(v4 + 20) + 93) != g_009cf4dc) {
                                v17 = *(s32 *)(local_80 + 28);
                                v7 = *(s32 *)(local_80 + 32);
                                *(s32 *)(local_80 + 28) = v7;
                                *(s32 *)(local_80 + 32) = v17;
                                *(s32 *)(local_80 + 12) = *(s32 *)v7;
                                *(s32 *)(local_80 + 16) = *(s32 *)v17;
                            } else {
                                v7 = *(s32 *)(local_80 + 28);
                            }
                            v14 = g_009cf684;
                            v11 = *(s32 *)&o_frame_14;
                            v10 = *(s32 *)((u8 *)&o_frame_14 + 2);
                            *(s16 *)(local_80 + 77) = *(s16 *)(local_80 + 77) & 0xfcff;
                            v16 = v14 * 3;
                            *(s32 *)local_80 = v14;
                            *(s16 *)(local_80 + 42) = v11;
                            *(s16 *)(local_80 + 40) = v10;
                            v15 = v16 * 9;
                            *(s8 *)(local_80 + 64) = 0;
                            v13 = v15 * 4 + g_00ae23d0 - v14;
                            *(s8 *)(local_80 + 65) = 0;
                            *(s8 *)(local_80 + 59) = -1;
                            *(s8 *)(local_80 + 58) = 1;
                            *(s8 *)(local_80 + 66) = -1;
                            *(s16 *)(local_80 + 52) = 0;
                            *(s32 *)(local_80 + 8) = -1;
                            *(s32 *)(local_80 + 20) = v13;
                            *(s16 *)(local_80 + 50) = 0;
                            *(s16 *)(local_80 + 48) = 0;
                            v12 = *(s32 *)(v7 + 110);
                            if (v12 != 0) {
                                v9 = ((T *)g_00ae2a58)->fn_005ae870(v12, v11, v10, -1);
                                v7 = *(s32 *)(local_80 + 28);
                                if (v9 == 0) {
                                    v6 = *(s32 *)(v7 + 110);
                                    if (v6 != 0) {
                                        goto L26_l;
                                    }
                                }
                            }
                            v8 = *(s32 *)(v7 + 105);
                            if (v8 != 0 && ((T *)g_00ae2a58)->fn_005ae870(v8, *(s16 *)(s32 *)(local_80 + 42), *(s16 *)(s32 *)(local_80 + 40), -1) == 0) {
                                v6 = *(s32 *)(*(s32 *)(local_80 + 28) + 105);
                                if (v6 == 0) {
                                    goto L30_l;
                                }
                            } else {
                                goto L30_l;
                            }
                        L26_l:;
                            ;
                            *(s32 *)(local_80 + 24) = v6;
                            *(s32 *)(local_80 + 4) = *(s32 *)v6;
                            v5 = *(s32 *)(*(s32 *)(v4 + 20) + 93);
                            if (v5 != 0 && *(s32 *)v5 == g_009cf244) {
                                *(s16 *)(local_80 + 77) = *(s32 *)(local_80 + 77) & 0xff44 | 68;
                            }
                            ((T *)g_00ae2a58)->fn_005aa680((u32)local_80, 1);
                        }
                    L30_l:;
                        ;
                        v4 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d1b0();
                    } while (v4 != 0);
                    v2 = *&local_100008;
                }
                *(s32 *)((u8 *)&o_frame_0 + 4) = *(s32 *)((u8 *)&o_local_100040_c + 4);
                *(s32 *)&o_frame_0 = *(s32 *)&o_local_100040_c;
                v3 = v3 + 1;
                *(s32 *)((u8 *)&o_frame_0 + 8) = *(s32 *)((u8 *)&o_local_100040_c + 8);
                *(s16 *)((u8 *)&o_frame_0 + 12) = *(s16 *)((u8 *)&o_local_100040_c + 12);
            } while (v3 <= 2);
        }
        v2 = v2 + 72;
        v1 = *(s32 *)&local_100024__0 - 1;
        *&local_100008 = v2;
        *(s32 *)&local_100024__0 = v1;
    } while (v1 != 0);
}
