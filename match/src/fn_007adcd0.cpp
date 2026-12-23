#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a6bf9c[];
extern "C" u8 g_00a701a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    u32 fn_007adcd0(s32);
};

u32 T::fn_007adcd0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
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
    s32 v17;
    s32 v18;
    s32 v19;
    if (a1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1a9d);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    v19 = fn_009326e0(a1, (u32)g_00a701a4, 0, 22, 4);
    *&local_204 = v19;
    if (v19 == 0) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 0x1aa5);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    v15 = self + 8;
    if (fn_00932c30(v15, 4, 1, v19) != 1) {
        {
            u8 local_200_5[256];
            {
                u8 local_100_6[256];
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 0x1aac);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v18 = *(s32 *)v15 + 250;
    *(s32 *)(self + 12) = v18;
    v17 = fn_00945667(*(s32 *)(self + 4), v18 * 26);
    *(s32 *)(self + 4) = v17;
    if (v17 == 0) {
        {
            u8 local_200_9[256];
            {
                u8 local_100_10[256];
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_11, (s32)file_type_12, 0x1ab6);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v16 = *(s32 *)v15;
    if (v16 != 0 && fn_00932c30(v17, 26, v16, *&local_204) != *(s32 *)v15) {
        {
            u8 local_200_13[256];
            {
                u8 local_100_14[256];
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_15, (s32)file_type_16, 0x1abe);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v11 = self + 20;
    if (fn_00932c30(v11, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_17[256];
            {
                u8 local_100_18[256];
                {
                    u8 file_name_19[256];
                    u8 file_type_20[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_19, (s32)file_type_20);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_19, (s32)file_type_20, 0x1ac7);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v14 = *(s32 *)v11 + 250;
    *(s32 *)(self + 24) = v14;
    v13 = fn_00945667(*(s32 *)(self + 16), v14 * 12);
    *(s32 *)(self + 16) = v13;
    if (v13 == 0) {
        {
            u8 local_200_21[256];
            {
                u8 local_100_22[256];
                {
                    u8 file_name_23[256];
                    u8 file_type_24[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_23, (s32)file_type_24);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_23, (s32)file_type_24, 0x1ad1);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v12 = *(s32 *)v11;
    if (v12 != 0 && fn_00932c30(v13, 12, v12, *&local_204) != *(s32 *)v11) {
        {
            u8 local_200_25[256];
            {
                u8 local_100_26[256];
                {
                    u8 file_name_27[256];
                    u8 file_type_28[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_27, (s32)file_type_28);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_27, (s32)file_type_28, 0x1ad9);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v6 = self + 32;
    if (fn_00932c30(v6, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_29[256];
            {
                u8 local_100_30[256];
                {
                    u8 file_name_31[256];
                    u8 file_type_32[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_31, (s32)file_type_32);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_31, (s32)file_type_32, 0x1ae2);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v9 = *(s32 *)v6 + 250;
    *(s32 *)(self + 36) = v9;
    v8 = fn_00945667(*(s32 *)(self + 28), v9 * 16);
    *(s32 *)(self + 28) = v8;
    if (v8 == 0) {
        {
            u8 local_200_33[256];
            {
                u8 local_100_34[256];
                {
                    u8 file_name_35[256];
                    u8 file_type_36[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_35, (s32)file_type_36);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_35, (s32)file_type_36, 0x1aec);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v7 = *(s32 *)v6;
    if (v7 != 0 && fn_00932c30(v8, 16, v7, *&local_204) != *(s32 *)v6) {
        {
            u8 local_200_37[256];
            {
                u8 local_100_38[256];
                {
                    u8 file_name_39[256];
                    u8 file_type_40[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_39, (s32)file_type_40);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_39, (s32)file_type_40, 0x1af4);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v1 = self + 64;
    if (fn_00932c30(v1, 4, 1, *&local_204) != 1) {
        {
            u8 local_200_41[256];
            {
                u8 local_100_42[256];
                {
                    u8 file_name_43[256];
                    u8 file_type_44[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_43, (s32)file_type_44);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_43, (s32)file_type_44, 0x1afd);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v4 = *(s32 *)v1 + 250;
    *(s32 *)(self + 68) = v4;
    v3 = fn_00945667(*(s32 *)(self + 60), v4 * 16);
    *(s32 *)(self + 60) = v3;
    if (v3 == 0) {
        {
            u8 local_200_45[256];
            {
                u8 local_100_46[256];
                {
                    u8 file_name_47[256];
                    u8 file_type_48[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_47, (s32)file_type_48);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_47, (s32)file_type_48, 0x1b07);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    v2 = *(s32 *)v1;
    if (v2 != 0 && fn_00932c30(v3, 16, v2, *&local_204) != *(s32 *)v1) {
        {
            u8 local_200_49[256];
            {
                u8 local_100_50[256];
                {
                    u8 file_name_51[256];
                    u8 file_type_52[256];
                    fn_00944cff((u32)g_00a6bf9c, 0, 0, (s32)file_name_51, (s32)file_type_52);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_51, (s32)file_type_52, 0x1b0f);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00932b00((u32)&local_204);
                return 0;
            }
        }
    }
    fn_00932b00((u32)&local_204);
    return 1;
}
