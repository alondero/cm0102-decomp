#include "match.h"
#include "classes.h"
void before() {}
struct Held16x1e { u8 gap[0x16]; Date date; Date date_1e; Held16x1e() {} ~Held16x1e() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7431c;
extern "C" s32 g_00dd7f00;
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    Date fn_00417c10(s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0068d040();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    s32 fn_0068d1d0();
    void fn_0068d1f0(s32);
    void fn_0069ba50(s32, s32);
    void fn_0069c7e0(s32, s32, s32);
    void fn_0069ca00(s32, s32);
    s32 fn_0069d1b0(s32, s32, s32, s32);
    void fn_00785790(s32, s32);
    void fn_00785d40(s32, s32, s32);
    s32 fn_0086df90(s32, s32);
};

#pragma optimize("p", on)
void T::fn_0069ca00(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_1002e8;
    s32 local_1002e0;
    s32 local_1002d8;
    s32 local_1002d0;
    s32 local_1002c8;
    s32 local_1002c0;
    s32 local_1002b8;
    s32 local_1002b0;
    s32 local_1002a8;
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
    double v13;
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
    s32 v34;
    s32 v35;
    s8 v36;
    Held16x1e o_frame_c;
    if (*(s32 *)(a2 + 57) != 0 && fn_0090cfc0(4) != 0) {
        if (fn_0053b900(a1) == 0) {
            if (*(s32 *)(a2 + 57) != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(a2 + 62), *(s32 *)(a2 + 66)) < 180) {
                v36 = *(s8 *)(a2 + 89);
                if (v36 > 1) {
                    *(s8 *)(a2 + 89) = v36 - 1;
                }
                if (fn_0090cfc0(*(s8 *)(a2 + 89) / 3) == 0) {
                    ((T *)self)->fn_0069c7e0(a2, *(s32 *)(a2 + 57), a1);
                }
            } else if (fn_0090cfc0(*(s8 *)(a2 + 89) + 5) == 0) {
                ((T *)self)->fn_0069c7e0(a2, *(s32 *)(a2 + 57), a1);
            }
            v28 = *(s32 *)(a2 + 57);
            v26 = *(s32 *)self;
            v27 = *(s32 *)v28 * 73;
            v29 = *(s16 *)(v27 + v26 + 6);
            v25 = v27 + v26 + 6;
            if (*(s16 *)(v28 + 128) > *(s16 *)(a1 + 128)) {
                *&local_1002e8 = v29;
                *(s16 *)v25 = (s32)((double)*&local_1002e8 * 0.9);
                v35 = *(s32 *)*(s32 *)(a2 + 57) * 73;
                v34 = *(s32 *)self;
                v33 = v35 + v34 + 8;
                *&local_1002e0 = *(s16 *)(v35 + v34 + 8);
                *(s16 *)v33 = (s32)((double)*&local_1002e0 * 0.75);
                v32 = *(s32 *)*(s32 *)(a2 + 57) * 73;
                v31 = *(s32 *)self;
                v30 = v32 + v31 + 10;
                *&local_1002d8 = *(s16 *)(v32 + v31 + 10);
                *(s16 *)v30 = (s32)((double)*&local_1002d8 * 0.9);
                v18 = *(s32 *)*(s32 *)(a2 + 57) * 73;
                v17 = *(s32 *)self;
                v14 = v18 + v17 + 12;
                *&local_1002b8 = *(s16 *)(v18 + v17 + 12);
                v13 = (double)*&local_1002b8 * 0.9;
            } else {
                *&local_1002d0 = v29;
                *(s16 *)v25 = (s32)((double)*&local_1002d0 * 0.975);
                v24 = *(s32 *)*(s32 *)(a2 + 57) * 73;
                v23 = *(s32 *)self;
                v22 = v24 + v23 + 8;
                *&local_1002c8 = *(s16 *)(v24 + v23 + 8);
                *(s16 *)v22 = (s32)((double)*&local_1002c8 * 0.95);
                v21 = *(s32 *)*(s32 *)(a2 + 57) * 73;
                v20 = *(s32 *)self;
                v19 = v21 + v20 + 10;
                *&local_1002c0 = *(s16 *)(v21 + v20 + 10);
                *(s16 *)v19 = (s32)((double)*&local_1002c0 * 0.975);
                v16 = *(s32 *)*(s32 *)(a2 + 57) * 73;
                v15 = *(s32 *)self;
                v14 = v16 + v15 + 12;
                *&local_1002b0 = *(s16 *)(v16 + v15 + 12);
                v13 = (double)*&local_1002b0 * 0.975;
            }
            *(s16 *)v14 = (s32)v13;
            *(s32 *)((u8 *)&o_frame_c + 2) = *(s32 *)((u8 *)&o_frame_c + 6);
            if (*(s8 *)&o_frame_c == 0) {
                *(s8 *)&o_frame_c = 1;
            }
            ((T *)(*(s32 *)*(s32 *)(a2 + 57) * 73 + *(s32 *)self + 32))->fn_00417c10((u32)g_00ae2c90);
        }
    }
    if (*(s32 *)a2 >= *(s32 *)g_00ae2364 - 16) {
        v12 = *(s32 *)(a2 + 105);
        if (*(s16 *)(v12 + 8) < 1500) {
            *(s16 *)(v12 + 8) = 1500;
        }
        v11 = *(s32 *)(a2 + 105);
        if (*(s16 *)(v11 + 10) < 1250) {
            *(s16 *)(v11 + 10) = 1250;
        }
        v10 = *(s32 *)(a2 + 105);
        if (*(s16 *)(v10 + 12) < 250) {
            *(s16 *)(v10 + 12) = 250;
        }
    }
    if (*(s32 *)(a2 + 105) != 0) {
        *&local_1002a8 = ((T *)self)->fn_0069d1b0(a2, a1, 0, 5);
    } else {
        *&local_1002a8 = -0x3d090;
    }
    v9 = 0;
    *(s32 *)(*(s32 *)(self + 8) + 10) = *(s32 *)(*(s32 *)(self + 8) + 2);
    if (*(s16 *)*(s32 *)(self + 8) > 0) {
        while (1) {
            v2 = ((T *)*(s32 *)(self + 8))->fn_0068d1b0();
            if (v2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x307e);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
            if (*(s32 *)(v2 + 14) != *(s32 *)a1) {
                v9 = v9 + 1;
                if (v9 >= *(s16 *)*(s32 *)(self + 8)) {
                    break;
                }
            } else {
                memcpy((s32 *)(u8 *)&o_frame_c, (s32 *)v2, 38);
                goto L47_l;
            }
        }
    }
    ((T *)self)->fn_0069ba50(a1, 0);
    v8 = 0;
    *(s32 *)(*(s32 *)(self + 8) + 10) = *(s32 *)(*(s32 *)(self + 8) + 2);
    if (*(s16 *)*(s32 *)(self + 8) > 0) {
        while (1) {
            v2 = ((T *)*(s32 *)(self + 8))->fn_0068d1b0();
            if (v2 == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3099);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
            if (*(s32 *)(v2 + 14) != *(s32 *)a1) {
                v8 = v8 + 1;
                if (v8 >= *(s16 *)*(s32 *)(self + 8)) {
                    break;
                }
            } else {
                memcpy((s32 *)(u8 *)&o_frame_c, (s32 *)v2, 38);
                goto L47_l;
            }
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x30a8);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return;
L47_l:;
    ;
    if (*(s32 *)(v2 + 10) == *(s32 *)a2) {
        v6 = ((T *)g_00dd7f00)->fn_0086df90(a1, 0);
        if (v6 != 0) {
            *(s32 *)(v6 + 10) = *(s32 *)(v6 + 6);
            v7 = ((T *)v6)->fn_0068d1d0();
            v5 = 0;
            if (v7 != 0) {
                do {
                    if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)v7, *(s32 *)(v7 + 4)) < 180 && *(s8 *)(v7 + 8) == -106 && *(s32 *)(v7 + 9) == *(s32 *)a2) {
                        v5 = 1;
                        goto L58_l;
                    }
                    v7 = ((T *)v6)->fn_0068d1d0();
                } while (v7 != 0);
                v5 = 0;
            }
        L58_l:;
            ;
            ((T *)v6)->fn_0068d040();
            fn_00944c94(v6);
            if ((s8)v5 != 0) {
                Message o_frame_34(0x1773, 0);
                ((T *)(u32)(u8 *)&o_frame_34)->fn_00785790(0, *(s32 *)a1);
                ((T *)(u32)(u8 *)&o_frame_34)->fn_00785790(1, 1);
                ((T *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame_34, a2, 0);
                return;
            }
        }
        Message o_frame_1f4(0x1773, 0);
        ((T *)(u32)(u8 *)&o_frame_1f4)->fn_00785790(0, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame_1f4)->fn_00785790(1, 0);
        ((T *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame_1f4, a2, 0);
    } else {
        Message o_frame_114(0x1773, 0);
        ((T *)(u32)(u8 *)&o_frame_114)->fn_00785790(0, *(s32 *)a1);
        ((T *)(u32)(u8 *)&o_frame_114)->fn_00785790(1, 0);
        ((T *)g_00b7431c)->fn_00785d40((u32)(u8 *)&o_frame_114, a2, 0);
    }
    v3 = *&local_1002a8;
    if (v3 > *(s32 *)((u8 *)&o_frame_c + 18)) {
        v4 = *(s32 *)a2;
        if (v4 == 0 != *(s32 *)(v2 + 6)) {
            v1 = *(s32 *)(self + 8);
            *(s32 *)((u8 *)&o_frame_c + 6) = v4;
            *(s32 *)((u8 *)&o_frame_c + 18) = v3;
            ((T *)v1)->fn_0068d1f0(v2);
            ((T *)*(s32 *)(self + 8))->fn_0068d0d0((u32)(u8 *)&o_frame_c, 38);
        }
    }
}
