#include "game.h"

u32 SweSecond::get_round_schedule(s8 stage, s32 round_count, s32 name_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 5) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        u32 name_index = stage + 1;
        switch ((s32)name_index) {
        case 0:
            *(s16 *)name_id = 1132;
            break;
        case 1:
            *(s16 *)name_id = 1133;
            break;
        case 2:
            *(s16 *)name_id = 1134;
            break;
        case 3:
            *(s16 *)name_id = 1135;
            break;
        case 4:
            *(s16 *)name_id = 1136;
            break;
        case 5:
            *(s16 *)name_id = 1137;
            break;
        }
        *(s16 *)round_count = 22;
        s32 league_rounds = allocate(1430);
        if (league_rounds == 0) {
            REPORT_ERROR(swe_second_source, 185);
            return 0;
        }
        set_round_date(league_rounds, 0, 6, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 1, 13, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 2, 20, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 3, 27, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 4, 4, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 5, 11, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 6, 18, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 7, 7, 5, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 8, 19, 6, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 9, 2, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 10, 9, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 11, 16, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 12, 23, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 13, 30, 7, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 14, 6, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 15, 13, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 16, 20, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 17, 4, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 18, 18, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 19, 25, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 20, 31, 9, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 21, 8, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 21, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    if (stage == 5) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)name_id = 1080;
        s32 playoff_round = allocate(104);
        if (playoff_round == 0) {
            REPORT_ERROR(swe_second_source, 299);
            return 0;
        }
        set_round_day(playoff_round, 0, 9, 10, 0, 0, this->year);
        set_round_dates_with_time(playoff_round, 0, 15, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(playoff_round + 24) = 6;
        *(s16 *)(playoff_round + 26) = 3;
        *(s16 *)(playoff_round + 28) = 6;
        *(s16 *)(playoff_round + 15) = 3;
        *(s16 *)(playoff_round + 7) = 160;
        *(s16 *)(playoff_round + 9) = 0;
        *(s16 *)(playoff_round + 11) = 0;
        *(s16 *)(playoff_round + 13) = 0;
        *(s8 *)(playoff_round + 23) = 5;
        *(s16 *)(playoff_round + 30) = 0;
        *(s8 *)(playoff_round + 32) = 0;
        *(s8 *)(playoff_round + 33) = 2;
        *(s8 *)(playoff_round + 34) = 7;
        *(s32 *)(playoff_round + 92) = 0;
        *(s32 *)(playoff_round + 96) = 0;
        *(s32 *)(playoff_round + 100) = 0;
        return playoff_round;
    }
    if (stage == 6) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 2;
        *(s16 *)name_id = 1106;
        s32 cup_rounds = allocate(208);
        if (cup_rounds == 0) {
            REPORT_ERROR(swe_second_source, 339);
            return 0;
        }
        set_round_day(cup_rounds, 0, 9, 10, 0, 0, this->year);
        set_round_dates_with_time(cup_rounds, 0, 15, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(cup_rounds + 7) = 10;
        *(s16 *)(cup_rounds + 9) = 0;
        *(s16 *)(cup_rounds + 11) = 0;
        *(s16 *)(cup_rounds + 13) = 0;
        *(s8 *)(cup_rounds + 23) = 5;
        *(s16 *)(cup_rounds + 24) = 12;
        *(s16 *)(cup_rounds + 26) = 6;
        *(s16 *)(cup_rounds + 28) = 12;
        *(s16 *)(cup_rounds + 15) = 3;
        *(s16 *)(cup_rounds + 30) = 0;
        *(s8 *)(cup_rounds + 32) = 0;
        *(s8 *)(cup_rounds + 33) = 2;
        *(s8 *)(cup_rounds + 34) = 7;
        *(s32 *)(cup_rounds + 92) = 0;
        *(s32 *)(cup_rounds + 96) = 0;
        *(s32 *)(cup_rounds + 100) = 0;
        set_round_day(cup_rounds, 1, 23, 10, 0, 0, this->year);
        set_round_dates_with_time(cup_rounds, 1, 29, 10, 0, 6, 1, this->year, 0);
        *(s16 *)(cup_rounds + 130) = 6;
        *(s16 *)(cup_rounds + 132) = 6;
        *(s16 *)(cup_rounds + 111) = 20;
        *(s16 *)(cup_rounds + 113) = 1;
        *(s16 *)(cup_rounds + 115) = 0;
        *(s16 *)(cup_rounds + 117) = 1024;
        *(s8 *)(cup_rounds + 127) = 5;
        *(s16 *)(cup_rounds + 128) = 12;
        *(s16 *)(cup_rounds + 119) = 3;
        *(s16 *)(cup_rounds + 134) = 12;
        *(s8 *)(cup_rounds + 136) = 0;
        *(s8 *)(cup_rounds + 137) = 2;
        *(s8 *)(cup_rounds + 138) = 7;
        *(s32 *)(cup_rounds + 196) = 0;
        *(s32 *)(cup_rounds + 200) = 0;
        *(s32 *)(cup_rounds + 204) = 0;
        return cup_rounds;
    }
    return 0;
}
