#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf784[];
extern "C" u8 g_009cf790[];
extern "C" u8 g_009cf794[];
extern "C" u8 g_009cf798[];
extern "C" u8 g_009cf7a0[];
extern "C" u8 g_009cf7a4[];
extern "C" u8 g_009cf7a8[];
extern "C" u8 g_009cf7ac[];
extern "C" u8 g_009cf8a0[];
extern "C" u8 g_009cf964[];
extern "C" u8 g_009eaff4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" void fn_00944cff(u32, u32, u32, void *, void *);

u32 fn_00669ae0(u32 *value)
{
    u8 scratch[512];
    u32 candidate;
    if ((u32)value == 0) {
        fn_00944cff((u32)g_009eaff4, 0u, 0u, (void *)(scratch + 0x100u), (void *)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, (u32)fn_0090d130(), (void *)(scratch + 0x100u), (void *)scratch, 0x3efu);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0u;
        return 0u;
    }
    candidate = *value;
    if (candidate == *(u32 *)g_009cf7a0 || candidate == *(u32 *)g_009cf7a4 || candidate == *(u32 *)g_009cf784 || candidate == *(u32 *)g_009cf7ac || candidate == *(u32 *)g_009cf7a8 || candidate == *(u32 *)g_009cf794 || candidate == *(u32 *)g_009cf798 || candidate == *(u32 *)g_009cf8a0 || candidate == *(u32 *)g_009cf964 || candidate == *(u32 *)g_009cf790) {
        return 1u;
    }
    return 0u;
}
