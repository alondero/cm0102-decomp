#include "game.h"
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void KorLeagueCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s16 next_club = 0;
    s16 count = 0;
    s8 kind = 1;
    u8 position = 1;
    if (this->statistics == 0) {
        REPORT_ERROR(kor_league_cup_source, 909);
        return;
    }
    s32 ranked_clubs = allocate(this->entrant_count * 4);
    if (ranked_clubs == 0) {
        REPORT_ERROR(kor_league_cup_source, 917);
        return;
    }
    s16 count_2 = 0;
    if (this->entrant_count > 0) {
        s32 value_2 = 0;
        do {
            count_2++;
            ((s32 *)ranked_clubs)[value_2] = ((s32 *)this->entrants)[value_2];
            value_2 = count_2;
        } while (value_2 < this->entrant_count);
    }
    here::fn_00945333(ranked_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 value_3 = ((V3c_0 *)(s32)this)->call(1, (u32)&frame.value, (u32)&frame.part_e, 0);
    s16 value_4 = frame.value - 1;
    if (value_4 >= 0) {
        s32 value_5 = value_4;
        pointer = (s16 *)(value_3 + value_5 * 104 + 26);
        s32 count_3 = value_5 + 1;
        do {
            s32 value_6 = value_5;
            if (value_5 == *(s16 *)&frame.value - 1) {
                s16 count_4 = 0;
                value_6 = value_5;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[next_club++], kind);
                        position++;
                        count_4++;
                    } while (count_4 < *pointer);
                    value_6 = value_5;
                    kind = position;
                } else {
                    kind = position;
                }
            } else {
                kind = position;
            }
            s16 count_5 = 0;
            if (*pointer > 0) {
                position = kind;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[next_club++], kind);
                    position++;
                    count_5++;
                } while (count_5 < *pointer);
                value_6 = value_5;
            } else {
                position = kind;
            }
            value_5 = value_6 - 1;
            pointer -= 52;
            count_3--;
        } while (count_3 != 0);
        count = next_club;
    }
    s32 value_7 = count;
    if (value_7 < this->entrant_count) {
        u8 count_6 = position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[value_7], position);
            count_6++;
            if (count_6 == position + 2) {
                position = count_6;
            }
            count++;
            value_7 = count;
        } while (value_7 < this->entrant_count);
    }
    free_memory(value_3);
    free_memory(ranked_clubs);
}
