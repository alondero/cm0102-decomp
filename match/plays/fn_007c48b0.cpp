#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_3 {
    u8 field : 3;
};
struct Bits3_5 {
    u8 before : 3;
    u8 field : 5;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00a78310[];
extern "C" u8 g_00a78340[];
extern "C" u8 g_00a784d8[];
extern "C" u8 g_00a784e8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
void fn_0090cc50(s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_0094643a(s32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    void fn_0058e330();
    void fn_0058e9b0(s32, s32, s32);
    s32 fn_0058f120(s32, s32);
    void fn_0068d040();
    void fn_0068d080();
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    u32 fn_007c48b0(s32);
};

u32 T::fn_007c48b0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame__0[44];
    u8 local_254[8];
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
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3354);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    *(s32 *)local_254 = fn_009326e0(a1, (u32)g_00a784e8, 0, 22, 4);
    if (*(s32 *)local_254 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3362);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v30 = self + 8;
    if (fn_00932c30(v30, 4, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 3369);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v25 = self + 12;
    if (fn_00932c30(v25, 4, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 3377);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v27 = fn_00944e46(*(s32 *)v30 * 32);
    *(s32 *)(self + 4) = v27;
    if (v27 == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 3386);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (abs(g_00dd7110) < 0x3e015) {
        v28 = 0;
        if (*(s32 *)v25 > 0) {
            v29 = 0;
            do {
                if (fn_00932c30(v29 + *(s32 *)(self + 4), 16, 1, *(s32 *)local_254) != 1) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_9, (s32)file_type_10);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 3398);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    fn_005cc7d0();
                    fn_005a8f60();
                    fn_00945934(-1);
                }
                v28 = v28 + 1;
                *(s16 *)(v29 + *(s32 *)(self + 4) + 16) = 0;
                *(s16 *)(v29 + *(s32 *)(self + 4) + 18) = 0;
                *(s16 *)(v29 + *(s32 *)(self + 4) + 20) = 0;
                *(s16 *)(v29 + *(s32 *)(self + 4) + 22) = 0;
                *(s16 *)(v29 + *(s32 *)(self + 4) + 24) = 0;
                *(s16 *)(v29 + *(s32 *)(self + 4) + 26) = 0;
                *(s32 *)(v29 + *(s32 *)(self + 4) + 28) = 0;
                v29 = v29 + 32;
            } while (v28 < *(s32 *)(self + 12));
        }
    } else {
        v26 = fn_00932c30(v27, 32, *(s32 *)v25, *(s32 *)local_254);
        if (v26 != *(s32 *)v25) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 3416);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    v22 = self + 52;
    if (fn_00932c30(v22, 4, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 3425);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v24 = fn_00944e46(*(s32 *)v22 * 39);
    *(s32 *)(self + 48) = v24;
    if (v24 == 0) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_15, (s32)file_type_16);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 3434);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v23 = fn_00932c30(v24, 39, *(s32 *)v22, *(s32 *)local_254);
    if (v23 != *(s32 *)v22) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_17, (s32)file_type_18);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 3442);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00932c30(self + 16, 8, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_19, (s32)file_type_20);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 3450);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00932c30(self + 24, 8, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_21, (s32)file_type_22);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 3458);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00932c30(self + 32, 8, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_23, (s32)file_type_24);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 3466);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00932c30(self + 40, 8, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_25, (s32)file_type_26);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 3474);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00932c30(self + 56, 4, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_27, (s32)file_type_28);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 3482);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v18 = self + 64;
    if (fn_00932c30(v18, 4, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_29, (s32)file_type_30);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 3490);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)local_254);
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 68, 4, 1, *(s32 *)local_254) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_31, (s32)file_type_32);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 3496);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00932b00((u32)local_254);
    } else {
        v21 = fn_00944e46(*(s32 *)v18 * 6);
        v20 = *(s32 *)v18;
        *(s32 *)(self + 60) = v21;
        if (v20 == 0) {
            {
                u8 file_name_33[256];
                u8 file_type_34[256];
                fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_33, (s32)file_type_34);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 3503);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        v19 = fn_00932c30(v21, 6, v20, *(s32 *)local_254);
        if (v19 != *(s32 *)v18) {
            {
                u8 file_name_35[256];
                u8 file_type_36[256];
                fn_00944cff((u32)g_00a78310, 0, 0, (s32)file_name_35, (s32)file_type_36);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 3507);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00932b00((u32)local_254);
        } else {
            fn_00932b00((u32)local_254);
            if (abs(g_00dd7110) < 0x3e015) {
                List o_frame_2c;
                v17 = *(s32 *)self;
                if (v17 != 0) {
                    ((T *)v17)->fn_0058e330();
                    fn_00944c94(v17);
                }
                v15 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_00a78340), 27);
                *(s32 *)self = v15;
                v4 = (u32)new fn_0058e280((u32)g_00a784d8, 43);
                v13 = *(s32 *)(self + 52);
                *(s32 *)(local_254 + 4) = 0;
                if (v13 > 0) {
                    v8 = 0;
                    do {
                        v9 = ((T *)*(s32 *)self)->fn_0058f120(*(s32 *)(*(s32 *)(self + 48) + v8 + 24), *(s32 *)(*(s32 *)(self + 48) + v8 + 28));
                        if (v9 != 0) {
                            *(s32 *)(v9 + 10) = *(s32 *)(v9 + 2);
                            v10 = ((T *)v9)->fn_0068d1b0();
                            if (v10 != 0) {
                                do {
                                    *(s16 *)&frame__0 = *(s16 *)v10;
                                    v12 = v10 + 6;
                                    *(s32 *)((u8 *)&frame__0 + 2) = *(s32 *)(v10 + 2);
                                    *(s32 *)((u8 *)&frame__0 + 6) = *(s32 *)v12;
                                    *(s32 *)((u8 *)&frame__0 + 10) = *(s32 *)(v12 + 4);
                                    *(s32 *)((u8 *)&frame__0 + 14) = *(s32 *)(v12 + 8);
                                    *(s32 *)((u8 *)&frame__0 + 18) = *(s32 *)(v12 + 12);
                                    *(s32 *)((u8 *)&frame__0 + 38) = *(s32 *)(v10 + 22);
                                    ((Bits0_3 *)((u8 *)&frame__0 + 42))->field = ((Bits0_3 *)(v10 + 26))->field;
                                    v11 = *(s8 *)(v10 + 26);
                                    *(s16 *)((u8 *)&frame__0 + 22) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 24) = 0;
                                    ((Bits3_5 *)((u8 *)&frame__0 + 42))->field = (u8)v11 >> 3;
                                    *(s16 *)((u8 *)&frame__0 + 26) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 28) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 30) = 0;
                                    *(s16 *)((u8 *)&frame__0 + 32) = 0;
                                    *(s32 *)((u8 *)&frame__0 + 34) = 0;
                                    ((T *)(u32)(u8 *)&o_frame_2c)->fn_0068d0d0((u32)(u8 *)&frame__0, 43);
                                    v10 = ((T *)v9)->fn_0068d1b0();
                                } while (v10 != 0);
                            }
                            *(s32 *)(*(s32 *)(self + 48) + v8 + 24) = -1;
                            *(s32 *)(*(s32 *)(self + 48) + v8 + 28) = -1;
                            ((T *)v4)->fn_0058e9b0(*(s32 *)(self + 48) + v8 + 24, *(s32 *)(self + 48) + v8 + 28, (u32)(u8 *)&o_frame_2c);
                            ((T *)(u32)(u8 *)&o_frame_2c)->fn_0068d080();
                            ((T *)v9)->fn_0068d040();
                            fn_00944c94(v9);
                        } else {
                            *(s32 *)(*(s32 *)(self + 48) + v8 + 24) = -1;
                            *(s32 *)(*(s32 *)(self + 48) + v8 + 28) = -1;
                        }
                        v6 = *(s32 *)(self + 52);
                        v7 = *(s32 *)(local_254 + 4) + 1;
                        v8 = v8 + 39;
                        *(s32 *)(local_254 + 4) = v7;
                    } while (v7 < v6);
                }
                v5 = *(s32 *)self;
                if (v5 != 0) {
                    ((T *)v5)->fn_0058e330();
                    fn_00944c94(v5);
                }
                if (v4 != 0) {
                    ((T *)v4)->fn_0058e330();
                    fn_00944c94(v4);
                }
                fn_0094643a(fn_0090bde0((u32)g_00987da0, (u32)g_00a78340));
                fn_0090cc50((u32)g_00a784d8, fn_0090bde0((u32)g_00987da0, (u32)g_00a78340));
                fn_0094643a((u32)g_00a784d8);
                v2 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_00a78340), 43);
                *(s32 *)self = v2;
            }
            v1 = 1;
            return v1;
        }
    }
    v1 = 0;
    return v1;
    return v1;
}
