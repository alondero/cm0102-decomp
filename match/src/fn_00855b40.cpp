#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf624[];
extern "C" u8 g_009cf628[];
extern "C" u8 g_00a828bc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
u32 fn_00540a50(u32, u32, u32);
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    u32 fn_00682f70(u32);
    u32 fn_00687430(u8, u32, u8, u32);
    u32 fn_00855b40();
};

u32 T::fn_00855b40()
{
    u32 self = (u32)this;
    u8 scratch_0;
    u8 scratch_4[4];
    u8 scratch_8[256];
    u8 scratch_108[256];
    u8 found;
    u32 allocation;
    u32 text;
    u32 count;
    u32 club;
    u32 scanned;
    u32 competition;
    u32 number;
    u32 target;
    u32 other;
    u32 other_competition;
    u32 other_number;
    u32 other_target;
    u32 position;
    u32 table;
    u16 limit;
    u32 value;
    *(u16 *)(self + 0x3e) = 22;
    found = 0;
    scratch_0 = 0;
    allocation = fn_00944e46(0x512);
    *(u32 *)(self + 0xb1) = allocation;
    if (!allocation) {
        fn_00944cff((u32)g_00a828bc, 0, 0, (void *)(u8 *)scratch_108, (void *)(u8 *)scratch_8);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u8 *)scratch_108, (u8 *)scratch_8, 0x298);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    count = *(u32 *)g_00ae235c;
    club = *(u32 *)g_00ae23b4;
    scanned = 0;
    if ((s32)count > 0) {
        do {
            competition = *(u32 *)(club + 0x57);
            if (competition) {
                number = *(u32 *)competition;
                target = *(u32 *)g_009cf628;
                if (number == target) {
                    ((T *)self)->fn_00687430(found, club, 0, 0);
                    other = fn_00540a50(club, (u32)scratch_4, 1);
                    if (other && *(u32 *)scratch_4 == 0) {
                        other_competition = *(u32 *)(other + 0x57);
                        if (other_competition) {
                            other_number = *(u32 *)other_competition;
                            other_target = *(u32 *)g_009cf624;
                            if (other_number == other_target) {
                                position = (u32)(s32)(s8)found * 59;
                                table = *(u32 *)(self + 0xb1);
                                *(u8 *)(table + position + 0x37) = 0xfc;
                            }
                        }
                    }
                    found = (u8)(found + 1);
                    limit = *(u16 *)(self + 0x3e);
                    scratch_0 = found;
                    if ((u16)(s16)(s8)found == limit) {
                        break;
                    }
                }
            }
            count = *(u32 *)g_00ae235c;
            ++scanned;
            club += 0x245;
        } while ((s32)(s16)scanned < (s32)count);
    }
    if ((u16)(s16)(s8)found != *(u16 *)(self + 0x3e)) {
        return 0;
    }
    *(u32 *)(self + 0x28) = ((T *)self)->fn_00682f70(0xc350);
    *(u8 *)(self + 0xe1) = 1;
    return 1;
}
