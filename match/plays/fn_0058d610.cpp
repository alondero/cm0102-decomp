#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c74f4[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0058e240();
struct T {
    u32 fn_0058d610(s32);
};

u32 T::fn_0058d610(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = 0;
    v1 = fn_00944e46(*(s32 *)g_00ae2350 * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c74f4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 483);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v7 = g_00ae23a8;
    v3 = 0;
    if (*(s32 *)g_00ae2350 > 0) {
        v6 = v7 + 113;
        v5 = v1;
        do {
            if (*(s32 *)v6 != 0) {
                v2 = v2 + 1;
                *(s32 *)v5 = v3 * 44 + *(s32 *)self;
                v5 = v5 + 4;
            }
            v3 = v3 + 1;
            v6 = v6 + 290;
        } while (v3 < *(s32 *)g_00ae2350);
    }
    fn_00945333(v1, v2, 4, (u32)fn_0058e240);
    *(s32 *)a1 = v2;
    return v1;
}
