#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a826a0[];
extern "C" u8 g_00a8272c[];
extern "C" u8 g_00a8275c[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8ea4c[];
extern "C" u8 g_00a8ea70[];
extern "C" u8 g_00a8eaa4[];
extern "C" u8 g_00a8eae0[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_005e8290(s32, s32, s32);
s8 fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_008c5690(s16, s32, s32);
};

void T::fn_008c5690(s16 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    if (a3 < 50) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x163d);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    switch ((s32)a1) {
    case 0:
        fn_0066f4e0(a2, (u32)g_00a8eaa4, (u32)g_00ad9c64); break;
    case 10:
        fn_0066f4e0(a2, (u32)g_00a8eae0); break;
    case 512:
        fn_0066f4e0(a2, (u32)g_00a8275c); break;
    case 1024:
        fn_0066f4e0(a2, (u32)g_00a8272c); break;
    case 2048:
        fn_0066f4e0(a2, (u32)g_00a8ea4c); break;
    case 0x1000:
        fn_0066f4e0(a2, (u32)g_00a8ea70); break;
    case 0x2000:
        fn_0066f4e0(a2, (u32)g_00a826a0); break;
    }

}
