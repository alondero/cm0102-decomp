#include "match.h"

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8eb94[];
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
void fn_008b4e00();
struct T {
    void fn_008cac40(s32);
};

void T::fn_008cac40(s32 a1)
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
    v6 = *(s32 *)(self + 2192);
    if (*(s32 *)(self + 2196) == v6) {
        v7 = *(s32 *)(self + 2188);
        v5 = v6 + 50;
        *(s32 *)(self + 2192) = v5;
        if (v7 == 0) {
            *(s32 *)(self + 2188) = fn_00944e46(v5 * 13);
        } else {
            *(s32 *)(self + 2188) = fn_00945667(v7, v5 * 13);
        }
        if (*(s32 *)(self + 2188) == 0) {
            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2581, (u32)g_00a8eb94);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            return;
        }
    }
    v3 = *(s32 *)(self + 2196) * 13 + *(s32 *)(self + 2188);
    *(s32 *)v3 = *(s32 *)a1;
    *(s32 *)(v3 + 4) = *(s32 *)(a1 + 4);
    *(s32 *)(v3 + 8) = *(s32 *)(a1 + 8);
    *(s8 *)(v3 + 12) = *(s8 *)(a1 + 12);
    v2 = *(s32 *)(self + 2188);
    v1 = *(s32 *)(self + 2196) += 1;
    fn_00945333(v2, v1, 13, (u32)fn_008b4e00);
}
