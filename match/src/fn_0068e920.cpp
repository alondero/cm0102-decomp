#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_009f18d8[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
s32 fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    u32 fn_0068e920(s32);
};

u32 T::fn_0068e920(s32 a1)
{
    s32 self = (s32)this;
    s32 local_218;
    s32 local_214;
    s32 local_210;
    s32 local_20c;
    s32 local_208;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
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
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 538);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    *&local_218 = fn_009326e0(a1, (u32)g_009f18d8, 1, 22, 4);
    if (*&local_218 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 546);
            v11 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v11;
    }
    if (fn_00932e10((u32)g_00ae235c, 4, 1, *&local_218) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 552);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    if (*(s32 *)g_00ae235c == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 558);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    if (fn_00932e10(*(s32 *)self, 73, *(s32 *)g_00ae235c, *&local_218) != *(s32 *)g_00ae235c) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_7, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 564);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    *&local_208 = *(s16 *)*(s32 *)(self + 8);
    if (fn_00932e10((u32)&local_208, 4, 1, *&local_218) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 573);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    *(s32 *)(*(s32 *)(self + 8) + 10) = *(s32 *)(*(s32 *)(self + 8) + 2);
    for (v9 = 0; v9 < *(s16 *)*(s32 *)(self + 8); v9 = v9 + 1) {
        v10 = ((T *)*(s32 *)(self + 8))->fn_0068d1b0();
        if (v10 == 0) {
            {
                u8 file_name_11[256];
                u8 file_type_12[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_11, (s32)file_type_12);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 583);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
        if (fn_00932e10(v10, 38, 1, *&local_218) != 1) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 589);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
    }
    *&local_204 = *(s16 *)*(s32 *)(self + 4);
    if (fn_00932e10((u32)&local_204, 4, 1, *&local_218) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_15, (s32)file_type_16);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 598);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
    for (v7 = 0; v7 < *(s16 *)*(s32 *)(self + 4); v7 = v7 + 1) {
        v8 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
        if (v8 == 0) {
            {
                u8 file_name_17[256];
                u8 file_type_18[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_17, (s32)file_type_18);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 608);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
        if (fn_00932e10(v8, 6, 1, *&local_218) != 1) {
            {
                u8 file_name_19[256];
                u8 file_type_20[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_19, (s32)file_type_20);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 614);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
    }
    *&local_214 = *(s16 *)*(s32 *)(self + 12);
    if (fn_00932e10((u32)&local_214, 4, 1, *&local_218) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_21, (s32)file_type_22);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 623);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    *(s32 *)(*(s32 *)(self + 12) + 10) = *(s32 *)(*(s32 *)(self + 12) + 2);
    for (v5 = 0; v5 < *(s16 *)*(s32 *)(self + 12); v5 = v5 + 1) {
        v6 = ((T *)*(s32 *)(self + 12))->fn_0068d1b0();
        if (v6 == 0) {
            {
                u8 file_name_23[256];
                u8 file_type_24[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_23, (s32)file_type_24);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 633);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
        if (fn_00932e10(v6, 14, 1, *&local_218) != 1) {
            {
                u8 file_name_25[256];
                u8 file_type_26[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_25, (s32)file_type_26);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 639);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
    }
    *&local_210 = *(s16 *)*(s32 *)(self + 16);
    if (fn_00932e10((u32)&local_210, 4, 1, *&local_218) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_27, (s32)file_type_28);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 648);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    *(s32 *)(*(s32 *)(self + 16) + 10) = *(s32 *)(*(s32 *)(self + 16) + 2);
    for (v3 = 0; v3 < *(s16 *)*(s32 *)(self + 16); v3 = v3 + 1) {
        v4 = ((T *)*(s32 *)(self + 16))->fn_0068d1b0();
        if (v4 == 0) {
            {
                u8 file_name_29[256];
                u8 file_type_30[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_29, (s32)file_type_30);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 658);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
        if (fn_00932e10(v4, 4, 1, *&local_218) != 1) {
            {
                u8 file_name_31[256];
                u8 file_type_32[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_31, (s32)file_type_32);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 664);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
    }
    *&local_20c = *(s16 *)*(s32 *)(self + 20);
    if (fn_00932e10((u32)&local_20c, 4, 1, *&local_218) != 1) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_33, (s32)file_type_34);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 674);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return fn_00932b00((u32)&local_218);
    }
    *(s32 *)(*(s32 *)(self + 20) + 10) = *(s32 *)(*(s32 *)(self + 20) + 2);
    for (v1 = 0; v1 < *(s16 *)*(s32 *)(self + 20); v1 = v1 + 1) {
        v2 = ((T *)*(s32 *)(self + 20))->fn_0068d1b0();
        if (v2 == 0) {
            {
                u8 file_name_35[256];
                u8 file_type_36[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_35, (s32)file_type_36);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 684);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
        if (fn_00932e10(v2, 25, 1, *&local_218) != 1) {
            {
                u8 file_name_37[256];
                u8 file_type_38[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name_37, (s32)file_type_38);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 690);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return fn_00932b00((u32)&local_218);
        }
    }
    return fn_00932b00((u32)&local_218);
}
