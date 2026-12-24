#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" s32 g_009cfc60;
extern "C" s32 g_009cfc64;
extern "C" u8 g_00ad58c4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct T {
    u32 fn_0092fc80(s32);
};

u32 T::fn_0092fc80(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v3 = 0;
    v4 = *(s32 *)(self + 19);
    *(s16 *)(self + 8) = 2;
    v7 = fn_00944e46(8);
    *(s32 *)(self + 4) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad58c4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 93);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)*(s32 *)(self + 4) = (s32)(u32)new fn_0092fe80((v3 = 1, v4), 0, g_009cfc60, 0x2328, 0x1b58, *(s32 *)g_009cf79c, 0, 0, 1, a1, 1);
        v1 = (u32)new fn_008af520(v4, v3, g_009cfc64, 0x2134, 0x1a5e, *(s32 *)g_009cf79c, 0, 0, a1, 1);
        *(s32 *)(*(s32 *)(self + 4) + 4) = v1;
    }
    return v1;
}
