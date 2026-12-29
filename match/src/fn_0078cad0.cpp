#include "game.h"

s32 NirLgeCup::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 3) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 5;
        *(s16 *)stage_id = stage + 1001;
        s32 group_rounds = allocate(325);
        if (group_rounds == 0) {
            REPORT_ERROR(nir_lge_cup_source, 188);
            return 0;
        }
        set_round_date(group_rounds, 0, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 12, 8, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 26, 8, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 3, 10, 9, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 4, 24, 9, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 4, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    if (stage == 3) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        s32 knockout_rounds = allocate(312);
        if (knockout_rounds == 0) {
            REPORT_ERROR(nir_lge_cup_source, 227);
            return 0;
        }
        set_round_day(knockout_rounds, 0, 25, 9, 0, 3, this->year);
        set_round_dates_with_time(knockout_rounds, 0, 31, 9, 0, 2, 2, this->year, 0);
        *(s16 *)(knockout_rounds + 7) = 120;
        *(s16 *)(knockout_rounds + 9) = 0;
        *(s16 *)(knockout_rounds + 11) = 0;
        *(s16 *)(knockout_rounds + 13) = 515;
        *(s8 *)(knockout_rounds + 23) = 6;
        *(s16 *)(knockout_rounds + 24) = 8;
        *(s16 *)(knockout_rounds + 26) = 4;
        *(s16 *)(knockout_rounds + 28) = 8;
        *(s16 *)(knockout_rounds + 15) = 0;
        *(s16 *)(knockout_rounds + 30) = 0;
        *(s8 *)(knockout_rounds + 32) = 0;
        *(s8 *)(knockout_rounds + 33) = 1;
        *(s8 *)(knockout_rounds + 34) = 0;
        *(s32 *)(knockout_rounds + 92) = 0;
        *(s32 *)(knockout_rounds + 96) = -1;
        *(s32 *)(knockout_rounds + 100) = 0;
        set_round_day(knockout_rounds, 1, 1, 10, 0, 3, this->year);
        set_round_dates_with_time(knockout_rounds, 1, 14, 10, 0, 2, 2, this->year, 0);
        *(s16 *)(knockout_rounds + 111) = 130;
        *(s16 *)(knockout_rounds + 113) = 1;
        *(s16 *)(knockout_rounds + 115) = 0;
        *(s16 *)(knockout_rounds + 117) = 4;
        *(s8 *)(knockout_rounds + 127) = 6;
        *(s16 *)(knockout_rounds + 128) = 4;
        *(s16 *)(knockout_rounds + 130) = 2;
        *(s16 *)(knockout_rounds + 132) = 0;
        *(s16 *)(knockout_rounds + 119) = 7;
        *(s16 *)(knockout_rounds + 134) = 0;
        *(s8 *)(knockout_rounds + 136) = 0;
        *(s8 *)(knockout_rounds + 137) = 2;
        *(s8 *)(knockout_rounds + 138) = 7;
        *(s32 *)(knockout_rounds + 196) = 0;
        *(s32 *)(knockout_rounds + 200) = -1;
        *(s32 *)(knockout_rounds + 204) = 0;
        set_round_day(knockout_rounds, 2, 22, 10, 0, 3, this->year);
        set_round_dates_with_time(knockout_rounds, 2, 28, 10, 0, 2, 2, this->year, 4);
        *(s16 *)(knockout_rounds + 217) = 2;
        *(s16 *)(knockout_rounds + 232) = 2;
        *(s16 *)(knockout_rounds + 215) = 150;
        *(s16 *)(knockout_rounds + 219) = 0;
        *(s16 *)(knockout_rounds + 221) = 3;
        *(s8 *)(knockout_rounds + 231) = 6;
        *(s16 *)(knockout_rounds + 234) = 1;
        *(s16 *)(knockout_rounds + 236) = 0;
        *(s16 *)(knockout_rounds + 223) = 0;
        *(s16 *)(knockout_rounds + 238) = 0;
        *(s8 *)(knockout_rounds + 240) = 0;
        *(s8 *)(knockout_rounds + 241) = 1;
        *(s8 *)(knockout_rounds + 242) = 0;
        *(s32 *)(knockout_rounds + 300) = 0;
        *(s32 *)(knockout_rounds + 304) = -1;
        *(s32 *)(knockout_rounds + 308) = 0;
        return knockout_rounds;
    }
    return 0;
}
