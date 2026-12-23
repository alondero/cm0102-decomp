#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ccc0c[];
extern "C" u8 g_009cf5cc[];
extern "C" u8 g_009cf5d0[];
extern "C" u8 g_009cf5d4[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    u32 fn_005bef10();
    void fn_00683010(u32, u32);
    u32 fn_00687430(u8, u32, u8, u32);
};

u32 T::fn_005bef10()
{
    u32 self = (u32)this;
    u8 scratch[512];
    u8 found;
    u32 allocation;
    u32 text;
    u32 count;
    u32 club;
    u32 scanned;
    u32 competition;
    u32 id;
    u32 target;
    u8 index;
    u32 id_2;
    u32 base;
    *(u16 *)(self + 0x3e) = 20;
    found = 0;
    allocation = fn_00944e46(0x49c);
    *(u32 *)(self + 0xb1) = allocation;
    if (!allocation) {
        fn_00944cff((u32)g_009ccc0c, 0, 0, (void *)(scratch + 0x100), (void *)scratch);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x100, scratch, 0x171);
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
                id = *(u32 *)competition;
                target = *(u32 *)g_009cf5d0;
                if (id == target) {
                    ((T *)self)->fn_00687430(found++, club, 0, 0);
                    if ((u16)(s16)(s8)found == *(u16 *)(self + 0x3e)) {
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
    *(u32 *)(self + 0x28) = 0;
    *(u8 *)(self + 0xe1) = 2;
    id_2 = *(u32 *)g_009cf5cc;
    base = *(u32 *)g_00ae23d0;
    ((T *)self)->fn_00683010(0x1e8480, base + id_2 * 107);
    id_2 = *(u32 *)g_009cf5d0;
    base = *(u32 *)g_00ae23d0;
    ((T *)self)->fn_00683010(0x16e360, base + id_2 * 107);
    id_2 = *(u32 *)g_009cf5d4;
    base = *(u32 *)g_00ae23d0;
    ((T *)self)->fn_00683010(0x16e360, base + id_2 * 107);
    return 1;
}
