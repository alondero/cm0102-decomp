#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b7b4[];
extern "C" u8 g_0099b7c4[];
extern "C" u8 g_0099b7d0[];
extern "C" u8 g_009a677c[];
extern "C" u8 g_009a6790[];
extern "C" u8 g_009c4900[];
extern "C" u8 g_009c4a84[];
extern "C" u8 g_009c4aac[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004b01d0(s32);
void fn_004bffc0(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00586fa0(s32, s32, s16, s16, s8, s32);
};

void T::fn_00586fa0(s32 a1, s32 a2, s16 a3, s16 a4, s8 a5, s32 a6)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    if (a2 < 30) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2384);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (fn_004b01d0(a3) == 1097) {
        if (a5 != 0 && a5 != 6 && a5 != 7 && a5 != 8) {
            fn_0066f4e0(a1, (u32)g_009a6790);
            return;
        }
        fn_0066f4e0(a1, (u32)g_009c4aac, *(s8 *)(a6 + 55), (u32)g_00ad9c64);
        return;
    }
    if (fn_004b01d0(a3) == 1098) {
        if (a5 != 0 && a5 != 6 && a5 != 7 && a5 != 8) {
            fn_0066f4e0(a1, (u32)g_009a677c);
            return;
        }
        fn_0066f4e0(a1, (u32)g_009c4a84, *(s8 *)(a6 + 55), (u32)g_00ad9c64);
        return;
    }
    if (a5 == 1) {
        fn_0066f4e0(a1, (u32)g_0099b7d0);
        return;
    }
    if (a3 == 0 && a4 == 0) {
        if (a5 == 2) {
            fn_0066f4e0(a1, (u32)g_0099b7c4);
            return;
        }
        if (a5 == 3) {
            fn_0066f4e0(a1, (u32)g_0099b7b4);
            return;
        }
    }
    fn_004bffc0(a3, a4, a1, a2, 0);
}
