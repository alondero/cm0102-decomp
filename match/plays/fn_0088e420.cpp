#include "game.h"
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void SweCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        char text[20];
        u8 unused_2[512];
    } frame;
    s16 rest;
    s32 place;
    s32 groups_left;
    CompStats *stats;
    s32 next_club = 1;
    s32 position = 1;
    frame.text[0] = 1;
    stats = this->statistics;
    frame.text[1] = 2;
    frame.text[2] = 4;
    frame.text[3] = 8;
    frame.text[4] = 16;
    frame.text[5] = 32;
    if (stats == 0) {
        REPORT_ERROR(swe_cup_source, 1032);
        return;
    }
    here::fn_00945333(this->entrant_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    *(s32 *)&frame.text[8] = (u32)&frame.text[5];
    *(s32 *)&frame.text[12] = 6;
    do {
        frame.text[16] = position;
        s8 group_size = *(s8 *)*(s32 *)&frame.text[8];
        place = *(s32 *)&frame.text[16];
        if (group_size > 0) {
            s32 left = group_size;
            position = (u8)(position + group_size);
            do {
                this->statistics->add_club_result((Club *)((s32 *)this->entrant_clubs)[(s16)next_club++], place);
                left--;
            } while (left != 0);
        }
        rest = next_club;
        groups_left = *(s32 *)&frame.text[12] - 1;
        *(s32 *)&frame.text[8] -= 1;
        *(s32 *)&frame.text[12] = groups_left;
    } while (groups_left != 0);
    if ((s16)next_club < this->entrant_count) {
        do {
            this->statistics->add_club_result((Club *)((s32 *)this->entrant_clubs)[rest], place);
            rest++;
        } while (rest < this->entrant_count);
    }
}
