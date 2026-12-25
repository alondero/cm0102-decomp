#include "match.h"
#include "classes.h"
void before() {}
struct fn_0083b360_005a53c0 { u8 body[0x24]; fn_0083b360_005a53c0(); ~fn_0083b360_005a53c0() {} };

struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits5_1 {
    u8 before : 5;
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a825a4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00844740();
struct T {
    Date fn_00417c10(s32);
    void fn_00839e60(s32);
    void fn_0083a9d0(s32);
};

void T::fn_0083a9d0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[8];
    s32 local_100004;
    s32 v1;
    s32 v2;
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
    v22 = self + 8;
    if (fn_00932c30(v22, 4, 1, a1) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 723);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v25 = *(s32 *)v22;
    *(s32 *)(self + 16) = v25;
    *(s32 *)(self + 20) = v25;
    v24 = v25 * 8;
    *(s32 *)(self + 12) = v25;
    *(s32 *)self = fn_00944e46(v24);
    v23 = fn_00944e46(*(s32 *)(self + 12) * 8);
    v21 = *(s32 *)self;
    v18 = 0;
    *(s32 *)(self + 4) = v23;
    if ((v21 == 0 || v23 == 0) && *(s32 *)v22 != 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 739);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v18;
        }
        return;
    }
    v20 = *(s32 *)(self + 16);
    if (fn_00932c30(v21, 8, v20, a1) != v20) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 746);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v18;
        }
        return;
    }
    memcpy((s32 *)*(s32 *)(self + 4), (s32 *)*(s32 *)self, v20 * 8);
    fn_00945333(*(s32 *)(self + 4), *(s32 *)(self + 20), 8, (u32)fn_00844740);
    if (abs(g_00dd7110) < 0x3e016) {
        if (fn_00932c30((u32)&local_100004, 4, 1, a1) != 1) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 764);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v17 = fn_00944e46(*&local_100004 * 21);
        v18 = 0;
        if (v17 == 0 && *&local_100004 != 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 773);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v18;
            }
            return;
        }
        v19 = fn_00932c30(v17, 21, *&local_100004, a1);
        if (v19 != *&local_100004) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_9, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 781);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v18;
            }
            return;
        }
        fn_009452ca(v17);
    }
    v15 = 0;
    v16 = self + 152;
    while (v15 < 16) {
        if (abs(g_00dd7110) <= 0x3e016 && v15 >= 15) {
            *(s32 *)v16 = 0;
        } else if (fn_00932c30(v16, 4, 1, a1) != 1) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 796);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        v15 = v15 + 1;
        v16 = v16 + 4;
    }
    v14 = self + 216;
    if (fn_00932c30(v14, 4, 1, a1) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 809);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v10 = 6;
    do {
        v11 = 0;
        while (v11 < 16) {
            v13 = fn_00944e46(*(s32 *)v14 * 12);
            *(s32 *)(self + v10 * 4 + v11 * 4) = v13;
            if (v13 == 0) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 823);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
            if (abs(g_00dd7110) < 0x3e017 && v11 == 15) {
                *(s32 *)*(s32 *)(self + 84) = -1;
            } else {
                v12 = fn_00932c30(v13, 12, *(s32 *)(self + v11 * 4 + 152), a1);
                if (v12 != *(s32 *)(self + v11 * 4 + 152)) {
                    {
                        u8 file_name_17[256];
                        u8 file_type_18[256];
                        fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_17, (s32)file_type_18);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 837);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return;
                }
            }
            v11 = v11 + 1;
        }
        v10 = v10 + 16;
    } while (v10 < 38);
    v9 = fn_00932c30(*(s32 *)(self + 220), 9, *(s32 *)g_00ae235c, a1);
    v8 = *(s32 *)g_00ae235c;
    if (v9 != v8) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            fn_00944cff((u32)g_00a825a4, 0, 0, (s32)file_name_19, (s32)file_type_20);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 847);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = 0;
    if (v8 > 0) {
        *(s32 *)&frame__0 = 0;
        v2 = 0;
        do {
            v7 = *(s32 *)(self + 220) + v2 * 9;
            if (*(s32 *)v7 != v1) {
                v6 = *(s16 *)(*(s32 *)&frame__0 + *(s32 *)g_00ae23b4 + 128);
                if (*(s16 *)(v7 + 5) < v6) {
                    *(s16 *)(v7 + 5) = v6;
                }
                *(s32 *)(*(s32 *)(self + 220) + v2 * 9) = fn_00944e46(1480);
                v5 = *(s32 *)(*(s32 *)(self + 220) + v2 * 9);
                if (v5 == v1) {
                    {
                        u8 file_name_21[256];
                        u8 file_type_22[256];
                        fn_00944cff((u32)g_00a825a4, v1, v1, (s32)file_name_21, (s32)file_type_22);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 866);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                        *(s32 *)g_00b67a34 = v1;
                    }
                    return;
                }
                if (abs(g_00dd7110) > 0x3e016) {
                    if (fn_00932c30(v5, 37, 40, a1) == 40) {
                    } else {
                        {
                            u8 file_name_23[256];
                            u8 file_type_24[256];
                            fn_00944cff((u32)g_00a825a4, v1, v1, (s32)file_name_23, (s32)file_type_24);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 876);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                            *(s32 *)g_00b67a34 = v1;
                        }
                        return;
                    }
                } else {
                    fn_0083b360_005a53c0 o_frame_220[25];
                    if (fn_00932c30((u32)(u8 *)&o_frame_220, 36, 25, a1) != 25) {
                        {
                            u8 file_name_25[256];
                            u8 file_type_26[256];
                            fn_00944cff((u32)g_00a825a4, v1, v1, (s32)file_name_25, (s32)file_type_26);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 888);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                            *(s32 *)g_00b67a34 = v1;
                        }
                        return;
                    }
                    v4 = (u32)((u8 *)&o_frame_220 + 2);
                    do {
                        *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1) = 11;
                        if (v1 >= 925) {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 1) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 3) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 7) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 11) = 0;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 15) = -1;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 19) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36) | 30;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 23) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36) & 254;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 35) = -1;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36) = *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36) & 223;
                            ((T *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 27))->fn_00417c10((u32)&(Date(1, 1997)));
                        } else {
                            *(s16 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 1) = *(s16 *)(v4 - 2);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 3) = *(s32 *)v4;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 7) = *(s32 *)(v4 + 4);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 11) = *(s32 *)(v4 + 8);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 15) = *(s32 *)(v4 + 12);
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 19) = *(s32 *)(v4 + 16);
                            ((Bits1_4 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36))->field = ((Bits1_4 *)(v4 + 33))->field;
                            *(s32 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 23) = *(s32 *)(v4 + 20);
                            ((Bits0_1 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36))->field = ((Bits0_1 *)(v4 + 33))->field;
                            *(s8 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 35) = *(s8 *)(v4 + 32);
                            ((Bits5_1 *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 36))->field = ((Bits5_1 *)(v4 + 33))->field;
                            ((T *)(*(s32 *)(*(s32 *)(self + 220) + v2 * 9) + v1 + 27))->fn_00417c10(v4 + 24);
                        }
                        v1 = v1 + 37;
                        v4 = v4 + 36;
                    } while (v1 < 1480);
                    v1 = 0;
                }
            }
            v2 = v2 + 1;
            *(s32 *)&frame__0 += 581;
        } while (v2 < *(s32 *)g_00ae235c);
        goto L75_l;
    }
    v1 = 0;
L75_l:;
    ;
    if (abs(g_00dd7110) < 0x3e017) {
        ((T *)self)->fn_00839e60(v1);
    }
}
