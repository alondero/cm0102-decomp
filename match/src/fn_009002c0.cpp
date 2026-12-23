#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf8e0[];
extern "C" u8 g_009cf8e4[];
extern "C" u8 g_00aa18b8[];
extern "C" u8 g_00ae2350[];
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
    u32 fn_00687430(u8, u32, u8, u32);
    u32 fn_009002c0();
};

u32 T::fn_009002c0()
{
    u32 self = (u32)this;
    u8 scratch[516];
    u8 found;
    u32 allocation;
    u32 text;
    u32 nations;
    u32 clubs;
    u32 club;
    u32 scanned;
    u32 competition;
    u32 group;
    u32 group_id;
    u32 group_target;
    u32 competition_id;
    u32 competition_target;
    u8 index;
    u32 text_2;
    found = 0;
    *(u16 *)(self + 0x3e) = 10;
    *(u8 *)(u32)scratch = 0;
    allocation = fn_00944e46(0x24e);
    *(u32 *)(self + 0xb1) = allocation;
    if (!allocation) {
        fn_00944cff((u32)g_00aa18b8, 0, 0, (void *)(scratch + 0x104), (void *)(scratch + 4));
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 0x104, scratch + 4, 0x1c4);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(u32 *)g_00b67a34 = 0;
        return 0;
    }
    nations = *(u32 *)g_00ae2350;
    clubs = *(u32 *)g_00ae235c;
    club = *(u32 *)g_00ae23b4;
    scanned = 0;
    while ((s32)scanned < (s32)(clubs - nations * 2)) {
        competition = *(u32 *)(club + 0x57);
        if (competition) {
            group = *(u32 *)(club + 0x60);
            if (group) {
                group_id = *(u32 *)group;
                group_target = *(u32 *)g_009cf8e4;
                if (group_id == group_target) {
                    competition_id = *(u32 *)competition;
                    competition_target = *(u32 *)g_009cf8e0;
                    if (competition_id == competition_target) {
                        if ((s16)(s8)found >= (s16)*(u16 *)(self + 0x3e)) {
                            goto overflow_l;
                        }
                        index = (u8)*(u32 *)(u32)scratch;
                        ((T *)self)->fn_00687430(index, club, 0, 0);
                        found = (u8)(found + 1);
                        *(u8 *)(u32)scratch = found;
                    }
                }
            }
        }
        nations = *(u32 *)g_00ae2350;
        clubs = *(u32 *)g_00ae235c;
        ++scanned;
        club += 0x245;
    }
    goto done_l;
overflow_l:;
    fn_00944cff((u32)g_00aa18b8, 0, 0, (void *)(scratch + 4), (void *)(scratch + 0x104));
    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), scratch + 4, scratch + 0x104, 0x1d5);
    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
    *(u32 *)g_00b67a34 = 0;
    *(u32 *)(club + 0x57) = 0;
done_l:;
    return (u16)(s16)(s8)found == *(u16 *)(self + 0x3e);
}
