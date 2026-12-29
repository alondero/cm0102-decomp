#include "game.h"
// number 0x5b8d80 0x4c4b40

s32 WorldClubChamp::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = stage + 1001;
        s32 group_rounds = allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(world_club_champ_source, 153);
            return 0;
        }
        set_round_date(group_rounds, 0, 29, 6, 0, 6, 1, this->year, 1);
        set_round_draw(group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 2, 7, 0, 3, 1, this->year, 1);
        set_round_draw(group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 5, 7, 0, 6, 1, this->year, 1);
        set_round_draw(group_rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage != 0) {
                if (stage == 1) {
                    set_round_draw(group_rounds, 0, 0, 1, 1, 3, 64);
                    set_round_draw(group_rounds, 0, 1, 1, 2, 3, 4);
                    set_round_draw(group_rounds, 1, 0, 4, 1, 3, 64);
                    set_round_draw(group_rounds, 1, 1, 4, 2, 3, 4);
                    set_round_draw(group_rounds, 2, 0, 0, 1, 3, 4);
                    set_round_draw(group_rounds, 2, 1, 0, 2, 3, 64);
                    return group_rounds;
                }
            } else {
                set_round_draw(group_rounds, 0, 0, 6, 1, 3, 4);
                set_round_draw(group_rounds, 0, 1, 0, 2, 3, 4);
                set_round_draw(group_rounds, 1, 0, 3, 1, 3, 64);
                set_round_draw(group_rounds, 1, 1, 3, 2, 3, 4);
                set_round_draw(group_rounds, 2, 0, 6, 1, 3, 4);
                set_round_draw(group_rounds, 2, 1, 6, 2, 3, 64);
                return group_rounds;
            }
        } else {
            set_round_draw(group_rounds, 0, 0, 5, 1, 3, 4);
            set_round_draw(group_rounds, 0, 1, 6, 2, 3, 64);
            set_round_draw(group_rounds, 1, 0, 2, 1, 3, 4);
            set_round_draw(group_rounds, 1, 1, 2, 2, 3, 64);
            set_round_draw(group_rounds, 2, 0, 5, 1, 3, 4);
            set_round_draw(group_rounds, 2, 1, 5, 2, 3, 64);
        }
        return group_rounds;
    }
    if (stage == 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = 0;
        s32 finals = allocate(312);
        if (finals == 0) {
            REPORT_ERROR(world_club_champ_source, 211);
            return 0;
        }
        set_round_day(finals, 0, 7, 7, 0, 1, this->year);
        set_round_dates_with_time(finals, 0, 9, 7, 0, 3, 1, this->year, 64);
        *(s16 *)(finals + 7) = 130;
        *(s16 *)(finals + 9) = 0;
        *(s16 *)(finals + 11) = 0;
        *(s16 *)(finals + 13) = 131;
        *(s8 *)(finals + 23) = 23;
        *(s16 *)(finals + 24) = 4;
        *(s16 *)(finals + 26) = 2;
        *(s16 *)(finals + 28) = 4;
        *(s16 *)(finals + 15) = 0;
        *(s16 *)(finals + 30) = 0;
        *(s8 *)(finals + 32) = 0;
        *(s8 *)(finals + 33) = 1;
        *(s8 *)(finals + 34) = 0;
        *(s32 *)(finals + 92) = 0;
        *(s32 *)(finals + 96) = 0;
        *(s32 *)(finals + 100) = 0;
        set_round_day(finals, 1, 10, 7, 0, 4, this->year);
        set_round_dates_with_time(finals, 1, 12, 7, 0, 6, 2, this->year, 4);
        *(s16 *)(finals + 111) = 150;
        *(s16 *)(finals + 113) = 1;
        *(s16 *)(finals + 115) = 0;
        *(s16 *)(finals + 117) = 131;
        *(s8 *)(finals + 127) = 23;
        *(s16 *)(finals + 128) = 2;
        *(s16 *)(finals + 130) = 1;
        *(s16 *)(finals + 132) = 0;
        *(s16 *)(finals + 119) = 0;
        *(s16 *)(finals + 134) = 0;
        *(s8 *)(finals + 136) = 0;
        *(s8 *)(finals + 137) = 1;
        *(s8 *)(finals + 138) = 0;
        *(s32 *)(finals + 196) = 0;
        *(s32 *)(finals + 200) = 0x5b8d80;
        *(s32 *)(finals + 204) = 0x4c4b40;
        set_round_day(finals, 2, 10, 7, 0, 4, this->year);
        set_round_dates_with_time(finals, 2, 12, 7, 0, 6, 1, this->year, 64);
        *(s16 *)(finals + 217) = 2;
        *(s16 *)(finals + 232) = 2;
        *(s16 *)(finals + 215) = 140;
        *(s16 *)(finals + 219) = 0;
        *(s16 *)(finals + 221) = 131;
        *(s8 *)(finals + 231) = 23;
        *(s16 *)(finals + 234) = 1;
        *(s16 *)(finals + 236) = 0;
        *(s16 *)(finals + 223) = 0;
        *(s16 *)(finals + 238) = 0;
        *(s8 *)(finals + 240) = 0;
        *(s8 *)(finals + 241) = 1;
        *(s8 *)(finals + 242) = 0;
        *(s32 *)(finals + 300) = 0;
        *(s32 *)(finals + 304) = 0x3d0900;
        *(s32 *)(finals + 308) = 0x2dc6c0;
        return finals;
    }
    return 0;
}
