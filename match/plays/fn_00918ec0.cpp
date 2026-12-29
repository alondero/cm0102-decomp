#include "game.h"
struct T {
    s16 get_group_size_wc_europe_league(s32);  // fn_00918dd0
};

void League::draw_groups_wc_europe_league()
{
    u8 whole_frame[512];
#pragma pack(push, 1)
    struct {
        u8 pad_0;
        s8 count;
        s8 limit;
        s8 round;
        u8 order[12];
        u8 used[10];
        s16 limit16;
    } frame;
#pragma pack(pop)
    s16 unused;
    s8 last_group;
    s16 i;
    s8 filled;
    s8 group;
    s32 filled_slot;
    s32 shuffles;
    s8 swap;
    s32 first_slot;
    s8 first;
    s32 second_slot;
    s8 second;
    s8 group_total;
    char *memory;
    s32 table_size;
    *(s8 *)frame.used = 0;
    *(s8 *)(frame.used + 1) = 0;
    last_group = this->last_group_index;
    *(s8 *)(frame.used + 2) = 0;
    frame.limit = last_group + 2;
    *(s8 *)(frame.used + 3) = 0;
    table_size = (s8)(frame.limit * 6) * 4;
    *(s8 *)(frame.used + 4) = 0;
    *(s8 *)(frame.used + 5) = 0;
    *(s8 *)(frame.used + 6) = 0;
    *(s8 *)(frame.used + 7) = 0;
    *(s8 *)(frame.used + 8) = 0;
    *(s8 *)(frame.used + 9) = 0;
    *(s8 *)frame.order = 0;
    *(s8 *)(frame.order + 1) = 1;
    *(s8 *)(frame.order + 2) = 2;
    *(s8 *)(frame.order + 3) = 3;
    *(s8 *)(frame.order + 4) = 4;
    *(s8 *)(frame.order + 5) = 5;
    *(s8 *)(frame.order + 6) = 6;
    *(s8 *)(frame.order + 7) = 7;
    *(s8 *)(frame.order + 8) = 8;
    *(s8 *)(frame.order + 9) = 9;
    frame.count = 0;
    memory = (char *)allocate(table_size);
    this->group_slots = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_europe_league_source, 635);
        return;
    }
    frame.round = 0;
    group_total = frame.limit;
    while (1) {
        if (frame.count < (s32)this->entrant_count) {
            shuffles = 20;
            do {
                first = random_below(group_total);
                second = random_below(group_total);
                second_slot = (u32)frame.order + second;
                first_slot = (u32)frame.order + first;
                shuffles--;
                swap = *(s8 *)first_slot;
                *(s8 *)first_slot = *(s8 *)((u32)frame.order + second);
                *(s8 *)second_slot = swap;
            } while (shuffles != 0);
            for (i = 0; i < frame.limit; i++) {
                if (frame.count >= (s32)this->entrant_count) {
                    break;
                }
                group = *(s8 *)((u32)frame.order + i);
                if (group < frame.limit) {
                    filled = *(s8 *)((u32)frame.used + group);
                    filled_slot = (u32)frame.used + group;
                    if (filled < ((T *)this)->get_group_size_wc_europe_league((s8)(group - 1))) {
                        *(s32 *)((s32)this->group_slots + filled * 4 + group * 24) = ((s32 *)this->entry_list)[frame.count];
                        frame.count++;
                        *(s8 *)filled_slot = filled + 1;
                    }
                }
            }
            frame.round++;
            if (frame.round >= 6) {
                break;
            }
            group_total = frame.limit;
        } else {
            break;
        }
    }
}
