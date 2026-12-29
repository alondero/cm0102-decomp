#include "game.h"

u32 League::draw_finals_groups()
{
    s32 group_counts;
    char unused[256];
    char unused_2[256];
    char *entry_list;
    *(s8 *)&group_counts = 1;
    *(s8 *)((u8 *)&group_counts + 1) = 1;
    *(s8 *)((u8 *)&group_counts + 2) = 1;
    *(s8 *)((u8 *)&group_counts + 3) = 1;
    s32 entries = allocate_zeroed(16, 5);
    if (entries == 0) {
        REPORT_ERROR(euro_champ_source, 958);
        return 0;
    }
    entry_list = this->entry_list;
    *(s32 *)entries = (s32)entry_list;
    *(s8 *)(entries + 4) = 1;
    *(s32 *)(entries + 5) = *(s32 *)((s32)this + 243);
    *(s8 *)(entries + 9) = 2;
    s32 value = *(s32 *)((s32)this + 248);
    *(s32 *)(entries + 10) = value;
    *(s8 *)(entries + 14) = 3;
    *(s32 *)(entries + 15) = *(s32 *)((s32)this + 253);
    *(s8 *)(entries + 19) = 4;
    s32 count = 4;
    for (s32 left = 12; left != 0; left--) {
        s8 pot_limit = count / 4 + 1;
        s16 pot_slot = random_below(4);
        if (*(s8 *)((u32)&group_counts + pot_slot) >= pot_limit) {
            do {
                pot_slot = random_below(4);
            } while (*(s8 *)((u32)&group_counts + pot_slot) >= pot_limit);
        }
        *(s32 *)(entries + count * 5) = *(s32 *)((s32)this + count * 5 + 238);
        *(s8 *)(entries + count * 5 + 4) = pot_slot + 1;
        *(s8 *)((u32)&group_counts + pot_slot) += 1;
        count++;
    }
    return entries;
}
