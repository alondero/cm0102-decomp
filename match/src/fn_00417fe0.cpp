#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009880b0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417fe0(s32, s32);
};

void T::fn_00417fe0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
    if (v2 < 0 || v2 >= 16) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 540);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (*(s16 *)(self + v2 * 2 + 8) > -1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 547);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    for (v1 = 0; v1 < *(s16 *)(self + 4); v1 = v1 + 1) {
        if (*(s32 *)(*(s32 *)self + v1 * 14) == *(s32 *)a2) {
            *(s16 *)(self + v2 * 2 + 8) = v1;
            *(s16 *)(*(s32 *)self + v1 * 14 + 12) += 1;
            return;
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_009880b0, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 567);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
