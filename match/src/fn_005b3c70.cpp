#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct P { s16 x; s16 y; };
struct T {
    u32 fn_005b3c70(s8, s8, P, s32);
};

u32 T::fn_005b3c70(s8 a1, s8 a2, P a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 854);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 0 || a2 > 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 862);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3.x >= 0 && a3.x <= 2) {
        if (a3.y >= 0 && a3.y <= 3) {
            *(s32 *)a4 = *(s32 *)(self + a3.y * 4 + a2 * 48 + a1 * 96 + a3.x * 16 + 356);
            return 1;
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 871);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
