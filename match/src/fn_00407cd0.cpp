#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009874ec[];
extern "C" u8 g_009cf658[];
extern "C" u8 g_009d020c[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    u32 fn_00407cd0();
    u32 fn_00687430(u8, u32, u8, u32);
};

u32 T::fn_00407cd0()
{
    u32 self = (u32)this;
    u8 work[512];
    u32 allocation;
    u32 scanned;
    u32 total;
    u32 club;
    u32 nation;
    u32 pointer;
    u32 id;
    u32 selected;
    u32 holder;
    u32 competition;
    u32 version;
    u8 count;
    u8 index;
    count = 0;
    *(u16 *)(self + 0x3e) = 25;
    allocation = fn_00944e46(0x5c3);
    scanned = 0;
    *(u32 *)(self + 0xb1) = allocation;
    if (allocation == 0) {
        fn_00944cff((u32)g_009874ec, 0, 0, (void *)(work + 0x100), (void *)work);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), work + 0x100, work, 0x247);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    total = *(u32 *)g_00ae235c;
    club = *(u32 *)g_00ae23b4;
    if ((s32)total > 0) {
        do {
            nation = *(u32 *)(club + 0x57);
            if (nation != 0) {
                pointer = *(u32 *)(club + 0x60);
                if (pointer != 0) {
                    id = *(u32 *)nation;
                    selected = *(u32 *)g_009cf658;
                    if (id == selected) {
                        ((T *)self)->fn_00687430(count++, club, 0, 0);
                        if ((u16)(s16)(s8)count == *(u16 *)(self + 0x3e)) {
                            break;
                        }
                    }
                }
            }
            total = *(u32 *)g_00ae235c;
            scanned += 1;
            club += 0x245;
        } while ((s32)(s16)scanned < (s32)total);
        if (count == 24) {
            id = *(u32 *)g_009d020c;
            holder = *(u32 *)g_00ae23b4;
            pointer = holder + id * 581 + 0x57;
            competition = *(u32 *)(self + 4);
            if (*(u32 *)pointer != competition) {
                *(u32 *)pointer = competition;
                id = *(u32 *)g_009d020c;
                holder = *(u32 *)g_00ae23b4;
                club = holder + id * 581;
                ((T *)self)->fn_00687430(24, club, 0, 0);
                count = 25;
            }
        }
    }
    if ((u16)(s16)(s8)count != *(u16 *)(self + 0x3e)) {
        return 0;
    }
    *(u32 *)(self + 0x28) = 0;
    *(u8 *)(self + 0xe1) = 2;
    return 1;
}
