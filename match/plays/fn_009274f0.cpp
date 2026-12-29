#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void WelLgeCup::record_group_final_positions()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s8 position = 1;
    u8 next_position = 1;
    s16 count = 0;
    s16 count_2 = 0;
    if (this->field_8 == 0) {
        REPORT_ERROR(wel_lge_cup_source, 949);
        return;
    }
    s32 teams = allocate(this->entrant_count * 4);
    if (teams == 0) {
        REPORT_ERROR(wel_lge_cup_source, 957);
        return;
    }
    s16 count_3 = 0;
    if (this->entrant_count > 0) {
        s32 value_2 = 0;
        do {
            count_3++;
            ((s32 *)teams)[value_2] = ((s32 *)this->entrant_clubs)[value_2];
            value_2 = count_3;
        } while (value_2 < this->entrant_count);
    }
    here::fn_00945333(teams, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)(s32)this)->call(5, (u32)&frame.value, (u32)&frame.part_e, 0);
    s16 value_3 = frame.value - 1;
    if (value_3 >= 0) {
        s32 value_4 = value_3;
        pointer = (s16 *)(rounds + value_4 * 104 + 26);
        s32 count_4 = value_4 + 1;
        do {
            s32 value_5 = value_4;
            if (value_4 == *(s16 *)&frame.value - 1) {
                s16 count_5 = 0;
                value_5 = value_4;
                if (*pointer > 0) {
                    do {
                        this->field_8->add_club_result((Club *)((s32 *)teams)[count++], position);
                        next_position++;
                        count_5++;
                    } while (count_5 < *pointer);
                    value_5 = value_4;
                    position = next_position;
                } else {
                    position = next_position;
                }
            } else {
                position = next_position;
            }
            s16 count_6 = 0;
            if (*pointer > 0) {
                next_position = position;
                do {
                    this->field_8->add_club_result((Club *)((s32 *)teams)[count++], position);
                    next_position++;
                    count_6++;
                } while (count_6 < *pointer);
                value_5 = value_4;
            } else {
                next_position = position;
            }
            value_4 = value_5 - 1;
            pointer -= 52;
            count_4--;
        } while (count_4 != 0);
        count_2 = count;
    }
    s32 value_6 = count_2;
    if (value_6 < this->entrant_count) {
        u8 count_7 = next_position;
        do {
            this->field_8->add_club_result((Club *)((s32 *)teams)[value_6], next_position);
            count_7++;
            if (count_7 == next_position + 6) {
                next_position = count_7;
            }
            count_2++;
            value_6 = count_2;
        } while (value_6 < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(teams);
}
