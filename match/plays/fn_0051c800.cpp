#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_00549ef0 { u8 body[0x8]; fn_00549ef0(s16, s16); };
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); };
struct T {
    Date fn_00417c10(s32);
    void fn_0051c410(s32);
    u32 fn_0051c800(s32);
    void fn_0051cb90(s32, s32, s32);
    void fn_0051ebe0(s32, s32);
    Date fn_0054c5b0(s32);
};

u32 T::fn_0051c800(s32 a1)
{
    s32 self = (s32)this;
    s32 local_100028;
    s32 local_100020;
    s32 local_100010;
    s32 local_100008;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    v19 = *(s32 *)(self + 69);
    *&local_100020 = *(s32 *)*(s32 *)(self + 4);
    if (v19 == 0) {
        v1 = 1;
    } else if (a1 > *(s16 *)(self + 60) - 1 || a1 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2660);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = -1;
    } else {
        if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + a1 * 4) + 52) == 0) {
            ((T *)self)->fn_0051c410(a1);
        }
        v4 = *(s8 *)(self + 171);
        *&local_100028 = 0;
        v10 = *(s32 *)(self + 163);
        v3 = v4 * 104;
        v14 = *(s16 *)(v10 + v3 + 26);
        *&local_100008 = v14;
        if (v14 > 0) {
            v17 = *(s32 *)(*(s32 *)(self + 173) + v4 * 4);
            do {
                v18 = *(s16 *)v17;
                if (v18 != -1 && *(s32 *)(*(s32 *)(self + 167) + v18 * 6) == 0) {
                    goto L22_l;
                }
                v16 = *(s16 *)(v17 + 2);
                if (v16 != -1 && *(s32 *)(*(s32 *)(self + 167) + v16 * 6) == 0) {
                    goto L22_l;
                }
                v14 = *&local_100008;
                v15 = *&local_100028 + 1;
                v17 = v17 + 53;
                *&local_100028 = v15;
            } while (v15 < v14);
            goto L13_l;
        L22_l:;
            ;
            v9 = a1 * 104;
            Date o_frame_0(*(s16 *)(v9 + v10), (s16)(*(s8 *)(v9 + v10 + 2) + *(s16 *)(self + 64)));
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c5b0(1)));
            *(s16 *)(v9 + *(s32 *)(self + 163)) = *(s16 *)&o_frame_0;
            v6 = a1 + 1;
            *(s8 *)(v9 + *(s32 *)(self + 163) + 2) = *(s8 *)((u8 *)&o_frame_0 + 2) - *(s8 *)(self + 64);
            if (v6 < *(s16 *)(self + 60)) {
                do {
                    v7 = v6 * 104;
                    Date o_frame_1c(*(s16 *)(v7 + *(s32 *)(self + 163)), (s16)(*(s8 *)(v7 + *(s32 *)(self + 163) + 2) + *(s16 *)(self + 64)));
                    v8 = *(s32 *)&o_frame_0;
                    if (date_later((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_1c) != 0) {
                        *(s16 *)(v7 + *(s32 *)(self + 163)) = v8;
                        *(s8 *)(v7 + *(s32 *)(self + 163) + 2) = *(s8 *)((u8 *)&o_frame_0 + 2) - *(s8 *)(self + 64);
                    }
                    v6 = v6 + 1;
                } while (v6 < *(s16 *)(self + 60));
            }
            v1 = 1;
            return v1;
        }
    L13_l:;
        ;
        v12 = 0;
        if (v14 > 0) {
            do {
                if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + v4 * 4) + v12 * 53 + 52) == 1) {
                    ((T *)self)->fn_0051cb90(v4, v12, 1);
                }
                if (*(s8 *)(*(s32 *)(*(s32 *)(self + 173) + v4 * 4) + v12 * 53 + 52) == 2) {
                    ((T *)self)->fn_0051cb90(v4, v12, 0);
                    if (*(s32 *)(g_00adadfc + *&local_100020 * 4) == 0) {
                        goto L38_l;
                    }
                }
                v12 = v12 + 1;
            } while (v12 < *(s16 *)(v3 + *(s32 *)(self + 163) + 26));
        }
        v5 = (u32)new fn_00549ef0(*(s16 *)(v3 + *(s32 *)(self + 163) + 3), (s16)(*(s8 *)(v3 + *(s32 *)(self + 163) + 5) + *(s16 *)(self + 64)));
        ((T *)self)->fn_0051ebe0(v5, v4);
        if (v5 != 0) {
            fn_00944c94(v5);
        }
        if (*(s32 *)(g_00adadfc + *&local_100020 * 4) == 0) {
            v1 = 1;
            return v1;
        }
        if (*(s16 *)(v3 + *(s32 *)(self + 163) + 7) != 140) {
            *(s8 *)(self + 171) += 1;
        }
        v2 = *(s8 *)(self + 171);
        if (*(s8 *)(self + 172) < v2) {
            *(s8 *)(self + 172) = v2;
        }
    L38_l:;
        ;
        v1 = 1;
    }
    return v1;
}
