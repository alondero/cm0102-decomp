#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" Date o_frame_0;
extern "C" Date o_frame_8;
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74438[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    Date fn_00417c10(s32);
    void fn_0068d0d0(s32, s32);
    u32 fn_007b17e0(s32);
};

u32 T::fn_007b17e0(s32 a1)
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
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2045);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self, 4, 1, a1) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2052);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 4, 1, 1, a1) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 2059);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 5, 363, 1, a1) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 2066);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 372, 24, 1, a1) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 2073);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v16 = self + 400;
    if (fn_00932c30(v16, 4, 1, a1) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 2080);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (*(s32 *)v16 < -1) {
        *(s32 *)v16 = -1;
    }
    if (fn_00932c30(self + 396, 4, 1, a1) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 2090);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 404, 1, 1, a1) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_13, (s32)file_type_14);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 2097);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 405, 4, 1, a1) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_15, (s32)file_type_16);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 2104);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (abs(g_00dd7110) > 0x3e010 && fn_00932c30(self + 409, 4, 1, a1) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_17, (s32)file_type_18);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 2113);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (abs(g_00dd7110) > 0x3e039) {
        if (fn_00932c30(self + 413, 4, 1, a1) != 1) {
            {
                u8 file_name_19[256];
                u8 file_type_20[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_19, (s32)file_type_20);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 2123);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
        if (fn_00932c30(self + 417, 4, 1, a1) != 1) {
            {
                u8 file_name_21[256];
                u8 file_type_22[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_21, (s32)file_type_22);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 2129);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v1 = 0;
            return v1;
        }
    }
    if (fn_00932c30(self + 429, 8, 1, a1) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_23, (s32)file_type_24);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 2137);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (abs(g_00dd7110) > 0x3e010 && fn_00932c30(self + 421, 8, 1, a1) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_25, (s32)file_type_26);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 2146);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 437, 1, 1, a1) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_27, (s32)file_type_28);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 2154);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 438, 8, 1, a1) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_29, (s32)file_type_30);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 2161);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 446, 8, 1, a1) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_31, (s32)file_type_32);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 2168);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 454, 4, 10, a1) != 10) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_33, (s32)file_type_34);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 2175);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v11 = self + 498;
    if (fn_00932c30(v11, 4, 1, a1) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_35, (s32)file_type_36);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 2182);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v10 = self + 502;
    if (fn_00932c30(v10, 4, 1, a1) != 1) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_37, (s32)file_type_38);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 2189);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    v15 = *(s32 *)(self + 494);
    if (v15 != 0) {
        fn_009452ca(v15);
        *(s32 *)(self + 494) = 0;
    }
    v14 = *(s32 *)v11;
    if (v14 > 0) {
        v13 = fn_00944e46(v14 * 45);
        *(s32 *)(self + 494) = v13;
        if (v13 == 0) {
            {
                u8 file_name_39[256];
                u8 file_type_40[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_39, (s32)file_type_40);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 2207);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        if (*(s32 *)v10 > 0) {
            if (abs(g_00dd7110) > 0x3e032) {
                v12 = fn_00932c30(v13, 45, *(s32 *)v10, a1);
                if (v12 != *(s32 *)v10) {
                    {
                        u8 file_name_41[256];
                        u8 file_type_42[256];
                        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_41, (s32)file_type_42);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 2217);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v1 = 0;
                    return v1;
                }
            } else {
                v3 = fn_00944e46(*(s32 *)v11 * 44);
                v9 = *(s32 *)v10;
                if (fn_00932c30(v3, 44, v9, a1) != v9) {
                    {
                        u8 file_name_43[256];
                        u8 file_type_44[256];
                        fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_43, (s32)file_type_44);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_43, file_type_44, 2227);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    v1 = 0;
                    return v1;
                }
                if (v9 > 0) {
                    v7 = v3 + 24;
                    v4 = 0;
                    do {
                        *(s8 *)(*(s32 *)(self + 494) + v4 * 45 + 41) = *(s8 *)(v7 + 17);
                        *(s32 *)(*(s32 *)(self + 494) + v4 * 45 + 33) = *(s32 *)(v7 + 9);
                        ((T *)(*(s32 *)(self + 494) + v4 * 45 + 24))->fn_00417c10(v7);
                        *(s8 *)(*(s32 *)(self + 494) + v4 * 45 + 42) = *(s8 *)(v7 + 18);
                        *(s32 *)(*(s32 *)(self + 494) + v4 * 45 + 37) = *(s32 *)(v7 + 13);
                        v8 = v4 * 45 + *(s32 *)(self + 494);
                        *(s32 *)v8 = *(s32 *)(v7 - 24);
                        *(s32 *)(v8 + 4) = *(s32 *)(v7 - 20);
                        *(s32 *)(v8 + 8) = *(s32 *)(v7 - 16);
                        *(s32 *)(v8 + 12) = *(s32 *)(v7 - 12);
                        ((T *)(v8 + 16))->fn_00417c10(v7 - 8);
                        v6 = v7 + 44;
                        *(s8 *)(*(s32 *)(self + 494) + v4 * 45 + 43) = *(s8 *)(v7 + 19);
                        *(s8 *)(*(s32 *)(self + 494) + v4 * 45 + 32) = *(s8 *)(v6 - 36);
                        *(s8 *)(*(s32 *)(self + 494) + v4 * 45 + 41) = *(s8 *)(v6 - 27);
                        *(s8 *)(*(s32 *)(self + 494) + v4 * 45 + 44) = -1;
                        v4 = v4 + 1;
                        v7 = v6;
                    } while (v4 < *(s32 *)(self + 502));
                }
                fn_009452ca(v3);
            }
        }
    }
    if (fn_00932c30(self + 506, 153, 1, a1) != 1) {
        {
            u8 file_name_45[256];
            u8 file_type_46[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_45, (s32)file_type_46);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_45, file_type_46, 2254);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 659, 17, 1, a1) != 1) {
        {
            u8 file_name_47[256];
            u8 file_type_48[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_47, (s32)file_type_48);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_47, file_type_48, 2261);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 676, 4, 1, a1) != 1) {
        {
            u8 file_name_49[256];
            u8 file_type_50[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_49, (s32)file_type_50);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_49, file_type_50, 2268);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 680, 4, 1, a1) != 1) {
        {
            u8 file_name_51[256];
            u8 file_type_52[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_51, (s32)file_type_52);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_51, file_type_52, 2275);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (fn_00932c30(self + 684, 4, 1, a1) != 1) {
        {
            u8 file_name_53[256];
            u8 file_type_54[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_53, (s32)file_type_54);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_53, file_type_54, 2282);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
        return v1;
    }
    if (*(s32 *)(self + 400) > -1) {
        v2 = fn_00944cf1(0x51a8);
        if (v2 != 0) {
            if (fn_00932c30(v2, 0x51a8, 1, a1) != 1) {
                {
                    u8 file_name_55[256];
                    u8 file_type_56[256];
                    fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_55, (s32)file_type_56);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_55, file_type_56, 0x1fc3);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                ((T *)(u32)g_00b74438)->fn_0068d0d0(v2, 4);
            }
        } else {
            v2 = 0;
        }
        *(s32 *)(self + 368) = v2;
    }
    v1 = 1;
    return v1;
    return v1;
}
