#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b6b7c8[];
extern "C" u8 g_00b74318[];
extern "C" u8 g_00de1f54[];
s32 fn_0053b900(s32);
s32 fn_0053d980(s32, s32, s32);
void fn_00544710(s32, s32, s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" double pow(double, double);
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
    s32 fn_0075c390(s32, s32, s8);
    s32 fn_0076d940(s32);
    void fn_00774f30(s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    void fn_0086a800(s32, s32, s32);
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

void T::fn_0086a800(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 local_100010;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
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
    s32 v43;
    if (a1 == 0 || a2 == 0 || a3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1310);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v2 = *(s32 *)(a2 + 20);
        v42 = *(s16 *)(a1 + 128);
        v43 = *(s16 *)(v2 + 105) * 500;
        if (v42 < v43) {
            v41 = v43 - v42;
            if (v41 > 750) {
                v41 = 750;
            }
            *(s16 *)(a1 + 128) += v41;
            v40 = *(s16 *)(a1 + 128);
            if (v40 < 1) {
                v39 = 1;
            } else {
                if (v40 > 0x2710) {
                    v39 = 0x2710;
                } else {
                    v39 = v40;
                }
            }
            *(s16 *)(a1 + 128) = v39;
        }
        Rec_0 o_frame_c;
        ((T *)(u32)(u8 *)&o_frame_c)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_c + 12) = 0;
        *(s32 *)((u8 *)&o_frame_c + 8) = *(s32 *)a1;
        *(s32 *)((u8 *)&o_frame_c + 13) = *(s32 *)*(s32 *)(a2 + 20);
        v38 = *(s32 *)(a1 + 207);
        if (v38 != 0) {
            if (*(s32 *)(v38 + 105) != 0) {
                switch (*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a2 * 4) + 66)) {
                default:
                    v31 = 400;
                    v25 = 400;
                    break;
                case 1:
                    v25 = 200;
                    v31 = fn_0053d980(v38, *(s32 *)(a1 + 83), 1) != 0 ? 200 : 400;
                    break;
                }
                *(s16 *)((*(s32 *)(a2 + 32) == a1) * 1573 + a3 + 392) += (s32)((float)(*(s16 *)(v2 + 105) * 400) / 6.1);
                v35 = a3 + (*(s32 *)(a2 + 32) == a1) * 1573 + 392;
                v34 = *(s16 *)v35;
                v36 = *(s16 *)(v2 + 105) * 400;
                if (v36 > v34) {
                    v33 = v36;
                } else if (v34 > 0x2710) {
                    v33 = 0x2710;
                } else {
                    v33 = v34;
                }
                *(s16 *)v35 = v33;
                *(s16 *)((*(s32 *)(a2 + 32) == a1) * 1573 + a3 + 394) += (s32)((float)(*(s16 *)(v2 + 105) * (s16)v31) / 6.1);
                v29 = (*(s32 *)(a2 + 32) == a1) * 1573 + a3 + 394;
                v30 = *(s16 *)(v2 + 105) * v31;
                v28 = *(s16 *)v29;
                if (v30 > v28) {
                    v27 = v30;
                } else if (v28 > 0x2710) {
                    v27 = 0x2710;
                } else {
                    v27 = v28;
                }
                *(s16 *)v29 = v27;
                *(s16 *)((*(s32 *)(a2 + 32) == a1) * 1573 + a3 + 396) += (s32)((float)(*(s16 *)(v2 + 105) * (s16)v25) / 6.1);
                v23 = a3 + (*(s32 *)(a2 + 32) == a1) * 1573 + 396;
                v24 = *(s16 *)(v2 + 105) * v25;
                v22 = *(s16 *)v23;
                if (v24 > v22) {
                    v21 = v24;
                } else if (v22 > 0x2710) {
                    v21 = 0x2710;
                } else {
                    v21 = v22;
                }
                *(s16 *)v23 = v21;
            }
                add_(*(s32 *)(a1 + 207), (u32)(u8 *)&o_frame_c);
            v19 = ((T *)self)->fn_0086f5b0(*(s32 *)(a1 + 207), 1);
            if (v19 != 0) {
                *(s16 *)(v19 + 138) += 1;
                double v18 = *(s16 *)(*(s32 *)(a2 + 20) + 105);
                v17 = (s32)(pow(v18, 4.0) * 0.5);
                *(s32 *)(v19 + 182) += v17;
                *(s32 *)(v19 + 202) += v17;
                if (fn_0053b900(a1) != 0) {
                    *(s32 *)(v19 + 190) += v17;
                } else {
                    *(s32 *)(v19 + 186) += v17;
                }
            }
        }
        if (*(s32 *)(a1 + 191) != 0) {
            add_(*(s32 *)(a1 + 191), (u32)(u8 *)&o_frame_c);
        }
        s8 side = a1 != *(s32 *)(a2 + 28);
        v15 = a3 + side * 1573 + 400;
        v12 = 20;
        do {
            v14 = *(s32 *)v15;
            if (v14 != -1) {
                v13 = *(s32 *)g_00ae23bc + v14 * 110;
                if ((v13 == 0 || *(s32 *)v13 < *(s32 *)g_00ae2364) && v13 != *(s32 *)(a1 + 207)) {
                    add_(v13, (u32)(u8 *)&o_frame_c);
                }
            }
            v15 = v15 + 73;
            v12 = v12 - 1;
        } while (v12 != 0);
        v4 = 0;
        v6 = a1 + 215;
        while (v4 < 50) {
            if (*(s16 *)(v2 + 105) * 400 < *(s16 *)(a1 + 128)) {
                break;
            }
            v5 = *(s32 *)v6;
            if (v5 != 0 && *(s32 *)(v5 + 97) != 0 && *(s32 *)v5 < *(s32 *)g_00ae2364 && v5 != *(s32 *)(a1 + 207)) {
                fn_00544710(v5, 15, 1);
                v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v5, a1);
                if (v8 != 0) {
                    v10 = *(s8 *)(v8 + 68);
                    if ((v10 + 100) > 100) {
                        *(s8 *)(v8 + 68) = 100;
                    } else {
                        if ((v10 + 100) < -100) {
                            *(s8 *)(v8 + 68) = -100;
                        } else {
                            *(s8 *)(v8 + 68) = v10 + 100;
                        }
                    }
                    v9 = *(u8 *)(v8 + 79) >> 4;
                    if (v9 > 0 && (v9 <= 3 || v9 == 5) && *(s32 *)g_00de1f54 != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v8 + 37), *(s32 *)(v8 + 41)) > 300) {
                        s32 v7 = ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->fn_00849ce0(a1, v5, 0, 0);
                        if (v7 != 0 && *(s32 *)(v7 + 15) == *(s32 *)v5) {
                            ((T *)*(s32 *)g_00ae1050)->fn_004cda70(v5, 0, 0, -1, 1.0, 1);
                        }
                    }
                }
            }
            v4 = v4 + 1;
            v6 = v6 + 4;
        }
        if (((T *)*(s32 *)g_00b74318)->fn_0076d940(*(s32 *)(a2 + 20)) != 0) {
            ((T *)*(s32 *)g_00b74318)->fn_00774f30(*(s32 *)(a2 + 20));
        }
        Rec_1 o_frame_44;
        ((T *)(u32)(u8 *)&o_frame_44)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_44 + 8) = 0;
        *(s32 *)((u8 *)&o_frame_44 + 9) = *(s32 *)v2;
        add2_(a1, (u32)(u8 *)&o_frame_44);
        v3 = *(s32 *)g_00b6b7c8;
        if (v3 != 0 && *(s16 *)(v2 + 105) > 10) {
            ((T *)v3)->fn_0075c390(a1, v2, 1);
            if (*(s16 *)(v2 + 105) > 12 || *(s16 *)(a1 + 128) < 2500) {
                ((T *)*(s32 *)g_00b6b7c8)->fn_0075c390(a1, v2, 3);
            }
        }
    }
}
