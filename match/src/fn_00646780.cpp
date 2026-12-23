#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf574[];
extern "C" u8 g_009ea384[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s8 *, s8 *, s32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    u32 fn_00646780();
    u32 fn_00682f70(u32);
    u32 fn_00687430(u8, u32, u8, u32);
};

u32 T::fn_00646780()
{
    u32 self = (u32)this;
    u8 scratch[512];
    u8 selected;
    u32 allocation;
    u32 club;
    u32 candidate;
    u32 group;
    u32 scanned;
    s32 total;
    u32 text;
    u8 slot;
    selected = 0;
    *(u16 *)(self + 0x3e) = 0x14;
    allocation = fn_00944e46(0x49c);
    scanned = 0;
    *(u32 *)(self + 0xb1) = allocation;
    if (allocation == 0) {
        fn_00944cff((u32)g_009ea384, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x100, scratch, 0x19d);
        fn_005e8290((s8 *)g_009870e0, (s8 *)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    total = *(s32 *)g_00ae235c;
    club = *(u32 *)g_00ae23b4;
    if (total > 0) {
        do {
            candidate = *(u32 *)(club + 0x57);
            if (candidate != 0) {
                candidate = *(u32 *)candidate;
                group = *(u32 *)g_009cf574;
                if (candidate == group) {
                    ((T *)self)->fn_00687430(selected++, club, 0, 0);
                    if ((s16)(s8)selected == *(s16 *)(self + 0x3e)) {
                        break;
                    }
                }
            }
            total = *(s32 *)g_00ae235c;
            ++scanned;
            club += 0x245;
        } while ((s32)(s16)scanned < total);
    }
    if ((s16)(s8)selected != *(s16 *)(self + 0x3e)) {
        return 0;
    }
    allocation = ((T *)self)->fn_00682f70(0x11170);
    *(u32 *)(self + 0x28) = allocation;
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
