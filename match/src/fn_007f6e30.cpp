#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" void fn_00944cff(u32, u32, u32, void *, void *);
struct T {
    u8 fn_007f6e30(u32 *);
};

u8 T::fn_007f6e30(u32 *index_pointer)
{
    u8 *self = (u8 *)this;
    u8 scratch[512];
    u32 *selected;
    u32 fallback_value;
    s32 table_index;
    u32 value;
    u32 difference;
    s32 signed_difference;
    selected = index_pointer;
    if ((u32)selected == 0) {
        table_index = *(s16 *)g_00b77c7a;
        fallback_value = *(u32 *)((u32)g_00b74c26 + (u32)table_index * 0x300u);
        if (fallback_value == 0u) {
            fn_00944cff((u32)g_00a7b094, 0u, 0u, (void *)(scratch + 0x100u), (void *)scratch);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (void *)(scratch + 0x100u), (void *)scratch, 0x12cu);
            fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0u;
            return 0xffu;
        }
        selected = (u32 *)fallback_value;
    }
    value = *selected;
    difference = value - *(u32 *)g_00ae2364 + 0x10u;
    signed_difference = (s32)difference;
    if (signed_difference >= 0 && signed_difference <= 0x0f) {
        return self[0x4cu + difference];
    }
    fn_00944cff((u32)g_00a7b094, 0u, 0u, (void *)scratch, (void *)(scratch + 0x100u));
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (void *)scratch, (void *)(scratch + 0x100u), 0x136u);
    fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
    *(u32 *)g_00b67a34 = 0u;
    return 0xffu;
}
