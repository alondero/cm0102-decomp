#include "game.h"

s32 BelThird::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 final_rounds;
    s32 value;
    s32 value_2;
    if (stage < 1) {
        value_2 = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 30;
        *(s16 *)name_id = stage != -1 ? 1056 : 1055;
        s32 league_rounds = allocate(1950);
        if (league_rounds == 0) {
            REPORT_ERROR(bel_third_source, 184);
            return 0;
        }
        set_round_date(league_rounds, 0, 3, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 1, 10, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 2, 17, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 3, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 4, 1, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 5, 8, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 6, 15, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 7, 22, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 8, 29, 9, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 9, 12, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 10, 19, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 11, 26, 10, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 12, 3, 11, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 13, 10, 11, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 14, 17, 11, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 15, 7, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 16, 14, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 17, 21, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 18, 28, 0, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 19, 4, 1, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 19, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 20, 18, 1, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 20, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 21, 25, 1, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 21, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 22, 4, 2, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 23, 18, 2, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 24, 25, 2, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 25, 8, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 26, 15, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 27, 22, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 28, 29, 3, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 29, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 29, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    if (stage == 7) {
        value_2 = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        s32 playoff_rounds = allocate(104);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bel_third_source, 330);
            return 0;
        }
        set_round_day(playoff_rounds, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
        *(s16 *)(playoff_rounds + 24) = 2;
        *(s16 *)(playoff_rounds + 28) = 2;
        *(s16 *)(playoff_rounds + 7) = 150;
        *(s16 *)(playoff_rounds + 9) = 0;
        *(s16 *)(playoff_rounds + 11) = 0;
        *(s16 *)(playoff_rounds + 13) = 0;
        *(s8 *)(playoff_rounds + 23) = 5;
        *(s16 *)(playoff_rounds + 26) = 1;
        *(s16 *)(playoff_rounds + 15) = 3;
        *(s16 *)(playoff_rounds + 30) = 0;
        *(s8 *)(playoff_rounds + 32) = 0;
        *(s8 *)(playoff_rounds + 33) = 2;
        *(s8 *)(playoff_rounds + 34) = 4;
        *(s32 *)(playoff_rounds + 92) = 0;
        *(s32 *)(playoff_rounds + 96) = 0;
        *(s32 *)(playoff_rounds + 100) = 0;
        return playoff_rounds;
    }
    if (stage == 8) {
        value = 0;
        value_2 = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 1112;
        final_rounds = allocate(312);
        if (final_rounds == 0) {
            REPORT_ERROR(bel_third_source, 370);
            return 0;
        }
        set_round_day(final_rounds, 0, 7, 4, 1, 0, this->year);
        set_round_dates_with_time(final_rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
        *(s16 *)(final_rounds + 7) = 120;
        *(s16 *)(final_rounds + 9) = 0;
        *(s16 *)(final_rounds + 11) = 0;
        *(s16 *)(final_rounds + 13) = 0;
        *(s8 *)(final_rounds + 23) = 5;
        *(s16 *)(final_rounds + 24) = 6;
        *(s16 *)(final_rounds + 26) = 3;
        *(s16 *)(final_rounds + 28) = 6;
        *(s16 *)(final_rounds + 15) = 3;
        *(s16 *)(final_rounds + 30) = 0;
        *(s8 *)(final_rounds + 32) = 0;
        *(s8 *)(final_rounds + 33) = 2;
        *(s8 *)(final_rounds + 34) = 4;
        *(s32 *)(final_rounds + 92) = 0;
        *(s32 *)(final_rounds + 96) = 0;
        *(s32 *)(final_rounds + 100) = 0;
        set_round_day(final_rounds, 1, 14, 4, 1, 0, this->year);
        set_round_dates_with_time(final_rounds, 1, 20, 4, 1, 6, 2, this->year, 0);
        *(s16 *)(final_rounds + 111) = 130;
        *(s16 *)(final_rounds + 113) = 1;
        *(s16 *)(final_rounds + 115) = 0;
        *(s16 *)(final_rounds + 117) = 0;
        *(s8 *)(final_rounds + 127) = 5;
        *(s16 *)(final_rounds + 128) = 4;
        *(s16 *)(final_rounds + 130) = 2;
        *(s16 *)(final_rounds + 132) = 1;
        *(s16 *)(final_rounds + 119) = 3;
        *(s16 *)(final_rounds + 134) = 6;
        *(s8 *)(final_rounds + 136) = 0;
        *(s8 *)(final_rounds + 137) = 2;
        *(s8 *)(final_rounds + 138) = 4;
        *(s32 *)(final_rounds + 196) = 0;
        *(s32 *)(final_rounds + 200) = 0;
        *(s32 *)(final_rounds + 204) = 0;
        set_round_day(final_rounds, 2, 21, 4, 1, 0, this->year);
        set_round_dates_with_time(final_rounds, 2, 31, 4, 1, 2, 2, this->year, 40);
        *(s16 *)(final_rounds + 215) = 150;
        *(s16 *)(final_rounds + 217) = 2;
        *(s16 *)(final_rounds + 219) = 0;
        *(s16 *)(final_rounds + 221) = 3;
        *(s8 *)(final_rounds + 231) = 5;
        *(s16 *)(final_rounds + 232) = 2;
        *(s16 *)(final_rounds + 234) = 1;
    } else {
        if (stage == 9) {
            value = 0;
            value_2 = 0;
            if (has_groups != 0) {
                *(s32 *)has_groups = 0;
            }
            *(s16 *)team_total = 3;
            *(s16 *)name_id = 1106;
            final_rounds = allocate(312);
            if (final_rounds == 0) {
                REPORT_ERROR(bel_third_source, 448);
                return 0;
            }
            set_round_day(final_rounds, 0, 7, 4, 1, 0, this->year);
            set_round_dates_with_time(final_rounds, 0, 13, 4, 1, 6, 2, this->year, 0);
            *(s16 *)(final_rounds + 7) = 10;
            *(s16 *)(final_rounds + 9) = 0;
            *(s16 *)(final_rounds + 11) = 0;
            *(s16 *)(final_rounds + 13) = 3;
            *(s8 *)(final_rounds + 23) = 5;
            *(s16 *)(final_rounds + 24) = 12;
            *(s16 *)(final_rounds + 26) = 6;
            *(s16 *)(final_rounds + 28) = 12;
            *(s16 *)(final_rounds + 15) = 0;
            *(s16 *)(final_rounds + 30) = 0;
            *(s8 *)(final_rounds + 32) = 0;
            *(s8 *)(final_rounds + 33) = 1;
            *(s8 *)(final_rounds + 34) = 0;
            *(s32 *)(final_rounds + 92) = 0;
            *(s32 *)(final_rounds + 96) = 0;
            *(s32 *)(final_rounds + 100) = 0;
            set_round_day(final_rounds, 1, 14, 4, 1, 0, this->year);
            set_round_dates_with_time(final_rounds, 1, 20, 4, 1, 6, 2, this->year, 0);
            *(s16 *)(final_rounds + 111) = 120;
            *(s16 *)(final_rounds + 113) = 1;
            *(s16 *)(final_rounds + 115) = 0;
            *(s16 *)(final_rounds + 117) = 1027;
            *(s8 *)(final_rounds + 127) = 5;
            *(s16 *)(final_rounds + 128) = 8;
            *(s16 *)(final_rounds + 130) = 4;
            *(s16 *)(final_rounds + 132) = 2;
            *(s16 *)(final_rounds + 119) = 0;
            *(s16 *)(final_rounds + 134) = 12;
            *(s8 *)(final_rounds + 136) = 0;
            *(s8 *)(final_rounds + 137) = 1;
            *(s8 *)(final_rounds + 138) = 0;
            *(s32 *)(final_rounds + 196) = 0;
            *(s32 *)(final_rounds + 200) = 0;
            *(s32 *)(final_rounds + 204) = 0;
            set_round_day(final_rounds, 2, 21, 4, 1, 0, this->year);
            set_round_dates_with_time(final_rounds, 2, 27, 4, 1, 6, 2, this->year, 0);
            *(s16 *)(final_rounds + 215) = 130;
            *(s16 *)(final_rounds + 217) = 2;
            *(s16 *)(final_rounds + 219) = 0;
            *(s16 *)(final_rounds + 221) = 1027;
            *(s8 *)(final_rounds + 231) = 5;
            *(s16 *)(final_rounds + 232) = 4;
            *(s16 *)(final_rounds + 234) = 2;
        } else {
            return 0;
        }
    }
    *(s16 *)(final_rounds + 236) = value;
    *(s16 *)(final_rounds + 223) = value;
    *(s16 *)(final_rounds + 238) = value;
    *(s8 *)(final_rounds + 240) = value;
    *(s8 *)(final_rounds + 241) = 1;
    *(s8 *)(final_rounds + 242) = value;
    *(s32 *)(final_rounds + 300) = value;
    *(s32 *)(final_rounds + 304) = value;
    *(s32 *)(final_rounds + 308) = value;
    return final_rounds;
    return 0;
}
