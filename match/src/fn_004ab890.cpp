#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
#pragma pack(push, 1)
struct Self4ab { u8 pad[25]; u8 *p; u8 pad2[4]; s32 n; };
#pragma pack(pop)
struct T {
    u32 fn_004ab890(s32);
};

u32 T::fn_004ab890(s32 a1)
{
    s32 self = (s32)this;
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
    s32 v12;
    s32 v13;
    s32 v14;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1757);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v14 = self + 16;
    if (fn_00945bfe(v14, 4, 1, a1) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x175e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v11 = self + 20;
    if (fn_00945bfe(v11, 4, 1, a1) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1765);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v13 = *(s32 *)v14;
    if (v13 != 0) {
        v12 = fn_00944e46(v13 * 118);
        *(s32 *)(self + 12) = v12;
        if (v12 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x1770);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        if (fn_00945bfe(v12, 118, *(s32 *)v11, a1) != *(s32 *)v11) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 0x1777);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    }
    v10 = self + 29;
    if (fn_00945bfe(v10, 4, 1, a1) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 0x177f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v5 = self + 33;
    if (fn_00945bfe(v5, 4, 1, a1) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 0x1786);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v9 = *(s32 *)v10;
    v1 = 0;
    v1 = 0;
    if (v9 != 0) {
        v6 = fn_00944e46(v9 * 45);
        *(s32 *)(self + 25) = v6;
        if (v6 == 0) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_13, (s32)file_type_14);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_13, file_type_14, 0x1791);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        if (abs(*(s32 *)g_00dd7110) < 0x3e015) {
            for (v7 = 0; v7 < *(s32 *)v5; v7 = v7 + 1) {

                    if (fn_00945bfe(((u32)(0) + v7 * 45) + *(s32 *)(self + 25), 29, 1, a1) != 1) {
                        {
                            u8 file_name_15[256];
                            u8 file_type_16[256];
                            fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_15, (s32)file_type_16);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_15, file_type_16, 0x179c);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        fn_005cc7d0();
                        fn_005a8f60();
                        fn_00945934(-1);
                    }
                    *(s16 *)(((u32)(0) + v7 * 45) + *(s32 *)(self + 25) + 29) = 0;
                    *(s16 *)(((u32)(0) + v7 * 45) + *(s32 *)(self + 25) + 31) = 0;
                    *(s16 *)(((u32)(0) + v7 * 45) + *(s32 *)(self + 25) + 33) = 0;
                    *(s16 *)(((u32)(0) + v7 * 45) + *(s32 *)(self + 25) + 35) = 0;
                    *(s16 *)(((u32)(0) + v7 * 45) + *(s32 *)(self + 25) + 37) = 0;
                    *(s16 *)(((u32)(0) + v7 * 45) + *(s32 *)(self + 25) + 39) = 0;
                }
            v1 = 0;
        } else {
            if (fn_00945bfe(v6, 45, *(s32 *)v5, a1) != *(s32 *)v5) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_17, file_type_18, 0x17ac);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_005cc7d0();
                fn_005a8f60();
                fn_00945934(-1);
            }
        }
    }
    if (abs(*(s32 *)g_00dd7110) > 0x3e007 && fn_00945bfe(self + 1386, 100, 1, a1) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_19, (s32)file_type_20);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_19, file_type_20, 0x17b7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 38, 617, 1, a1) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_21, (s32)file_type_22);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_21, file_type_22, 0x17bf);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 655, 617, 1, a1) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_23, (s32)file_type_24);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_23, file_type_24, 0x17c6);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 1272, 4, 1, a1) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_25, (s32)file_type_26);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_25, file_type_26, 0x17cd);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 1276, 4, 1, a1) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_27, (s32)file_type_28);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_27, file_type_28, 0x17d4);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 1280, 2, 1, a1) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_29, (s32)file_type_30);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_29, file_type_30, 0x17db);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 1286, 92, 1, a1) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_31, (s32)file_type_32);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_31, file_type_32, 0x17e2);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 1378, 4, 1, a1) != 1) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_33, (s32)file_type_34);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_33, file_type_34, 0x17e9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v2 = self + 4;
    if (fn_00945bfe(v2, 4, 1, a1) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_35, (s32)file_type_36);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_35, file_type_36, 0x17f0);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (fn_00945bfe(self + 8, 4, 1, a1) != 1) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_37, (s32)file_type_38);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_37, file_type_38, 0x17f7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
            *(s32 *)g_00b67a34 = v1;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v4 = *(s32 *)v2;
    if (v4 != v1) {
        v3 = fn_00944e46(v4 * 28);
        *(s32 *)self = v3;
        if (v3 == v1) {
            {
                u8 file_name_39[256];
                u8 file_type_40[256];
                fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_39, (s32)file_type_40);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_39, file_type_40, 0x1802);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        if (fn_00945bfe(v3, 28, *(s32 *)v2, a1) != *(s32 *)v2) {
            {
                u8 file_name_41[256];
                u8 file_type_42[256];
                fn_00944cff((u32)g_0099ca94, v1, v1, (s32)file_name_41, (s32)file_type_42);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_41, file_type_42, 0x1809);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
    } else {
        *(s32 *)self = v1;
    }
    return 1;
}
