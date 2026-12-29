#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void NirLgeCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s8 group_place = 1;
    u8 place = 1;
    s16 club_index = 0;
    s16 placed_count = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(nir_lge_cup_source, 956);
        return;
    }
    s32 sorted_clubs = allocate(this->entrant_count * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(nir_lge_cup_source, 964);
        return;
    }
    s16 i = 0;
    if (this->entrant_count > 0) {
        s32 value_2 = 0;
        do {
            i++;
            ((s32 *)sorted_clubs)[value_2] = ((s32 *)this->entrants)[value_2];
            value_2 = i;
        } while (value_2 < this->entrant_count);
    }
    here::fn_00945333(sorted_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)(s32)this)->call(3, (u32)&frame.value, (u32)&frame.part_e, 0);
    s16 value_3 = frame.value - 1;
    if (value_3 >= 0) {
        s32 value_4 = value_3;
        s32 count = value_4 + 1;
        pointer = (s16 *)(rounds + value_4 * 104 + 26);
        do {
            s32 value_5 = value_4;
            if (value_4 == *(s16 *)&frame.value - 1) {
                s16 count_2 = 0;
                value_5 = value_4;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)sorted_clubs)[club_index++], group_place);
                        place++;
                        count_2++;
                    } while (count_2 < *pointer);
                    value_5 = value_4;
                    group_place = place;
                } else {
                    group_place = place;
                }
            } else {
                group_place = place;
            }
            s16 count_3 = 0;
            if (*pointer > 0) {
                place = group_place;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)sorted_clubs)[club_index++], group_place);
                    place++;
                    count_3++;
                } while (count_3 < *pointer);
                value_5 = value_4;
            } else {
                place = group_place;
            }
            value_4 = value_5 - 1;
            pointer -= 52;
            count--;
        } while (count != 0);
        placed_count = club_index;
    }
    s32 left_index = placed_count;
    if (left_index < this->entrant_count) {
        u8 count_4 = place;
        do {
            this->statistics->add_club_result((Club *)((s32 *)sorted_clubs)[left_index], place);
            count_4++;
            if (count_4 == place + 4) {
                place = count_4;
            }
            placed_count++;
            left_index = placed_count;
        } while (left_index < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(sorted_clubs);
}
