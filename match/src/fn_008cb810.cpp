#include "match.h"

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8ec34[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
s32 fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    u32 fn_008cb810(s32);
    s32 fn_008cb940(s32);
};

u32 T::fn_008cb810(s32 a1)
{
    s32 self = (s32)this;
    s32 early_1;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v4 = *(s32 *)(self + 2150);
    if (v4 == *(s32 *)(self + 2154)) {
        v5 = *(s32 *)(self + 2146);
        v3 = v4 + 100;
        *(s32 *)(self + 2150) = v3;
        if (v5 == 0) {
            *(s32 *)(self + 2146) = fn_00944e46(v3 * 37);
        } else {
            *(s32 *)(self + 2146) = fn_00945667(v5, v3 * 37);
        }
        if (*(s32 *)(self + 2146) == 0) {
            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2794, (u32)g_00a8ec34);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            return fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        }
    }
    early_1 = *(s32 *)(self + 2154) * 37 + *(s32 *)(self + 2146);
    *(s32 *)(self + 2154) = *(s32 *)(self + 2154) + 1;
    return ((T *)early_1)->fn_008cb940(a1);
}
