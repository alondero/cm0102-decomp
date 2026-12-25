#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    s32 fn_004cf5a0(s32);
    Date fn_0054c5b0(s32);
    u16 fn_008cf0e0(s32, s32);
    void fn_008d0bb0(s32, s32);
};
struct Vc_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual s32 call(s32, s32, s32, s32); };

u16 T::fn_008cf0e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 frame__70[8];
    s32 local_100048;
    s32 local_100038;
    s32 local_40;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    *&local_100048 = 0;
    Date o_frame_10;
    Date o_frame_20 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(365);
    v1 = 0;
    Date o_frame_18;
    ((T *)a2)->fn_00417c10((u32)g_00ae2c90);
    if (((Bits0_4 *)(a1 + 48))->field == 4) {
        v22 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
        if (v22 != 0) {
            ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10(v22 + 45);
            v21 = g_00ae2c94;
            *(s32 *)&frame__70 = *(s32 *)g_00ae2c90;
            *(s32 *)((u8 *)&frame__70 + 4) = v21;
            if (date_later((u32)(u8 *)&frame__70, (u32)(u8 *)&o_frame_18) != 0) {
                ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)g_00ae2c90);
            }
        } else {
            ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)g_00ae2c90);
        }
    } else {
        ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)g_00ae2c90);
    }
    v8 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v14 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v20 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v14);
    *(s32 *)g_00ae1080 = v20;
    if (v20 != 0 && ((Bits0_6 *)(v20 + 53))->field != 5) {
        *&local_100038 = *(s32 *)g_00ae23b4 + *(s32 *)(v20 + 4) * 581;
    } else {
        *&local_100038 = 0;
    }
    if (((Bits0_4 *)(a1 + 48))->field == 5) {
        ((T *)self)->fn_008d0bb0(a2, 0);
        v18 = 0;
        v16 = self + 2220;
        v19 = *(s32 *)(v8 + 83);
        while (v18 < 28) {
            if (*(s32 *)(*(s32 *)v16 + 10) == v19) {
                v15 = *(s32 *)v16;
                if (v15 != 0 && ((Vc_0 *)v15)->call(a1, v8, a2, (u32)&local_40) == 0) {
                    v1 = *&local_40;
                    if ((s16)v1 != 9) {
                        break;
                    }
                    v1 = 0;
                    break;
                }
                break;
            }
            v18 = v18 + 1;
            v16 = v16 + 4;
        }
    } else {
        if (*(s32 *)(v14 + 97) == 0) {
            ((T *)a2)->fn_00417c10((u32)g_00ae2c90);
            v17 = 0;
            return v17;
        }
        v5 = self + 2220;
        v13 = *(s32 *)(v8 + 83);
        v12 = 0;
        v7 = v5;
        while (v12 < 28) {
            if (*(s32 *)(*(s32 *)v7 + 10) == v13) {
                v6 = *(s32 *)v7;
                goto L31_l;
            }
            v12 = v12 + 1;
            v7 = v7 + 4;
        }
        v6 = 0;
    L31_l:;
        ;
        v11 = *&local_100038;
        if (v11 != 0 && *(s32 *)(a1 + 4) != 0) {
            v10 = *(s32 *)(v11 + 83);
            v9 = 0;
            while (v9 < 28) {
                if (*(s32 *)(*(s32 *)v5 + 10) == v10) {
                    v4 = *(s32 *)v5;
                    goto L41_l;
                }
                v9 = v9 + 1;
                v5 = v5 + 4;
            }
            *&local_100048 = 0;
        }
        v4 = *&local_100048;
    L41_l:;
        ;
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)(u8 *)&o_frame_18);
        while (date_later((u32)(u8 *)&o_frame_20, (u32)(u8 *)&o_frame_10) != 0) {
            if (v6 != 0 && ((Vc_0 *)v6)->call(a1, v8, (u32)(u8 *)&o_frame_10, (u32)&local_40) == 0) {
                v3 = *&local_40;
                if ((s16)v3 != 9 && (s16)v1 == 0) {
                    v1 = v3;
                }
                if ((s16)v1 != 20 && (s16)v1 != 21 && (s16)v1 != 31 && (s16)v1 != 17) {
                    goto L65_l;
                }
            }
            if (v4 != 0 && ((Vc_0 *)v4)->call(a1, *&local_100038, (u32)(u8 *)&o_frame_10, (u32)&local_40) == 0) {
                v2 = *&local_40;
                if ((s16)v2 != 9 && (s16)v1 == 0) {
                    v1 = v2;
                }
                if ((s16)v1 == 20 || (s16)v1 == 21 || (s16)v1 == 31 || (s16)v1 == 17) {
                    goto L66_l;
                }
            } else {
                goto L66_l;
            }
        L65_l:;
            ;
            ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(1)));
        }
        goto L19_l;
    L66_l:;
        ;
        ((T *)a2)->fn_00417c10((u32)(u8 *)&o_frame_10);
        v17 = 0;
        return v17;
    }
L19_l:;
    ;
    v17 = v1;
    return v17;
}
