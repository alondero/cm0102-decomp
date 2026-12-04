#include "cmre.h"

extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_00687430(u32, u8, u32, u8, u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);
extern unsigned long long CM_CDECL cm_fn_00944e46(u32);

u32 CM_THISCALL cm_fn_00635910(u32 self)
{
    u32 p, club, allocation;
    u32 i = 0;
    u8 index = 0;
    s16 count;
    s32 total;
    u8 scratch[512];
    *(volatile u16 *)(self + 0x3e) = 0;
    *(volatile u16 *)(self + 0xa7) = 0xffff;
    total = CM_GLOBAL(volatile s32, 0x00ae235c);
    p = CM_GLOBAL(volatile u32, 0x00ae23b4);
    if (total > 0) {
        p += 0x57;
        do {
            club = *(volatile u32 *)p;
            if (club && *(volatile u32 *)club == CM_GLOBAL(volatile u32, 0x009cf810))
                ++*(volatile u16 *)(self + 0x3e);
            ++i;
            p += 0x245;
        } while ((s16)i < CM_GLOBAL(volatile s32, 0x00ae235c));
    }
    count = *(volatile s16 *)(self + 0x3e);
    if (count < 9 || count > 12) return 0;
    *(volatile u16 *)(self + 0x3c) = (count == 9 || count == 10) ? 4 : 3;
    allocation = (u32)cm_fn_00944e46((u32)count * 59);
    *(volatile u32 *)(self + 0xb1) = allocation;
    if (!allocation) {
        cm_fn_00944cff(0x009e9ed0, 0, 0, scratch + 256, scratch);
        cm_fn_00944c9f(0x00ae24d0, 0x009870e8, cm_fn_0090d130(), scratch + 256, scratch, 0x1b6);
        cm_fn_005e8290((const char *)0x009870e0, (const char *)0x00ae24d0, 0);
        CM_GLOBAL(volatile u32, 0x00b67a34) = 0;
        return 0;
    }
    i = 0;
    total = CM_GLOBAL(volatile s32, 0x00ae235c);
    p = CM_GLOBAL(volatile u32, 0x00ae23b4);
    if (total > 0) {
        do {
            club = *(volatile u32 *)(p + 0x57);
            if (club && *(volatile u32 *)club == CM_GLOBAL(volatile u32, 0x009cf810)) {
                u8 old = index++;
                cm_fn_00687430(self, old, p, 0, 0);
                if ((s16)(s8)index == *(volatile s16 *)(self + 0x3e)) break;
            }
            ++i;
            p += 0x245;
        } while ((s16)i < CM_GLOBAL(volatile s32, 0x00ae235c));
    }
    return (s16)(s8)index == *(volatile s16 *)(self + 0x3e);
}
