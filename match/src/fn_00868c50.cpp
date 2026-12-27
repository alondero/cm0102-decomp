#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b6b7c8[];
extern "C" u8 g_00b74350[];
extern "C" u8 g_00de1f54[];
s32 fn_0053d980(s32, s32, s32);
void fn_00544710(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct Held29 { Date date; u8 rest[0x2d]; Held29() {} ~Held29() {} };
struct Held2 { Date date; u8 rest[0x29]; Held2() {} ~Held2() {} };
struct T {
    void add2_(s32, s32);
    void add_(s32, s32);
    Date fn_00417c10(s32);
    void fn_004cda70(s32, s32, s32, s32, double, u8);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0058e340(s32, s32, s32);
    void fn_0075c390(s32, s32, s8);
    double fn_007c1e30(s32, u8, u8, float);
    s32 fn_00849ce0(s32, s32, s32, s32);
    void fn_00868c50(s32, s32);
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

void T::fn_00868c50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 lim;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v13;
    double v14;
    s32 v16;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s16 v27;
    s32 v28;
    s32 v29;
    s16 v30;
    s32 v31;
    s16 v32;
    s32 v33;
    s32 v34;
    s16 v35;
    s32 v36;
    s16 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    v2 = 0;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 540);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v16 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)a2 * 4);
    if (v16 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 548);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v46 = *(s16 *)(a1 + 128);
    v47 = *(s16 *)(a2 + 105) * 500;
    if (v46 < v47) {
        v45 = v47 - v46;
        if (v45 > 750) {
            v45 = 750;
        }
        *(s16 *)(a1 + 128) += v45;
        v44 = *(s16 *)(a1 + 128);
        if (v44 < 1) {
            v43 = 1;
        } else {
            if (v44 > 0x2710) {
                v43 = 0x2710;
            } else {
                v43 = v44;
            }
        }
        *(s16 *)(a1 + 128) = v43;
    }
    if (*(s32 *)(a1 + 87) != 0) {
        v41 = *(s32 *)(a1 + 105);
        if (v41 != 0) {
            v42 = *(s32 *)(a1 + 123);
            if (v42 < 0x249f0 && v42 < *(s32 *)(a1 + 115) + 500) {
                *(s32 *)(a1 + 123) = v42 + *(s16 *)(a2 + 105) * 20;
            }
            v40 = *(s32 *)(v41 + 68);
            if (v40 < 0x1d4c0) {
                *(s32 *)(v41 + 68) = *(s16 *)(a2 + 105) * 25 + v40 + 500;
            }
        }
    }
                lim = (s16)((float)((*(s16 *)(v16 + 62) - 1) * *(s16 *)(v16 + 60)) * 0.33);
    Held29 o_frame_8;
    ((T *)(u32)(u8 *)&o_frame_8)->fn_00417c10((u32)g_00ae2c90);
    *(s8 *)((u8 *)&o_frame_8 + 12) = 5;
    *(s32 *)((u8 *)&o_frame_8 + 8) = *(s32 *)a1;
    *(s32 *)((u8 *)&o_frame_8 + 13) = *(s32 *)a2;
    v38 = *(s32 *)(a1 + 207);
    v39 = *(s32 *)a2;
    if (v38 != 0) {
        if (*(s32 *)(v38 + 105) != 0) {
            switch (*(s8 *)(*(s32 *)(*(s32 *)g_00adadfc + v39 * 4) + 66)) {
            default:
                v33 = 400;
                v28 = 400;
                break;
            case 1:
                v28 = 200;
                v33 = fn_0053d980(v38, *(s32 *)(a1 + 83), 1) != 0 ? 200 : 400;
                break;
            }
            *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 10) += (s32)((float)(*(s16 *)(a2 + 105) * 400) / 6.1);
            v37 = *(s16 *)(a2 + 105) * 400;
            v36 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
            v35 = *(s16 *)(v36 + 10);
            if (v37 > v35) {
                v34 = v37;
            } else if (v35 > 0x2710) {
                v34 = 0x2710;
            } else {
                v34 = v35;
            }
            *(s16 *)(v36 + 10) = v34;
            *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 8) += (s32)((float)(*(s16 *)(a2 + 105) * (s16)v33) / 6.1);
            v32 = *(s16 *)(a2 + 105) * v33;
            v31 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
            v30 = *(s16 *)(v31 + 8);
            if (v32 > v30) {
                v29 = v32;
            } else if (v30 > 0x2710) {
                v29 = 0x2710;
            } else {
                v29 = v30;
            }
            *(s16 *)(v31 + 8) = v29;
            *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 12) += (s32)((float)(*(s16 *)(a2 + 105) * (s16)v28) / 6.1);
            v27 = *(s16 *)(a2 + 105) * v28;
            v26 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
            v25 = *(s16 *)(v26 + 12);
            if (v27 > v25) {
                v24 = v27;
            } else if (v25 > 0x2710) {
                v24 = 0x2710;
            } else {
                v24 = v25;
            }
            *(s16 *)(v26 + 12) = v24;
            v2 = 0;
        }
        add_(*(s32 *)(a1 + 207), (u32)(u8 *)&o_frame_8);
        v22 = ((T *)self)->fn_0086f5b0(*(s32 *)(a1 + 207), 1);
        if (v22 != v2) {
            *(s16 *)(v22 + 140) += 1;
            v21 = *(s16 *)(a2 + 105) * 0x1388;
            *(s32 *)(v22 + 182) += v21;
            *(s32 *)(v22 + 202) += v21;
            *(s32 *)(v22 + 186) += v21;
        }
    }
    if (*(s32 *)(a1 + 191) != 0) {
        add_(*(s32 *)(a1 + 191), (u32)(u8 *)&o_frame_8);
    }
    v7 = a1 + 215;
    v3 = 50;
    do {
        v19 = *(s32 *)v7;
        if (v19 != v2) {
            v18 = *(s32 *)(v19 + 97);
            if (v18 != v2 && *(s32 *)v19 < *(s32 *)g_00ae2364 && *(s32 *)(v19 + 57) == a1 && v19 != *(s32 *)(a1 + 207)) {
                v14 = ((T *)*(s32 *)g_00b74350)->fn_007c1e30(v18, 2, 1, 6.5f);
                if (v14 > (float)lim) {
                    v13 = *(s32 *)v7;
                    add_(v13, (u32)(u8 *)&o_frame_8);
                    fn_00544710(*(s32 *)v7, 20, 1);
                    v10 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(*(s32 *)v7, a1);
                    if (v10 != v2) {
                        v11 = *(s8 *)(v10 + 68);
                        if ((v11 + 100) > 100) {
                            *(s8 *)(v10 + 68) = 100;
                        } else {
                            if ((v11 + 100) < -100) {
                                *(s8 *)(v10 + 68) = -100;
                            } else {
                                *(s8 *)(v10 + 68) = v11 + 100;
                            }
                        }
                        if (*(s32 *)g_00de1f54 != v2 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v10 + 37), *(s32 *)(v10 + 41)) > 300) {
                            v18 = *(s32 *)(*(s32 *)g_00de1f54 + 2134);
                            v9 = ((T *)v18)->fn_00849ce0(a1, *(s32 *)v7, v2, v2);
                            if (v9 != v2) {
                                v8 = *(s32 *)v7;
                                if (*(s32 *)(v9 + 15) == *(s32 *)v8) {
                                    ((T *)*(s32 *)g_00ae1050)->fn_004cda70(v8, v2, v2, -1, 1.0, 1);
                                }
                            }
                        }
                    }
                } else {
                    fn_00544710(*(s32 *)v7, 10, 1);
                    v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(*(s32 *)v7, a1);
                    if (v5 != v2) {
                        v4 = *(s8 *)(v5 + 68);
                        if ((v4 + 50) > 100) {
                            *(s8 *)(v5 + 68) = 100;
                        } else {
                            if ((v4 + 50) < -100) {
                                *(s8 *)(v5 + 68) = -100;
                            } else {
                                *(s8 *)(v5 + 68) = v4 + 50;
                            }
                        }
                    }
                }
            }
        }
        v7 = v7 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    Held2 o_frame_40;
    ((T *)(u32)(u8 *)&o_frame_40)->fn_00417c10((u32)g_00ae2c90);
    *(s8 *)((u8 *)&o_frame_40 + 8) = 5;
    *(s32 *)((u8 *)&o_frame_40 + 9) = *(s32 *)a2;
    add2_(a1, (u32)(u8 *)&o_frame_40);
    v1 = *(s32 *)g_00b6b7c8;
    if (v1 != v2 && *(s16 *)(a2 + 105) > 3) {
        ((T *)v1)->fn_0075c390(a1, a2, 1);
        if (*(s16 *)(a2 + 105) > 12) {
            ((T *)*(s32 *)g_00b6b7c8)->fn_0075c390(a1, a2, 3);
        }
    }
}
