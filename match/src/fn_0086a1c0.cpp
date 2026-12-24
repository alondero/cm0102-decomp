#include "match.h"
#include "classes.h"
void before() {}
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct Held0td { Date date; u8 rest[0x29]; Held0td() {} ~Held0td() {} };

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f54[];
s32 fn_0053d980(s32, s32, s32);
void fn_00544710(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void add_(s32, s32);
    void add2_(s32, s32);
    Date fn_00417c10(s32);
    void fn_004cda70(s32, s32, s32, s32, double, u8);
    s32 fn_004cf5f0(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_0058e340(s32, s32, s32);
    s32 fn_00849ce0(s32, s32, s32, s32);
    void fn_0086a1c0(s32, s32);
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

void T::fn_0086a1c0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 choice_1;
    s32 local_100050;
    s32 local_100048;
    s32 local_100040;
    s32 local_100038;
    s32 local_100030;
    s32 local_100028;
    s32 local_100020;
    s32 local_100018;
    s32 local_100010;
    s32 v1;
    s32 v2;
    float v3;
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
    u32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s16 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s32 v32;
    s32 v33;
    v17 = 0;
    if (a1 == 0 || a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1142);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        Held0t38 o_frame_14;
        ((T *)(u32)(u8 *)&o_frame_14)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_14 + 12) = 9;
        *(s32 *)((u8 *)&o_frame_14 + 8) = *(s32 *)a1;
        *(s32 *)((u8 *)&o_frame_14 + 13) = *(s32 *)a2;
        *(s16 *)(a1 + 128) -= 500;
        if (*(s16 *)(a1 + 128) < 750) {
            *(s16 *)(a1 + 128) = 750;
        }
        v30 = *(s32 *)(a1 + 207);
        if (v30 != 0) {
            if (*(s32 *)(v30 + 105) != 0) {
                v26 = fn_0053d980(v30, *(s32 *)(a1 + 83), 1);
                choice_1 = v26 != 0 ? -8 : -16;
                *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 10) += *(s16 *)(a2 + 105) * 0xfff0;
                v29 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
                v28 = *(s16 *)(v29 + 10);
                if (v28 < 1) {
                    v27 = 1;
                } else if (v28 > 0x2710) {
                    v27 = 0x2710;
                } else {
                    v27 = v28;
                }
                *(s16 *)(v29 + 10) = v27;
                *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 8) += *(s16 *)(a2 + 105) * choice_1;
                v25 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
                v24 = *(s16 *)(v25 + 8);
                if (v24 < 1) {
                    v23 = 1;
                } else if (v24 > 0x2710) {
                    v23 = 0x2710;
                } else {
                    v23 = v24;
                }
                *(s16 *)(v25 + 8) = v23;
                *(s16 *)(*(s32 *)(*(s32 *)(a1 + 207) + 105) + 12) += *(s16 *)(a2 + 105) * 0xfff8;
                v22 = *(s32 *)(*(s32 *)(a1 + 207) + 105);
                v21 = *(s16 *)(v22 + 12);
                if (v21 < 1) {
                    v20 = 1;
                } else if (v21 > 0x2710) {
                    v20 = 0x2710;
                } else {
                    v20 = v21;
                }
                *(s16 *)(v22 + 12) = v20;
            }
            add_(*(s32 *)(a1 + 207), (u32)(u8 *)&o_frame_14);
        }
        v18 = *(s32 *)(a1 + 191);
        if (v18 != 0) {
            add_(v18, (u32)(u8 *)&o_frame_14);
        }
        v6 = a1 + 215;
        v2 = 50;
        while (1) {
            v5 = *(s32 *)v6;
            if (v5 != v17 && *(s32 *)(v5 + 97) != v17 && *(s32 *)v5 < *(s32 *)g_00ae2364 && v5 != *(s32 *)(a1 + 207)) {
                fn_00544710(v5, -15, 1);
                v10 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v5, a1);
                if (v10 != 0) {
                    v16 = (s8)((Bits4_4 *)(v10 + 79))->field - 1;
                    switch ((s32)v16) {
                    case 2:
                    case 3:
                        v15 = *(s32 *)(v5 + 97);
                        if (v15 == 0) {
                            goto L51_l;
                        }
                        *&local_100050 = *(s16 *)(v15 + 11);
                        *(s16 *)(v15 + 11) = (s32)((float)*&local_100050 * 0.95);
                        v14 = *(s32 *)(v5 + 97);
                        *&local_100048 = *(s16 *)(v14 + 9);
                        *(s16 *)(v14 + 9) = (s32)((float)*&local_100048 * 0.95);
                        v4 = *(s32 *)(v5 + 97);
                        *&local_100018 = *(s16 *)(v4 + 13);
                        *(s16 *)(v4 + 13) = (s32)((float)*&local_100018 * 0.95);
                        break;
                    case 0:
                    case 1:
                        v13 = *(s32 *)(v5 + 97);
                        if (v13 != 0) {
                            *&local_100040 = *(s16 *)(v13 + 11);
                            *(s16 *)(v13 + 11) = (s32)((float)*&local_100040 * 0.9);
                            v12 = *(s32 *)(v5 + 97);
                            *&local_100038 = *(s16 *)(v12 + 9);
                            *(s16 *)(v12 + 9) = (s32)((float)*&local_100038 * 0.9);
                            v11 = *(s32 *)(v5 + 97);
                            *&local_100030 = *(s16 *)(v11 + 13);
                            *(s16 *)(v11 + 13) = (s32)((float)*&local_100030 * 0.9);
                        }
                        if (*(s32 *)g_00de1f54 != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v10 + 37), *(s32 *)(v10 + 41)) > 300) {
                            v9 = ((T *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->fn_00849ce0(a1, v5, 0, 0);
                            if (v9 != 0 && *(s32 *)(v9 + 15) == *(s32 *)v5) {
                                ((T *)*(s32 *)g_00ae1050)->fn_004cda70(v5, 0, 0, -1, 1.0, 1);
                                goto L51_l;
                            }
                            goto L51_l;
                        }
                        goto L51_l;
                    case 4:
                        v8 = *(s32 *)(v5 + 97);
                        if (v8 == 0) {
                            goto L51_l;
                        }
                        *&local_100028 = *(s16 *)(v8 + 11);
                        *(s16 *)(v8 + 11) = (s32)((float)*&local_100028 * 0.95);
                        v7 = *(s32 *)(v5 + 97);
                        *&local_100020 = *(s16 *)(v7 + 9);
                        *(s16 *)(v7 + 9) = (s32)((float)*&local_100020 * 0.95);
                        v4 = *(s32 *)(v5 + 97);
                        *&local_100010 = *(s16 *)(v4 + 13);
                        *(s16 *)(v4 + 13) = (s32)((float)*&local_100010 * 0.95);
                        break;
                    default:
                        goto L51_l;
                    }
                }
            }
        L51_l:;
            ;
            v6 = v6 + 4;
            v2 = v2 - 1;
            if (v2 == 0) {
                break;
            }
            v17 = 0;
        }
        Held0td o_frame_4c;
        ((T *)(u32)(u8 *)&o_frame_4c)->fn_00417c10((u32)g_00ae2c90);
        *(s8 *)((u8 *)&o_frame_4c + 8) = 9;
        *(s32 *)((u8 *)&o_frame_4c + 9) = *(s32 *)a2;
        add2_(a1, (u32)(u8 *)&o_frame_4c);
    }
}
