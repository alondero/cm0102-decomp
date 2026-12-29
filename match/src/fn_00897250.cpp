#include "game.h"

s32 Tactics::has_selection_backup(Club *club, u32 reserve)
{
    u32 self = (u32)this;
    u32 base;
    u32 n;
    u32 index;
    u32 *record;
    s32 w;
    if (*(u8 *)(self + 0x5f0u) != 0u) {
        w = (s32)(s16)*(u16 *)&current_page;
        base = *(u32 *)((u32)page_managers + (u32)w * 0x300u);
        if (base != 0u) {
            n = *(u32 *)&person_count;
            index = n - *(u32 *)base - 1u;
            if ((s32)index >= 0) {
                if ((s32)index < 0x10) {
                    record = (u32 *)(self + index * 0x5cu);
                    if (record[14] != 0u) {
                        if (record[12] == (u32)club) {
                            if (record[13] != reserve) {
                                goto done_l;
                            }
                            return 1u;
                        }
                        return 0u;
                    }
                    return 0u;
                }
                return 0u;
            }
            return 0u;
        }
        return 0u;
    }
done_l:;
    return 0u;
}
