#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea9a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct E {
    s8 a, b, c, d, e, f;
    E *set(s8 x, s8 y, s8 z, s8 w, s8 v, s8 u) {
        a = x;
        b = y;
        c = z;
        d = w;
        e = v;
        f = u;
        return this;
    }
};
struct T {
    u32 fn_006613f0();
};

u32 T::fn_006613f0()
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
    s32 v8;
    s32 v9;
    s32 v10;
    *(s8 *)(self + 8) = 3;
    v9 = fn_00944e46(36);
    *(s32 *)(self + 4) = v9;
    if (v9 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea9a4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 82);
            v10 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v10;
    }
    ((E *)*(s32 *)(self + 4))[0].set(14, 0, -1, 1, 6, 1);
    ((E *)*(s32 *)(self + 4))[1].set(14, 0, 4, 27, 9, 0);
    ((E *)*(s32 *)(self + 4))[2].set(14, 1, -1, 2, 0, 1);
    ((E *)*(s32 *)(self + 4))[3].set(14, 1, -1, 31, 0, 0);
    ((E *)*(s32 *)(self + 4))[4].set(14, 2, -1, 1, 6, 1);
    return (s32)((E *)*(s32 *)(self + 4))[5].set(14, 2, -1, 30, 3, 0);
}
