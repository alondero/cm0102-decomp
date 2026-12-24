#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00ad6ab0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);

u32 fn_009331c0(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v2 = fn_00944cf1(0x416ec);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad6ab0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 592);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 20;
    }
    v4 = fn_00945b00(a1, (u32)g_0098f928);
    if (v4 == 0) {
        fn_00944c94(v2);
        return 20;
    }
    v5 = 0;
    if (fn_00945bfe(v2, 12, 1, v4) != 0) {
        if (*(s32 *)v2 == 1) {
            *(s32 *)v2 = 3;
            v5 = 1;
        }
        if (*(s32 *)v2 == 2) {
            *(s32 *)v2 = 4;
            v5 = 1;
        }
        fn_00945bfe(v2 + 12, 268, v5 != 0 ? 250 : 1000, v4);
    }
    fn_00945a09(v4);
    v3 = *(s32 *)v2;
    if (v3 != 3 && v3 != 4) {
        fn_00944c94(v2);
        return 20;
    }
    v1 = *(s32 *)(v2 + 4);
    fn_00944c94(v2);
    return v1;
}
