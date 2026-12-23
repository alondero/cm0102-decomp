#include "match.h"

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8eb04[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_008e55c0();
struct T {
    void fn_008c7070(s32, s32, s16, u32, s32);
};

void T::fn_008c7070(s32 a1, s32 a2, s16 a3, u32 a4, s32 a5)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v3 = *(s32 *)(self + 2370);
    if (*(s32 *)(self + 2366) == v3) {
        v4 = *(s32 *)(self + 2362);
        v2 = v3 + 30;
        *(s32 *)(self + 2370) = v2;
        if (v4 != 0) {
            v1 = fn_00945667(v4, v2 * 14);
        } else {
            v1 = fn_00944e46(v2 * 14);
        }
        *(s32 *)(self + 2362) = v1;
        if (v1 == 0) {
            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1b1b, (u32)g_00a8eb04);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            return;
        }
    }
    *(s32 *)(*(s32 *)(self + 2362) + *(s32 *)(self + 2366) * 14) = *(s32 *)a1;
    *(s32 *)(*(s32 *)(self + 2362) + *(s32 *)(self + 2366) * 14 + 10) = *(s32 *)a2;
    *(s16 *)(*(s32 *)(self + 2362) + *(s32 *)(self + 2366) * 14 + 8) = a3;
    *(s16 *)(*(s32 *)(self + 2362) + *(s32 *)(self + 2366) * 14 + 6) = 0;
    *(s16 *)(*(s32 *)(self + 2362) + *(s32 *)(self + 2366) * 14 + 4) = 0;
    *(s32 *)(self + 2366) += 1;
    *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) | 32;
    if (a5 != 0) {
        fn_00945333(*(s32 *)(self + 2362), *(s32 *)(self + 2366), 14, (u32)fn_008e55c0);
    }
}
