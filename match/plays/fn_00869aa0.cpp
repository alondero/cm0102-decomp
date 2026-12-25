#include "match.h"
#include "classes.h"
void before() {}
struct Held0t11 { Date date; u8 rest[0x9]; Held0t11() {} ~Held0t11() {} };
struct Held0t34 { Date date; u8 rest[0x2c]; Held0t34() {} ~Held0t34() {} };
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd6ec8;
extern "C" s32 g_00dd6ecc;
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0058e340(s32, s32, s32);
    void fn_00869aa0(s32, s32, s8);
    s32 fn_0086f5b0(s32, s32);
};

void T::fn_00869aa0(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    u8 frame__100[8];
    u8 frame__0[8];
    s32 local_100090;
    s32 local_100088;
    s32 local_100080;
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
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    *&local_100090 = self;
    if (a2 == 0 || a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 945);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_0053b900(a2) == 0) {
        v14 = ((T *)self)->fn_0086f5b0(a1, 1);
        if (v14 != 0) {
            v33 = g_00dd6ecc;
            *(s32 *)&frame__100 = g_00dd6ec8;
            *(s32 *)((u8 *)&frame__100 + 4) = v33;
            if (date_later((u32)(u8 *)&frame__100, (u32)g_00ae2c90) == 0) {
                v32 = *(s32 *)(v14 + 114);
                if (v32 != -1) {
                    v31 = *(s32 *)(v14 + 74);
                    if (v31 != -1) {
                        if (v32 == v31) {
                            v29 = *(s32 *)(v14 + 78);
                            v30 = *(s32 *)(v14 + 82);
                            *(s32 *)&frame__0 = v29;
                            *(s32 *)((u8 *)&frame__0 + 4) = v30;
                            if (*(s16 *)((u8 *)&frame__0 + 2) == *(s16 *)(v14 + 120) && (s16)v29 == *(s16 *)(v14 + 118)) {
                                ((T *)(v14 + 126))->fn_00417c10((u32)g_00ae2c90);
                                goto L16_l;
                            }
                        }
                        v24 = v14 + 78;
                        v23 = v14 + 118;
                        v25 = v14 + 126;
                        v28 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v14 + 78), *(s32 *)(v14 + 82));
                        v27 = *(s32 *)v23;
                        v26 = *(s32 *)(v23 + 4);
                        *&local_100088 = v28;
                        if (*&local_100088 < ((T *)v25)->fn_0054cdb0(v27, v26)) {
                            *(s32 *)(v14 + 114) = *(s32 *)(v14 + 74);
                            ((T *)v23)->fn_00417c10(v24);
                            ((T *)(v14 + 126))->fn_00417c10((u32)g_00ae2c90);
                        }
                    } else {
                        goto L20_l;
                    }
                } else {
                    goto L20_l;
                }
            L16_l:;
                ;
                v15 = v14 + 78;
                if (*(s32 *)(v14 + 94) != -1 && *(s32 *)(v14 + 74) != -1) {
                    v18 = v14 + 98;
                    v19 = v14 + 106;
                    v22 = ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)v15, *(s32 *)(v15 + 4));
                    v21 = *(s32 *)v18;
                    v20 = *(s32 *)(v18 + 4);
                    *&local_100080 = v22;
                    if (*&local_100080 > ((T *)v19)->fn_0054cdb0(v21, v20)) {
                        *(s32 *)(v14 + 94) = *(s32 *)(v14 + 74);
                        ((T *)v18)->fn_00417c10(v15);
                        ((T *)(v14 + 106))->fn_00417c10(v14 + 86);
                    }
                } else {
                    *(s32 *)(v14 + 94) = *(s32 *)(v14 + 74);
                    ((T *)(v14 + 98))->fn_00417c10(v15);
                    ((T *)(v14 + 106))->fn_00417c10((u32)g_00ae2c90);
                }
                self = *&local_100090;
                goto L24_l;
            L20_l:;
                ;
                v17 = v14 + 78;
                v16 = v14 + 118;
                *(s32 *)(v14 + 114) = *(s32 *)(v14 + 74);
                ((T *)v16)->fn_00417c10(v17);
                ((T *)(v14 + 126))->fn_00417c10((u32)g_00ae2c90);
                goto L16_l;
            }
        L24_l:;
            ;
            *(s32 *)(v14 + 74) = -1;
            if (a3 == 1) {
                *(s32 *)(v14 + 74) = *(s32 *)a2;
                ((T *)(v14 + 78))->fn_00417c10((u32)g_00ae2c90);
                ((T *)(v14 + 86))->fn_00417c10((u32)&(Date(13, 11, 1975, -1)));
                *(s8 *)(v14 + 180) += 1;
            }
        }
    } else if (a3 == 1) {
        v13 = ((T *)self)->fn_0086f5b0(a1, 1);
        if (v13 != 0) {
            *(s8 *)(v13 + 181) += 1;
        }
    }
    Held0t11 o_frame_7c;
    ((T *)(u32)(u8 *)&o_frame_7c)->fn_00417c10((u32)g_00ae2c90);
    v12 = *(s32 *)a2;
    *(s8 *)((u8 *)&o_frame_7c + 12) = -106;
    *(s32 *)((u8 *)&o_frame_7c + 8) = v12;
    *(s32 *)((u8 *)&o_frame_7c + 13) = a3;
    if ((u32)(u8 *)&o_frame_7c == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1010);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)*(s32 *)self)->fn_0058e340(*(s32 *)(self + 12) + *(s32 *)a1 * 8, *(s32 *)(self + 12) + *(s32 *)a1 * 8 + 4, (u32)(u8 *)&o_frame_7c);
    }
    if (*(s32 *)(a2 + 191) != 0) {
        Held0t38 o_frame_10;
        ((T *)(u32)(u8 *)&o_frame_10)->fn_00417c10((u32)g_00ae2c90);
        v10 = *(s32 *)a1;
        v11 = *(s32 *)a2;
        v9 = *(s32 *)(a1 + 4);
        *(s8 *)((u8 *)&o_frame_10 + 12) = -105;
        *(s32 *)((u8 *)&o_frame_10 + 8) = v11;
        *(s32 *)((u8 *)&o_frame_10 + 13) = a3;
        *(s32 *)((u8 *)&o_frame_10 + 17) = v10;
        v8 = *(s32 *)(a1 + 8);
        *(s32 *)((u8 *)&o_frame_10 + 21) = *(s32 *)(v9 + 51);
        v7 = *(s32 *)(a1 + 12);
        *(s32 *)((u8 *)&o_frame_10 + 25) = *(s32 *)(v8 + 51);
        *(s32 *)((u8 *)&o_frame_10 + 29) = *(s32 *)(v7 + 51);
        v6 = *(s32 *)(a2 + 191);
        if (v6 == 0 || (u32)(u8 *)&o_frame_10 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1010);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)*(s32 *)self)->fn_0058e340(*(s32 *)(self + 12) + *(s32 *)v6 * 8, *(s32 *)(self + 12) + *(s32 *)v6 * 8 + 4, (u32)(u8 *)&o_frame_10);
        }
    }
    Held0t34 o_frame_48;
    ((T *)(u32)(u8 *)&o_frame_48)->fn_00417c10((u32)g_00ae2c90);
    v5 = *(s32 *)a1;
    v4 = *(s32 *)(a1 + 4);
    *(s8 *)((u8 *)&o_frame_48 + 8) = -106;
    *(s32 *)((u8 *)&o_frame_48 + 9) = v5;
    v3 = *(s32 *)(a1 + 8);
    *(s32 *)((u8 *)&o_frame_48 + 13) = *(s32 *)(v4 + 51);
    v2 = *(s32 *)(a1 + 12);
    *(s32 *)((u8 *)&o_frame_48 + 17) = *(s32 *)(v3 + 51);
    v1 = *(s32 *)(v2 + 51);
    *(s32 *)((u8 *)&o_frame_48 + 25) = a3;
    *(s32 *)((u8 *)&o_frame_48 + 21) = v1;
    if ((u32)(u8 *)&o_frame_48 == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x102c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)*(s32 *)(self + 4))->fn_0058e340(*(s32 *)(self + 16) + *(s32 *)a2 * 8, *(s32 *)(self + 16) + *(s32 *)a2 * 8 + 4, (u32)(u8 *)&o_frame_48);
}
