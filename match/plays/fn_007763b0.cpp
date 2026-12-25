#include "match.h"
#include "classes.h"
void before() {}
struct Held8t12 { u8 gap[0x8]; Date date; u8 rest[0x2]; Held8t12() {} ~Held8t12() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00a63020[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945501(s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_0068d0d0(s32, s32);
    s32 fn_007763b0(s32);
};

s32 T::fn_007763b0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[10];
    u8 local_430[6];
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
    s8 v11;
    s32 v12;
    s16 v13;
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
    v4 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    v5 = 0;
    if (a1 != 0) {
        *(s32 *)local_430 = fn_009326e0(a1, (u32)g_00a63020, 0, 22, 4);
        if (*(s32 *)local_430 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1f7a);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v31 = fn_00944e46(*(s32 *)g_00ae2350 * 110);
        *(s32 *)(self + 4) = v31;
        if (v31 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1f83);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        *(s32 *)(self + 8) = fn_00944e46(*(s32 *)g_00ae2350 * 4);
        v30 = fn_00945501(1, *(s32 *)g_00ae2350);
        v29 = *(s32 *)local_430;
        *(s32 *)(self + 54) = v30;
        v28 = fn_00932c30(*(s32 *)(self + 4), 110, *(s32 *)g_00ae2350, v29);
        if (v28 != *(s32 *)g_00ae2350) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1f91);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v22 = self + 20;
        if (fn_00932c30(v22, 4, 1, *(s32 *)local_430) != 1) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x1f98);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v27 = fn_00944e46(*(s32 *)v22 * 4);
        *(s32 *)(self + 12) = v27;
        if (v27 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x1fa0);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v26 = *(s32 *)v22;
        if (fn_00932c30(v27, 4, v26, *(s32 *)local_430) != v26) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x1fa8);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v24 = *(s32 *)(self + 12);
        v23 = 0;
        if (v26 > 0) {
            do {
                v25 = *(s32 *)v24;
                if (v25 != -1) {
                    *(s32 *)v24 = *(s32 *)g_00ae23bc + v25 * 110;
                } else {
                    *(s32 *)v24 = 0;
                }
                v23 = v23 + 1;
                v24 = v24 + 4;
            } while (v23 < *(s32 *)v22);
        }
        v16 = self + 24;
        if (fn_00932c30(v16, 4, 1, *(s32 *)local_430) != 1) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1fc0);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v21 = fn_00944e46(*(s32 *)v16 * 4);
        *(s32 *)(self + 16) = v21;
        if (v21 == 0) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x1fc8);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v20 = *(s32 *)v16;
        if (fn_00932c30(v21, 4, v20, *(s32 *)local_430) != v20) {
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_15, (s32)file_type_16);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x1fd0);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        v18 = *(s32 *)(self + 16);
        v17 = 0;
        if (v20 > 0) {
            do {
                v19 = *(s32 *)v18;
                if (v19 != -1) {
                    *(s32 *)v18 = *(s32 *)g_00ae23bc + v19 * 110;
                } else {
                    *(s32 *)v18 = 0;
                }
                v17 = v17 + 1;
                v18 = v18 + 4;
            } while (v17 < *(s32 *)v16);
        }
        if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, *(s32 *)local_430) != 1) {
            {
                u8 file_name_17[256];
                u8 file_type_18[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_17, (s32)file_type_18);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x1fe8);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (*(s16 *)&frame__0 != 0) {
            Held8t12 o_frame_a;
            v14 = (u32)new fn_0068d020();
            v12 = 0;
            v13 = *(s16 *)&frame__0;
            *(s32 *)self = v14;
            if (v13 > 0) {
                do {
                    if (fn_00932c30((u32)(u8 *)&o_frame_a, 18, 1, *(s32 *)local_430) != 1) {
                        {
                            u8 file_name_19[256];
                            u8 file_type_20[256];
                            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_19, (s32)file_type_20);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x1ffa);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 0;
                        return v1;
                    }
                    ((T *)*(s32 *)self)->fn_0068d0d0((u32)(u8 *)&o_frame_a, 18);
                    v12 = v12 + 1;
                } while (v12 < *(s16 *)&frame__0);
            }
        }
        if (fn_00932c30(*(s32 *)(self + 32), 6, v4, *(s32 *)local_430) == v4 && v4 > 0) {
            v6 = *(s32 *)(self + 32);
            do {
                v11 = *(s8 *)(v5 * 6 + v6 + 5);
                if (v11 != 0) {
                    *(s8 *)(v5 * 6 + v6 + 4) = v11;
                    *(s32 *)(v5 * 6 + *(s32 *)(self + 32)) = fn_00944e46(*(s8 *)(v5 * 6 + *(s32 *)(self + 32) + 4) * 9);
                    v6 = *(s32 *)(self + 32);
                    v10 = *(s32 *)(v5 * 6 + v6);
                    v9 = v5 * 6 + v6;
                    if (v10 == 0) {
                        {
                            u8 file_name_21[256];
                            u8 file_type_22[256];
                            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_21, (s32)file_type_22);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x2013);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 0;
                        return v1;
                    }
                    v8 = fn_00932c30(v10, 9, *(s8 *)(v9 + 5), *(s32 *)local_430);
                    if (v8 != *(s8 *)(v5 * 6 + v6 + 5)) {
                        {
                            u8 file_name_23[256];
                            u8 file_type_24[256];
                            fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name_23, (s32)file_type_24);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 0x201a);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        v1 = 0;
                        return v1;
                    }
                }
                v5 = v5 + 1;
            } while (v5 < v4);
            goto L71_l;
        }
    L71_l:;
        ;
        v3 = fn_00932c30(*(s32 *)(self + 8), 4, *(s32 *)g_00ae2350, *(s32 *)local_430);
        v2 = *(s32 *)g_00ae2350;
        if (v3 != v2) {
            memset((s32 *)*(s32 *)(self + 8), -1, v2 * 4);
        }
        fn_00932c30(*(s32 *)(self + 54), 1, *(s32 *)g_00ae2350, *(s32 *)local_430);
        fn_00932b00((u32)local_430);
        v1 = 1;
        return v1;
    }
    ;
    v1 = 0;
    return v1;
}
