#include "game.h"

void League::draw_groups_wc_asia_league()
{
    char order[12];
    char group_sizes[12];
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    group_sizes[0] = 0;
    group_sizes[1] = 0;
    group_sizes[2] = 0;
    group_sizes[3] = 0;
    group_sizes[4] = 0;
    group_sizes[5] = 0;
    group_sizes[6] = 0;
    group_sizes[7] = 0;
    group_sizes[8] = 0;
    group_sizes[9] = 0;
    order[0] = 0;
    order[1] = 1;
    order[2] = 2;
    order[3] = 3;
    order[4] = 4;
    order[5] = 5;
    order[6] = 6;
    order[7] = 7;
    order[8] = 8;
    order[9] = 9;
    s8 placed = 0;
    s32 shuffles = 20;
    do {
        s8 first = random_below(10);
        s8 second = random_below(10);
        s8 swap = *(s8 *)((u32)order + first);
        shuffles--;
        *(s8 *)((u32)order + first) = *(s8 *)((u32)order + second);
        *(s8 *)((u32)order + second) = swap;
    } while (shuffles != 0);
    allocate_2 = (char *)allocate(160);
    this->group_slots = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(wc_asia_league_source, 832);
        return;
    }
    s8 pot = 0;
    while (pot < 4) {
        if (placed >= *(s32 *)((s32)this + 243)) {
            break;
        }
        s8 i = 0;
        while (i < 10) {
            if (placed >= *(s32 *)((s32)this + 243)) {
                break;
            }
            s8 group = *(s8 *)((u32)order + i);
            if (group < 10) {
                s8 slot = *(s8 *)((u32)group_sizes + group);
                if (slot < get_group_size_wc_asia_league((s8)(group - 1))) {
                    *(s32 *)((s32)this->group_slots + slot * 4 + group * 16) = ((s32 *)*(s32 *)((s32)this + 239))[placed];
                    placed++;
                    *(s8 *)((u32)group_sizes + group) = slot + 1;
                }
            }
            i++;
        }
        pot++;
    }
}
