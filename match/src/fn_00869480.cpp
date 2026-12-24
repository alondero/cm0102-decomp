#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Held0td { Date date; u8 rest[0x29]; Held0td() {} ~Held0td() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f54[];
s32 fn_0053d980(s32, s32, s32);
void fn_00544710(s32, s32, s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Rec_0 { Date date; u8 rest[0x2d]; Rec_0() {} ~Rec_0() {} };
struct Rec_1 { Date date; u8 rest[0x29]; Rec_1() {} ~Rec_1() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date fn_00417c10(s32);
    void fn_004cda70(s32, s32, s32, s32, double, u8);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    s32 fn_0058e340(s32, s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    void fn_00869480(s32, s32, s8);
    s32 fn_0086f5b0(s32, s32);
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

void T::fn_00869480(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s16 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    s32 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s16 v40;
    s32 v41;
    s32 v42;
    v2 = 0;
    v23 = a2;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 769);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    Rec_0 o_frame_8;
    ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)g_00ae2c90);
    *(s8 *)((u8 *)&o_frame_8 + 12) = 8;
    *(s32 *)((u8 *)&o_frame_8 + 8) = *(s32 *)a1;
    *(s32 *)((u8 *)&o_frame_8 + 13) = *(s32 *)a2;
    *(s16 *)(a1 + 128) += 500;
    if (*(s16 *)(a1 + 128) > 0x2710) {
        *(s16 *)(a1 + 128) = 0x2710;
    }
    v39 = *(s32 *)(a1 + 123);
    if (v39 < 0x249f0 && v39 < *(s32 *)(a1 + 115) + 500) {
        *(s32 *)(a1 + 123) = v39 + *(s16 *)(a2 + 105) * 10;
    }
    v38 = *(s32 *)(a1 + 207);
    if (v38 != 0) {
        if (*(s32 *)(v38 + 105) != 0) {
            v25 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a2 * 4);
            if (v25 != 0) {
                v24 = *(s32 *)(v25 + 28);
                if (v24 > -1) {
                    v23 = v24 * 107 + *(s32 *)g_00ae23d0;
                    if (v23 == 0) {
                        v23 = a2;
                    }
                }
            }
            switch (*(s8 *)(v25 + 66)) {
            default:
                v31 = 400;
                v22 = 400;
                break;
            case 1:
                v22 = 200;
                v31 = fn_0053d980(v38, *(s32 *)(a1 + 83), 1) != 0 ? 200 : 400;
                break;
            }
            *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 10) += (s32)((float)(*(s16 *)(v23 + 105) * 400) / 6.1);
            v36 = *(s16 *)(v23 + 105) * 400;
            v35 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
            v34 = *(s16 *)(v35 + 10);
            if (v36 > v34) {
                v33 = v36;
            } else if (v34 > 0x2710) {
                v33 = 0x2710;
            } else {
                v33 = v34;
            }
            *(s16 *)(v35 + 10) = v33;
            *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 8) += (s32)((float)(*(s16 *)(v23 + 105) * (s16)v31) / 6.1);
            v30 = *(s16 *)(v23 + 105) * v31;
            v29 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
            v28 = *(s16 *)(v29 + 8);
            if (v30 > v28) {
                v27 = v30;
            } else if (v28 > 0x2710) {
                v27 = 0x2710;
            } else {
                v27 = v28;
            }
            *(s16 *)(v29 + 8) = v27;
            *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 12) += (s32)((float)(*(s16 *)(v23 + 105) * (s16)v22) / 6.1);
            v21 = *(s16 *)(v23 + 105) * v22;
            v20 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
            v19 = *(s16 *)(v20 + 12);
            if (v21 > v19) {
                v18 = v21;
            } else if (v19 > 0x2710) {
                v18 = 0x2710;
            } else {
                v18 = v19;
            }
            *(s16 *)(v20 + 12) = v18;
            v2 = 0;
        }
        add_(*(s32 *)(a1 + 207), (u32)(u8 *)&o_frame_8);
        v15 = ((T *)self)->fn_0086f5b0(*(s32 *)(a1 + 207), 1);
        if (v15 != v2) {
            v14 = *(s16 *)(a2 + 105) * a3 * 2500 / 100;
            *(s32 *)(v15 + 182) += v14;
            *(s32 *)(v15 + 186) += v14;
            *(s32 *)(v15 + 202) += v14;
        }
    }
    v12 = *(s32 *)(a1 + 191);
    if (v12 != v2) {
        add_(v12, (u32)(u8 *)&o_frame_8);
    }
    v6 = a1 + 215;
    v4 = 50;
    do {
        v5 = *(s32 *)v6;
        if (v5 != v2 && *(s32 *)(v5 + 97) != v2 && *(s32 *)v5 < *(s32 *)g_00ae2364 && v5 != *(s32 *)(a1 + 207)) {
            fn_00544710(v5, 15, 1);
            v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v5, a1);
            if (v8 != v2) {
                v10 = *(s8 *)(v8 + 68);
                if ((v10 + 75) > 100) {
                    *(s8 *)(v8 + 68) = 100;
                } else if ((v10 + 75) < -100) {
                    *(s8 *)(v8 + 68) = -100;
                } else {
                    *(s8 *)(v8 + 68) = v10 + 75;
                }
                v9 = *(u8 *)(v8 + 79) >> 4;
                if (v9 > 0 && (v9 <= 3 || v9 == 5) && *(s32 *)g_00de1f54 != v2 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v8 + 37), *(s32 *)(v8 + 41)) > 300) {
                    v25 = *(s32 *)(*(s32 *)g_00de1f54 + 2134);
                    v7 = ((T *)v25)->fn_00849ce0(a1, v5, v2, v2);
                    if (v7 != v2 && *(s32 *)(v7 + 15) == *(s32 *)v5) {
                        ((T *)*(s32 *)g_00ae1050)->fn_004cda70(v5, v2, v2, -1, 1.0, 1);
                    }
                }
            }
        }
        v6 = v6 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    Rec_1 o_frame_40;
    ((T *)(u32)(u8 *)&o_frame_40)->fn_00417c10((u32)g_00ae2c90);
    *(s8 *)((u8 *)&o_frame_40 + 8) = 8;
    *(s32 *)((u8 *)&o_frame_40 + 9) = *(s32 *)a2;
    add2_(a1, (u32)(u8 *)&o_frame_40);
}
