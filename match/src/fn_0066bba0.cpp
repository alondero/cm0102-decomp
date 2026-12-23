#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009eb120[];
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
    u32 fn_0066bba0();
    s32 fn_00682f70(s32);
    u32 fn_00687430(u8, u32, u8, u32);
};

u32 T::fn_0066bba0()
{
    u32 self = (u32)this;
    u8 work[512];
    u32 allocation;
    u32 club;
    u32 index;
    u32 nation;
    u32 target;
    u32 count;
    u32 text;
    u32 value;
    u8 selected;
    u8 argument;
    selected = 0;
    *(u16 *)(self + 0x3e) = 10;
    allocation = fn_00944e46(0x24e);
    *(u32 *)(self + 0xb1) = allocation;
    if (allocation == 0) {
        fn_00944cff((u32)g_009eb120, 0, 0, (void *)(work + 0x100), (void *)work);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), work + 0x100, work, 0x1a1);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    count = *(u32 *)g_00ae235c;
    club = *(u32 *)g_00ae23b4;
    index = 0;
    if ((s32)count > 0) {
        do {
            nation = *(u32 *)(club + 0x57);
            if (nation != 0) {
                target = *(u32 *)(self + 4);
                if (nation == target) {
                    ((T *)self)->fn_00687430(selected++, club, 0, 0);
                    if ((s16)(s8)selected == (s16)*(u16 *)(self + 0x3e)) {
                        break;
                    }
                }
            }
            count = *(u32 *)g_00ae235c;
            index += 1;
            club += 0x245;
        } while ((s32)index < (s32)count);
    }
    if ((s16)(s8)selected != (s16)*(u16 *)(self + 0x3e)) {
        return 0;
    }
    *(u32 *)(self + 0x28) = (u32)((T *)self)->fn_00682f70(10000);
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
