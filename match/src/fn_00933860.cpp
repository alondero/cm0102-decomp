#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00ad6ab0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00933a00(s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);

s32 fn_00933860(s32 a1, s32 a2)
{
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    v2 = 0;
    v4 = fn_00944cf1(0x416ec);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad6ab0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 849);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v7 = fn_00945b00(a1, (u32)g_0098f928);
    if (v7 == 0) {
        fn_00944c94(v4);
        return 0;
    }
    v8 = 0;
    if (fn_00945bfe(v4, 12, 1, v7) != 0) {
        if (*(s32 *)v4 == 1) {
            *(s32 *)v4 = 3;
            v8 = 1;
        }
        if (*(s32 *)v4 == 2) {
            *(s32 *)v4 = 4;
            v8 = 1;
        }
        fn_00945bfe(v4 + 12, 268, v8 != 0 ? 250 : 1000, v7);
    }
    fn_00945a09(v7);
    v6 = *(s32 *)v4;
    if (v6 != 3 && v6 != 4) {
        fn_00944c94(v4);
        return 0;
    }
    v3 = v4;
    for (v5 = 0; v5 < *(s32 *)(v4 + 8); v5 = v5 + 1, v3 = v3 + 268) {
        if (fn_00933a00(a2, v3 + 16 + 4) != 0) {
            v2 = v2 + *(s32 *)(v3 + 16);
        }
    }
    fn_00944c94(v4);
    return v2;
}
