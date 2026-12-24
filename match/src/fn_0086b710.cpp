#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74318[];
s32 fn_0053d980(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Held29 { Date date; u8 rest[0x29]; Held29() {} ~Held29() {} };
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date fn_00417c10(s32);
    void fn_0058e340(s32, s32, s32);
    s32 fn_0076d940(s32);
    void fn_00774f90(s32, s32);
    void fn_0086b710(s32, s32, s32);
};

__forceinline void T::add_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1010);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 0))->fn_0058e340(*(s32 *)((s32)this + 12) + *(s32 *)who * 8, *(s32 *)((s32)this + 12) + *(s32 *)who * 8 + 4, rec);
    }
}

__forceinline void T::add2_(s32 who, s32 rec)
{
    if (who == 0 || rec == 0) {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x102c);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    } else {
        ((T *)*(s32 *)((s32)this + 4))->fn_0058e340(*(s32 *)((s32)this + 16) + *(s32 *)who * 8, *(s32 *)((s32)this + 16) + *(s32 *)who * 8 + 4, rec);
    }
}

void T::fn_0086b710(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    v5 = 0;
    if (a1 == 0 || a2 == 0 || a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1659);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v13 = *(s32 *)(a2 + 20);
        v30 = *(s16 *)(a1 + 128);
        v31 = *(s16 *)(v13 + 105) * 500;
        if (v30 < v31) {
            v29 = v31 - v30;
            if (v29 > 200) {
                v29 = 200;
            }
            *(s16 *)(a1 + 128) += v29;
            v28 = *(s16 *)(a1 + 128);
            if (v28 < 1) {
                v27 = 1;
            } else {
                if (v28 > 0x2710) {
                    v27 = 0x2710;
                } else {
                    v27 = v28;
                }
            }
            *(s16 *)(a1 + 128) = v27;
        }
        Rec_0 o_frame_c;
        ((T *)(u32)(u8 *)&o_frame_c)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_c + 12) = 2;
        *(s32 *)((u8 *)&o_frame_c + 8) = *(s32 *)a1;
        *(s32 *)((u8 *)&o_frame_c + 13) = *(s32 *)*(s32 *)(a2 + 20);
        v26 = *(s32 *)(a1 + 207);
        if (v26 != 0) {
            if (*(s32 *)(v26 + 105) != 0) {
                switch (*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a2 * 4) + 66)) {
                default:
                    v19 = 200;
                    v12 = 200;
                    break;
                case 1:
                    v12 = 100;
                    v19 = fn_0053d980(v26, *(s32 *)(a1 + 83), 1) != 0 ? 100 : 200;
                    break;
                }
                *(s16 *)(a3 + (*(s32 *)(a2 + 32) == a1) * 1573 + 392) += (s32)((float)(*(s16 *)(v13 + 105) * 200) / 6.1);
                v23 = (*(s32 *)(a2 + 32) == a1) * 1573 + a3 + 392;
                v24 = *(s16 *)(v13 + 105) * 200;
                v22 = *(s16 *)v23;
                if (v24 > v22) {
                    v21 = v24;
                } else {
                    if (v22 > 0x2710) {
                        v21 = 0x2710;
                    } else {
                        v21 = v22;
                    }
                }
                *(s16 *)v23 = v21;
                *(s16 *)(a3 + (*(s32 *)(a2 + 32) == a1) * 1573 + 394) += (s32)((float)(*(s16 *)(v13 + 105) * (s16)v19) / 6.1);
                v17 = (*(s32 *)(a2 + 32) == a1) * 1573 + a3 + 394;
                v18 = *(s16 *)(v13 + 105) * v19;
                v16 = *(s16 *)v17;
                if (v18 > v16) {
                    v15 = v18;
                } else {
                    if (v16 > 0x2710) {
                        v15 = 0x2710;
                    } else {
                        v15 = v16;
                    }
                }
                *(s16 *)v17 = v15;
                *(s16 *)(a3 + (*(s32 *)(a2 + 32) == a1) * 1573 + 396) += (s32)((float)(*(s16 *)(v13 + 105) * (s16)v12) / 6.1);
                v10 = a3 + (*(s32 *)(a2 + 32) == a1) * 1573 + 396;
                v11 = *(s16 *)(v13 + 105) * v12;
                v9 = *(s16 *)v10;
                if (v11 > v9) {
                    v8 = v11;
                } else {
                    if (v9 > 0x2710) {
                        v8 = 0x2710;
                    } else {
                        v8 = v9;
                    }
                }
                *(s16 *)v10 = v8;
                v5 = 0;
            }
            add_(*(s32 *)(a1 + 207), (u32)(u8 *)&o_frame_c);
        }
        if (*(s32 *)(a1 + 191) != 0) {
            add_(*(s32 *)(a1 + 191), (u32)(u8 *)&o_frame_c);
        }
        v11 = 0;
        s8 side = a1 != *(s32 *)(a2 + 28);
        v4 = a3 + side * 1573 + 400;
        v1 = 20;
        do {
            v3 = *(s32 *)v4;
            if (v3 != -1) {
                v2 = *(s32 *)g_00ae23bc + v3 * 110;
                if ((v2 == 0 || *(s32 *)v2 < *(s32 *)g_00ae2364) && v2 != *(s32 *)(a1 + 207)) {
                    add_(v2, (u32)(u8 *)&o_frame_c);
                }
            }
            v4 = v4 + 73;
            v1 = v1 - 1;
        } while (v1 != 0);
        if (((T *)*(s32 *)g_00b74318)->fn_0076d940(*(s32 *)(a2 + 20)) != 0) {
            ((T *)*(s32 *)g_00b74318)->fn_00774f90(*(s32 *)(a2 + 28), *(s32 *)(a2 + 20));
            ((T *)*(s32 *)g_00b74318)->fn_00774f90(*(s32 *)(a2 + 32), *(s32 *)(a2 + 20));
        }
        Rec_1 o_frame_44;
        ((T *)(u32)(u8 *)&o_frame_44)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_44 + 8) = 2;
        *(s32 *)((u8 *)&o_frame_44 + 9) = *(s32 *)v13;
        add2_(a1, (u32)(u8 *)&o_frame_44);
    }
}
