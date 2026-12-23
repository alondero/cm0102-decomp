#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf768[];
extern "C" u8 g_009eaedc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    u32 fn_00665030();
    u32 fn_00687430(u8, u32, u8, u32);
};

u32 T::fn_00665030()
{
    u32 self = (u32)this;
    u8 work[512];
    u32 allocation;
    u32 row;
    u32 club;
    u32 nation;
    u32 id;
    u32 target;
    u32 count;
    u32 text;
    u8 selected;
    u8 argument;
    selected = 0;
    *(u16 *)(self + 0x3e) = 12;
    allocation = fn_00944e46(0x2c4);
    *(u32 *)(self + 0xb1) = allocation;
    if (allocation == 0) {
        fn_00944cff((u32)g_009eaedc, 0, 0, (void *)(work + 0x100), (void *)work);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), work + 0x100, work, 0x13a);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    count = *(u32 *)g_00ae235c;
    club = *(u32 *)g_00ae23b4;
    row = 0;
    if ((s32)count > 0) {
        do {
            nation = *(u32 *)(club + 0x57);
            if (nation != 0) {
                id = *(u32 *)nation;
                target = *(u32 *)g_009cf768;
                if (id == target) {
                    if ((s16)(s8)selected < (s16)*(u16 *)(self + 0x3e)) {
                        ((T *)self)->fn_00687430(selected++, club, 0, 0);
                    } else {
                        *(u32 *)(club + 0x57) = 0;
                    }
                }
            }
            count = *(u32 *)g_00ae235c;
            row += 1;
            club += 0x245;
        } while ((s32)(s16)row < (s32)count);
    }
    return (s16)(s8)selected == (s16)*(u16 *)(self + 0x3e);
}
