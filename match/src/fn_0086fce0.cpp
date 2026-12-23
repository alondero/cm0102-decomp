#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a83b78[];
extern "C" u8 g_00a84a64[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2368[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
void fn_00932b00(s32);
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0086fce0(s32);
};

u32 T::fn_0086fce0(s32 a1)
{
    s32 self = (s32)this;
    s32 local_204;
    s32 v1;
    s32 v2;
    v1 = fn_009326e0(a1, (u32)g_00a84a64, 0, 22, 4);
    *&local_204 = v1;
    if (v1 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x1103);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    for (v2 = 0; v2 < *(s32 *)g_00ae2368 + 16; v2 = v2 + 1) {
        if (abs(*(s32 *)g_00dd7110) < 0x3e031) {
            if (fn_00932c30(*(s32 *)(self + 8) + v2 * 210, 206, 1, v1) != 1) {
                {
                    u8 local_200_1[256];
                    {
                        u8 local_100_2[256];
                        {
                            u8 file_name_3[256];
                            u8 file_type_4[256];
                            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_3, (s32)file_type_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 0x1110);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return 0;
                    }
                }
            }
            *(s32 *)(*(s32 *)(self + 8) + v2 * 210 + 206) = 0;
        } else {
            if (fn_00932c30(*(s32 *)(self + 8) + v2 * 210, 210, 1, v1) != 1) {
                {
                    u8 local_200_5[256];
                    {
                        u8 local_100_6[256];
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_7, (s32)file_type_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_7, (s32)file_type_8, 0x111c);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        return 0;
                    }
                }
            }
        }
        v1 = *&local_204;
    }
    if (fn_00932c30(*(s32 *)(self + 12), 8, *(s32 *)g_00ae2364, v1) != *(s32 *)g_00ae2364) {
        {
            u8 local_200_9[256];
            {
                u8 local_100_10[256];
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_11, (s32)file_type_12, 0x1126);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    if (fn_00932c30(*(s32 *)(self + 16), 8, *(s32 *)g_00ae235c, *&local_204) != *(s32 *)g_00ae235c) {
        {
            u8 local_200_13[256];
            {
                u8 local_100_14[256];
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_15, (s32)file_type_16, 0x112d);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    if (fn_00932c30(self + 20, 2, 1, *&local_204) != 1) {
        {
            u8 local_200_17[256];
            {
                u8 local_100_18[256];
                {
                    u8 file_name_19[256];
                    u8 file_type_20[256];
                    fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_19, (s32)file_type_20);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_19, (s32)file_type_20, 0x1134);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    if (fn_00932c30(self + 22, 2, 1, *&local_204) != 1) {
        {
            u8 local_200_21[256];
            {
                u8 local_100_22[256];
                {
                    u8 file_name_23[256];
                    u8 file_type_24[256];
                    fn_00944cff((u32)g_00a83b78, 0, 0, (s32)file_name_23, (s32)file_type_24);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_23, (s32)file_type_24, 0x113b);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
        }
    }
    fn_00932b00((u32)&local_204);
    return 1;
}
