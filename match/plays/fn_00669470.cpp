#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf6e4;
extern "C" u8 g_009cf76c[];
extern "C" u8 g_009cf770[];
extern "C" u8 g_009cf774[];
extern "C" u8 g_009cf778[];
extern "C" u8 g_009cf77c[];
extern "C" u8 g_009cf780[];
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cf7bc;
extern "C" u8 g_009eaff4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d64[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00669ae0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s8 fn_00669470(s32 a1)
{
    u8 whole_frame[512];


    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    v7 = *(s32 *)(a1 + 93);
    if (v7 != 0) {
        v6 = 0;
        while (v6 < 35) {
            if (*(s32 *)((u32)g_00b63d60 + v6 * 72) == v7) {
                return v6;
            }
            v6 = v6 + 1;
        }
        return 4;
    }
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009eaff4, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 983);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
    } else {
        v5 = *(s32 *)a1;
        if (v5 == *(s32 *)g_009cf79c || v5 == *(s32 *)g_009cf77c || v5 == *(s32 *)g_009cf774 || v5 == *(s32 *)g_009cf770 || v5 == *(s32 *)g_009cf780 || v5 == *(s32 *)g_009cf76c || v5 == *(s32 *)g_009cf778) {
            return 0;
        }
    }
    if (fn_00669ae0(a1) != 0) {
        return 1;
    }
    v4 = *(s32 *)a1;
    if (v4 != g_009cf6e4 && v4 != g_009cf7bc) {
        v1 = 0;
        while (v1 < 35) {
            v2 = v1 * 72;
            if (*(s32 *)((u32)g_00b63d60 + v2) == 0) {
                v3 = *(s32 *)(a1 + 89);
                if (v3 != 0 && v3 == *(s32 *)((u32)g_00b63d64 + v2)) {
                    return v1;
                }
            }
            v1 = v1 + 1;
        }
        return 3;
    }
    return 2;
}
