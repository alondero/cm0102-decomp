#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a78844[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct Ev { s8 a, b, c, d, e, f; void set(s8 x0, s8 x1, s8 x2, s8 x3, s8 x4, s8 x5) { a = x0; b = x1; c = x2; d = x3; e = x4; f = x5; } };
struct T {
    s32 fn_007d3df0();
};

s32 T::fn_007d3df0()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    *(s8 *)(self + 8) = 2;
    v6 = fn_00944e46(24);
    *(s32 *)(self + 4) = v6;
    if (v6 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78844, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 79);
            v7 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v7;
    }
    (*(Ev **)(self + 4))[0].set(19, 0, -1, 1, 5, 1);
    (*(Ev **)(self + 4))[1].set(19, 0, -1, 1, 8, 0);
    (*(Ev **)(self + 4))[2].set(19, 1, -1, 15, 11, 1);
    Ev *last = &(*(Ev **)(self + 4))[3];
    last->e = 0;
    last->f = 0;
    last->a = 19;
    last->b = 1;
    last->c = -1;
    last->d = 15;
    return (s32)last;
}
