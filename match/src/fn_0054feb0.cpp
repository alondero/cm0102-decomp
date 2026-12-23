#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b8dc0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0054ffd0(s32, s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);

u32 fn_0054feb0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 result;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    v1 = *(s32 *)(a4 + 55);
    v2 = *(s32 *)(a4 + 63);
    switch (v2) {
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b8dc0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1449);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    case 2:
        if (a2 != 0) {
            result = fn_00932c30(a3, 107, v1, a1);
        } else {
            result = fn_00945bfe(a3, 107, v1, a1);
        }
        return result == v1;
    case 1:
        return fn_0054ffd0(a1, a2, a3, v1);
    }
}
