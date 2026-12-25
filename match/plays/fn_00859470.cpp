#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a82ac8[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    void fn_00859470();
};

void T::fn_00859470()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    *(s8 *)(self + 8) = 2;
    v5 = fn_00944e46(24);
    *(s32 *)(self + 4) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a82ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 84);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s8 *)v5 = 22;
    *(s8 *)(v5 + 1) = 0;
    *(s8 *)(v5 + 2) = 3;
    *(s8 *)(v5 + 3) = 17;
    *(s8 *)(v5 + 4) = 5;
    *(s8 *)(v5 + 5) = 1;
    v4 = *(s32 *)(self + 4) + 6;
    *(s8 *)v4 = 22;
    *(s8 *)(v4 + 1) = 0;
    *(s8 *)(v4 + 2) = 4;
    *(s8 *)(v4 + 3) = 20;
    *(s8 *)(v4 + 4) = 7;
    *(s8 *)(v4 + 5) = 0;
    v3 = *(s32 *)(self + 4);
    *(s8 *)(v3 + 12) = 22;
    v2 = v3 + 12;
    *(s8 *)(v2 + 1) = 1;
    *(s8 *)(v2 + 2) = -1;
    *(s8 *)(v2 + 3) = 15;
    *(s8 *)(v2 + 4) = 11;
    *(s8 *)(v2 + 5) = 1;
    v1 = *(s32 *)(self + 4) + 18;
    *(s8 *)(v1 + 4) = 0;
    *(s8 *)(v1 + 5) = 0;
    *(s8 *)v1 = 22;
    *(s8 *)(v1 + 1) = 1;
    *(s8 *)(v1 + 2) = -1;
    *(s8 *)(v1 + 3) = 31;
}
