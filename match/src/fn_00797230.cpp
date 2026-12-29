#include "game.h"

s32 OceaniaClubChamp::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = stage + 1056;
        s32 group_rounds = allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(oceania_club_champ_source, 147);
            return 0;
        }
        set_round_date(group_rounds, 0, 10, 0, 1, 4, 2, this->year, 1);
        set_round_draw(group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 12, 0, 1, 6, 1, this->year, 1);
        set_round_draw(group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 14, 0, 1, 1, 2, this->year, 1);
        set_round_draw(group_rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage == 0) {
                set_round_draw(group_rounds, 0, 0, 5, 1, 3, 64);
                set_round_draw(group_rounds, 0, 1, 5, 2, 3, 4);
                set_round_draw(group_rounds, 1, 0, 0, 1, 3, 64);
                set_round_draw(group_rounds, 1, 1, 0, 2, 3, 4);
                set_round_draw(group_rounds, 2, 0, 2, 1, 3, 4);
                set_round_draw(group_rounds, 2, 1, 2, 1, 3, 64);
                return group_rounds;
            }
        } else {
            set_round_draw(group_rounds, 0, 0, 4, 1, 3, 4);
            set_round_draw(group_rounds, 0, 1, 4, 2, 3, 64);
            set_round_draw(group_rounds, 1, 0, 6, 1, 3, 4);
            set_round_draw(group_rounds, 1, 1, 6, 2, 3, 64);
            set_round_draw(group_rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw(group_rounds, 2, 1, 1, 1, 3, 64);
        }
        return group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        s32 knockout_rounds = allocate(312);
        if (knockout_rounds == 0) {
            REPORT_ERROR(oceania_club_champ_source, 197);
            return 0;
        }
        set_round_day(knockout_rounds, 0, 16, 0, 1, 3, this->year);
        set_round_dates_with_time(knockout_rounds, 0, 17, 0, 1, 4, 2, this->year, 64);
        *(s16 *)(knockout_rounds + 7) = 130;
        *(s16 *)(knockout_rounds + 9) = 0;
        *(s16 *)(knockout_rounds + 11) = 0;
        *(s16 *)(knockout_rounds + 13) = 643;
        *(s8 *)(knockout_rounds + 23) = 8;
        *(s16 *)(knockout_rounds + 24) = 4;
        *(s16 *)(knockout_rounds + 26) = 2;
        *(s16 *)(knockout_rounds + 28) = 4;
        *(s16 *)(knockout_rounds + 15) = 0;
        *(s16 *)(knockout_rounds + 30) = 0;
        *(s8 *)(knockout_rounds + 32) = 0;
        *(s8 *)(knockout_rounds + 33) = 1;
        *(s8 *)(knockout_rounds + 34) = 0;
        *(s32 *)(knockout_rounds + 92) = 0;
        *(s32 *)(knockout_rounds + 96) = 0;
        *(s32 *)(knockout_rounds + 100) = 0;
        set_round_day(knockout_rounds, 1, 18, 0, 1, 5, this->year);
        set_round_dates_with_time(knockout_rounds, 1, 19, 0, 1, 6, 1, this->year, 4);
        *(s16 *)(knockout_rounds + 111) = 150;
        *(s16 *)(knockout_rounds + 113) = 1;
        *(s16 *)(knockout_rounds + 115) = 0;
        *(s16 *)(knockout_rounds + 117) = 131;
        *(s8 *)(knockout_rounds + 127) = 8;
        *(s16 *)(knockout_rounds + 128) = 2;
        *(s16 *)(knockout_rounds + 130) = 1;
        *(s16 *)(knockout_rounds + 132) = 0;
        *(s16 *)(knockout_rounds + 119) = 0;
        *(s16 *)(knockout_rounds + 134) = 0;
        *(s8 *)(knockout_rounds + 136) = 0;
        *(s8 *)(knockout_rounds + 137) = 1;
        *(s8 *)(knockout_rounds + 138) = 0;
        *(s32 *)(knockout_rounds + 196) = 0;
        *(s32 *)(knockout_rounds + 200) = 0;
        *(s32 *)(knockout_rounds + 204) = 0;
        set_round_day(knockout_rounds, 2, 18, 0, 1, 5, this->year);
        set_round_dates_with_time(knockout_rounds, 2, 19, 0, 1, 6, 1, this->year, 64);
        *(s16 *)(knockout_rounds + 215) = 140;
        *(s16 *)(knockout_rounds + 217) = 2;
        *(s16 *)(knockout_rounds + 219) = 0;
        *(s16 *)(knockout_rounds + 221) = 131;
        *(s8 *)(knockout_rounds + 231) = 8;
        *(s16 *)(knockout_rounds + 232) = 2;
        *(s16 *)(knockout_rounds + 234) = 1;
        *(s16 *)(knockout_rounds + 236) = 0;
        *(s16 *)(knockout_rounds + 223) = 0;
        *(s16 *)(knockout_rounds + 238) = 0;
        *(s8 *)(knockout_rounds + 240) = 0;
        *(s8 *)(knockout_rounds + 241) = 1;
        *(s8 *)(knockout_rounds + 242) = 0;
        *(s32 *)(knockout_rounds + 300) = 0;
        *(s32 *)(knockout_rounds + 304) = 0;
        *(s32 *)(knockout_rounds + 308) = 0;
        return knockout_rounds;
    }
    return 0;
}
