#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a751c[];
extern "C" u8 g_009a7b10[];
extern "C" u8 g_009a7b94[];
extern "C" u8 g_009a7c04[];
extern "C" u8 g_00ad4658[];
extern "C" u8 g_00ad4680[];
extern "C" u8 g_00ad47f8[];
extern "C" u8 g_00ad4824[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00912f80(s32, s32, s16, s32, s8, s32);
};

void T::fn_00912f80(s32 a1, s32 a2, s16 a3, s32 a4, s8 a5, s32 a6)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a2 < 30) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 950);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a3 >= 1021 && a3 <= 1030) {
        if (a5 == 6) {
            fn_0066f4e0(a1, (u32)g_00ad4824, *(s8 *)(a6 + 55), (u32)g_00ad9c64);
            return;
        }
        fn_0066f4e0(a1, (u32)g_009a7c04);
    } else {
        if (a3 >= 1031 && a3 <= 1032) {
            if (a5 == 7) {
                fn_0066f4e0(a1, (u32)g_00ad4658, *(s8 *)(a6 + 55), (u32)g_00ad9c64);
                return;
            }
            if (a5 == 1) {
                fn_0066f4e0(a1, (u32)g_00ad47f8, *(s8 *)(a6 + 55), (u32)g_00ad9c64);
                return;
            }
            fn_0066f4e0(a1, (u32)g_009a7b94);
            return;
        }
        if (a3 == 30) {
            fn_0066f4e0(a1, (u32)g_009a7b10);
            return;
        }
        if (a3 == 160) {
            fn_0066f4e0(a1, (u32)g_009a751c);
        }
    }
}
