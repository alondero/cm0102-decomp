#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf79c[];
extern "C" u8 g_009cfa1c[];
extern "C" u8 g_00ad4ce0[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b67a34[];
u32 fn_004afd80(u32, u32);
u32 fn_0053b3d0(u32);
void fn_005e8290(u32, u32, u32);
u32 fn_0090d130();
extern "C" u32 fn_00944c9f(u32, u32, ...);
extern "C" u32 fn_00944cff(u32, u32, u32, void *, void *);
extern "C" u32 fn_00944e46(u32);
struct T {
    u8 fn_005fa730(u32, s16, u32 *, u32 *, u32);
    u32 fn_00687430(u8, u32, u8, u32);
    u32 fn_00920eb0();
};

u32 T::fn_00920eb0()
{
    u32 self = (u32)this;
    u8 scratch_0[4];
    u8 scratch_4[8];
    u8 scratch_c[256];
    u8 scratch_10c[256];
    u16 year;
    u32 competition;
    u32 manager;
    u8 found;
    u32 base;
    u32 omitted;
    s32 delta;
    u16 count_word;
    u32 count;
    u32 allocation;
    u32 text;
    u32 total;
    u32 nation;
    u32 scanned;
    u32 region;
    u32 id;
    u32 target;
    u32 club;
    u32 a;
    u8 index;
    *(u32 *)scratch_0 = 0xffffffffu;
    *(u32 *)scratch_4 = 0xffffffffu;
    found = 0;
    ((T *)*(u32 *)g_00b5e134)->fn_005fa730(*(u32 *)g_009cf79c, (s16)(u16)(*(u16 *)(self + 0x40) + 2), (u32 *)scratch_0, (u32 *)scratch_4, 1);
    omitted = fn_004afd80(*(u32 *)g_00ae23d0 + *(u32 *)g_009cf79c * 107, 0);
    *(u32 *)(scratch_4 + 4) = omitted;
    *(u16 *)(self + 0x3e) = (u16)(10 - (s32)(s8)*(u8 *)(self + 0xee));
    allocation = fn_00944e46((u32)(s32)(s16)(u16)(10 - (s32)(s8)*(u8 *)(self + 0xee)) * 59);
    *(u32 *)(self + 0xb1) = allocation;
    if (!allocation) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4ce0, 0, 0, (void *)file_name, (void *)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x204);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(u32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    total = *(u32 *)g_00ae2350;
    nation = *(u32 *)g_00ae23a8;
    scanned = 0;
    if ((s32)total > 0) {
        do {
            region = *(u32 *)(nation + 0x71);
            if (region) {
                id = *(u32 *)region;
                target = *(u32 *)g_009cfa1c;
                if (id == target && (s16)(s8)found < (s16)*(u16 *)(self + 0x3e)) {
                    club = fn_0053b3d0(nation);
                    id = *(u32 *)nation;
                    a = *(u32 *)scratch_0;
                    if (id != a && id != *(u32 *)scratch_4 && club != *(u32 *)(scratch_4 + 4)) {
                        ((T *)self)->fn_00687430(found++, club, 0, 0);
                    }
                }
            }
            total = *(u32 *)g_00ae2350;
            ++scanned;
            nation += 0x122;
        } while ((s32)(s16)scanned < (s32)total);
    }
    return (u16)(s16)(s8)found == *(u16 *)(self + 0x3e);
}
