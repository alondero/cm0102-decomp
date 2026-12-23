#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4674[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    s32 fn_00580130(s32);
    void fn_0068d0d0(s32, s16);
};

s32 T::fn_00580130(s32 a1)
{
    s32 self = (s32)this;
    s32 local_254;
    u8 local_250[80];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (fn_00945bfe((u32)&local_254, 4, 1, a1) != 1) {
        v1 = 0;
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1610);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return 0;
    }
    v1 = 0;
    for (v2 = 0; v2 < *&local_254; v2 = v2 + 1) {
        if (fn_00945bfe((u32)local_250, 79, 1, a1) != 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1618);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        v7 = *(s32 *)(local_250 + 12);
        if (v7 == -1) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1626);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        v6 = *(s32 *)g_00ae23b4;
        v5 = *(s32 *)(local_250 + 16);
        *(s32 *)(local_250 + 28) = v7 * 581 + v6;
        if (v5 == -1) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1633);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        *(s32 *)(local_250 + 32) = v6 + v5 * 581;
        v4 = *(s32 *)local_250;
        if (v4 == -1) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_7, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 1641);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v1;
            }
            return 0;
        }
        v3 = *(s32 *)(local_250 + 4);
        *(s32 *)(local_250 + 20) = v4 * 107 + *(s32 *)g_00ae23d0;
        if (v3 == -1) {
            *(s32 *)(local_250 + 24) = 0;
        } else {
            *(s32 *)(local_250 + 24) = *(s32 *)g_00ae23b0 + v3 * 78;
        }
        ((T *)*(s32 *)(self + 16))->fn_0068d0d0((u32)local_250, 79);
    }
    if (fn_00945bfe(self + 246, 1, 1, a1) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 1667);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return 0;
    }
    if (fn_00945bfe(self + 251, 4, 1, a1) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            fn_00944cff((u32)g_009c4674, 0, 0, (s32)file_name_11, (s32)file_type_12);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 1674);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return 0;
    }
    return 1;
}
