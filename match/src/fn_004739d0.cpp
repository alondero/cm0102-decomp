#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
u32 fn_005e8290(s8 *, s8 *, u32);
s8 *fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
void fn_00473ad0();
void fn_00473fb0();
struct T {
    u32 fn_007fe600(u32, u32, u32, u32, u32);
    u32 fn_007ff270(u32, u32, u32);
};

void fn_004739d0(u32 record, u32 value)
{
    u8 scratch[512];
    u32 index;
    u32 club;
    u32 manager;
    u32 current;
    u32 owned;
    u32 eax;
    s8 *version;
    if (!record) {
        fn_00944cff((u32)g_0098e598, 0, 0, (void *)(scratch + 256), (void *)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 256, scratch, 0x3624);
        eax = fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return;
    }
    index = (u32)(s32)(s16)*(u16 *)g_00b77c7a;
    club = *(u32 *)record;
    manager = *(u32 *)(club + 0xcf);
    current = *(u32 *)((u32)g_00b74c26 + index * 768);
    owned = manager == current;
    eax = ((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00473ad0, (u32)fn_00473fb0, owned, 0, 0);
    if (!eax) {
        return;
    }
    ((T *)(u32)g_00b74450)->fn_007ff270(0, record, 0);
    eax = ((T *)(u32)g_00b74450)->fn_007ff270(1, owned, 0);
    if (owned) {
        *(u32 *)(record + 0x29) = 1;
        *(u32 *)(record + 0x2d) = value;
        eax = value;
    }
}
