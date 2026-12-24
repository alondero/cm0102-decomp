#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4a6c[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    void fn_0068d0d0(s32, s16);
    s32 fn_0091a9f0(s32);
};

s32 T::fn_0091a9f0(s32 a1)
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
    if (fn_00945bfe(self + 246, 1, 1, a1) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1683);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v2 = 0;
    if (*(s8 *)(self + 246) == 0) {
        *(s8 *)(self + 255) = 8;
        *(s8 *)(self + 256) = 9;
        *(s8 *)(self + 257) = 10;
    } else {
        if (*(s8 *)(self + 246) == 1) {
            *(s8 *)(self + 255) = 7;
            *(s8 *)(self + 256) = 8;
            *(s8 *)(self + 257) = 9;
        } else {
            if (*(s8 *)(self + 246) == 2) {
                *(s8 *)(self + 255) = 7;
                *(s8 *)(self + 256) = 8;
                *(s8 *)(self + 257) = 9;
            } else {
                *(s8 *)(self + 255) = 6;
                *(s8 *)(self + 256) = 7;
                *(s8 *)(self + 257) = 8;
            }
        }
    }
    if (fn_00945bfe((u32)&local_254, 4, 1, a1) != 1) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 1716);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    for (v5 = 0; v5 < *&local_254; v5 = v5 + 1) {
        if (fn_00945bfe((u32)local_250, 79, 1, a1) != 1) {
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_3, (s32)file_type_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 1724);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        if (*(s32 *)(local_250 + 12) == -1) {
            {
                u8 file_name_4[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_4, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 1732);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v6 = *(s32 *)g_00ae23b4;
        *(s32 *)(local_250 + 28) = *(s32 *)(local_250 + 12) * 581 + v6;
        if (*(s32 *)(local_250 + 16) == -1) {
            {
                u8 file_name_5[256];
                u8 file_type_5[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_5, (s32)file_type_5);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 1739);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        *(s32 *)(local_250 + 32) = v6 + *(s32 *)(local_250 + 16) * 581;
        if (*(s32 *)local_250 == -1) {
            {
                u8 file_name_6[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_6, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_6, 1747);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        *(s32 *)(local_250 + 20) = *(s32 *)local_250 * 107 + *(s32 *)g_00ae23d0;
        if (*(s32 *)(local_250 + 4) == -1) {
            *(s32 *)(local_250 + 24) = 0;
        } else {
            *(s32 *)(local_250 + 24) = *(s32 *)g_00ae23b0 + *(s32 *)(local_250 + 4) * 78;
        }
        ((T *)*(s32 *)(self + 16))->fn_0068d0d0((u32)local_250, 79);
    }
    if (fn_00945bfe(self + 251, 4, 1, a1) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_7[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_7, (s32)file_type_7);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_7, 1773);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (fn_00945bfe(self + 242, 4, 1, a1) != 1) {
        {
            u8 file_name_8[256];
            u8 file_type_8[256];
            fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_8, (s32)file_type_8);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_8, file_type_8, 1781);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)(self + 242) != 0) {
        v4 = fn_00944e46(*(s32 *)(self + 242) * 4);
        *(s32 *)(self + 238) = v4;
        if (v4 == 0) {
            {
                u8 file_name_9[256];
                u8 file_type_9[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_9, (s32)file_type_9);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_9, 1792);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v3 = fn_00945bfe(v4, 4, *(s32 *)(self + 242), a1);
        if (v3 != *(s32 *)(self + 242)) {
            {
                u8 file_name_10[256];
                u8 file_type_10[256];
                fn_00944cff((u32)g_00ad4a6c, 0, 0, (s32)file_name_10, (s32)file_type_10);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_10, file_type_10, 1800);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        for (v1 = 0; v1 < *(s32 *)(self + 242); v1 = v1 + 1) {
            if (*(s32 *)(*(s32 *)(self + 238) + v1 * 4) != -1) {
                v2 = 0;
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(self + 238) + v1 * 4) * 581;
            } else {
                *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = v2;
            }
        }
    }
    return 1;
}
