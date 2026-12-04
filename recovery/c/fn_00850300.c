#include "cmre.h"

extern u32 CM_CDECL cm_fn_004afbd0(u32, u32, u32);
extern u32 CM_CDECL cm_fn_00540a50(u32, u32, u32);
extern void CM_CDECL cm_fn_005e8290(const char *, const char *, int);
extern u32 CM_THISCALL cm_fn_006830b0(u32, u32, u32, u32);
extern void CM_THISCALL cm_fn_006831a0(u32, u32, u32, u32);
extern char * CM_CDECL cm_fn_0090d130(void);
extern u32 CM_CDECL cm_fn_00944c9f(u32, u32, ...);
extern u32 CM_CDECL cm_fn_00944cff(u32, u32, u32, void *, void *);

typedef s16 league_count_word __attribute__((aligned(1), may_alias));
typedef u32 club_status_dword __attribute__((aligned(1), may_alias));

void CM_THISCALL cm_fn_00850300(u32 self)
{
    u8 scratch[0x530];
    u32 *clubs = (u32 *)(scratch + 0x214);
    u32 count = 0, needed = 0, flag = 0;
    u32 ecx = CM_GLOBAL(u32, 0x9cf764);
    u32 record = CM_GLOBAL(u32, 0xae23b4);
    s32 limit = (s32)(CM_GLOBAL(u32, 0xae235c) - 2u * CM_GLOBAL(u32, 0xae2350));
    s32 i;
    s8 tier;
    for (i = 0; i < limit; ++i, record += 0x245) {
        u32 p = *(u32 *)(record + 0x57);
        if (p && *(u32 *)p == ecx) {
            p = *(u32 *)(record + 0x53);
            if (p && *(u32 *)p == CM_GLOBAL(u32, 0x9cf488)) {
                clubs[(s16)count] = record;
                ++count;
                if ((s16)count == 200) break;
            }
        }
    }
    for (tier = -1; tier < 3; ++tier) {
        u32 base = CM_GLOBAL(u32, 0xadadfc);
        u32 index = CM_GLOBAL(u32, 0x9cf7b8);
        u32 league, off;
        s32 j;
        s16 n;
        if (tier != -1) {
            base = *(u32 *)(*(u32 *)(base + index * 4) + 12);
            index = (u32)(s32)tier;
        }
        league = *(u32 *)(base + index * 4);
        n = *(const volatile league_count_word *)(league + 0x3e);
        if (n == 19) flag = 1;
        for (j = 0, off = 0; j < n; ++j, off += 0x3b) {
            u32 entry = *(u32 *)(league + 0xb1) + off;
            if (*(u8 *)(entry + 0x37) == 3) {
                u32 dest = ecx * 0x6b + CM_GLOBAL(u32, 0xae23d0);
                cm_fn_006831a0(self, *(u32 *)entry, dest, 1);
                ++needed;
                entry = *(u32 *)(league + 0xb1) + off;
                *(volatile club_status_dword *)(*(u32 *)entry + 0x60) = 0;
                ecx = CM_GLOBAL(volatile u32, 0x9cf764);
            }
            n = *(const volatile league_count_word *)(league + 0x3e);
        }
    }
    if (flag) ++needed;
    if ((s16)count < (s16)needed) {
        char *msg;
        cm_fn_00944cff(0xa82844, 0, 0, scratch + 0x114, scratch + 0x14);
        msg = cm_fn_0090d130();
        cm_fn_00944c9f(0xae24d0, 0x9870e8, msg, scratch + 0x114, scratch + 0x14, 0x3b7);
        cm_fn_005e8290((const char *)0x9870e0, (const char *)0xae24d0, 0);
        CM_GLOBAL(u32, 0xb67a34) = 0;
        return;
    }
    cm_fn_004afbd0((u32)clubs, count, needed);
    for (i = 0; i < (s16)count && (s16)needed != 0; ++i) {
        u32 direction;
        u32 result = cm_fn_00540a50(clubs[i], (u32)&direction, 1);
        u32 index = CM_GLOBAL(u32, 0x9cf7b8);
        if (!result || direction || !*(u32 *)(result + 0x57) ||
            **(u32 **)(result + 0x57) != index) {
            cm_fn_006830b0(self, clubs[i], index * 0x6b + CM_GLOBAL(u32, 0xae23d0), 1);
            --needed;
        }
    }
}
