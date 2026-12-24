#include "match.h"

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_009a81c4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    u32 fn_004c79a0(s32);
};

u32 T::fn_004c79a0(s32 a1)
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
    if (a1 == 0) {
        v7 = *(s32 *)(self + 8);
        v8 = *(s32 *)self;
        for (v2 = 0; v2 < v7; v2 = v2 + 1, v8 = v8 + 80) {
            if (*(s32 *)v8 == -1) {
                return v2;
            }
        }
    }
    v5 = *(s32 *)(self + 4);
    if (*(s32 *)(self + 8) == v5) {
        v6 = *(s32 *)self;
        v4 = v5 + 200;
        *(s32 *)(self + 4) = v4;
        if (v6 != 0) {
            v3 = fn_00945667(v6, v4 * 80);
        } else {
            v3 = fn_00944e46(v4 * 80);
        }
        *(s32 *)self = v3;
        if (v3 == 0) {
            fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 373, (u32)g_009a81c4);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            return -1;
        }
    }
    v1 = ++*(s32 *)(self + 8);
    return v1 - 1;
}
