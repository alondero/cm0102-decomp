#include "game.h"

s32 BraRegCentral::get_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 15;
        *(s16 *)out_schedule_id = 0;
        s32 league_rounds = allocate(975);
        if (league_rounds == 0) {
            REPORT_ERROR(bra_reg_central_source, 164);
            return 0;
        }
        set_round_date(league_rounds, 0, 11, 1, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 1, 18, 1, 0, 6, 2, this->year, 0);
        set_round_draw(league_rounds, 1, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 1, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 2, 25, 1, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 2, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 2, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 2, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 3, 4, 2, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 3, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 3, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 3, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 4, 11, 2, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 4, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 5, 18, 2, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 5, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 6, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 6, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 6, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 6, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 7, 1, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 7, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 8, 4, 3, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 9, 8, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 9, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 10, 15, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 10, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 11, 22, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 11, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 11, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 12, 25, 3, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(league_rounds, 13, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 13, 2, -1, -1, -1, 0);
        set_round_date(league_rounds, 14, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw(league_rounds, 14, 0, 5, 1, 1, 0);
        set_round_draw(league_rounds, 14, 1, 5, 1, 1, 0);
        set_round_draw(league_rounds, 14, 2, -1, -1, -1, 0);
        return league_rounds;
    }
    value = 0;
    if (stage == 0) {
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 3;
        *(s16 *)out_schedule_id = 0;
        s32 playoff_rounds = allocate(312);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bra_reg_central_source, 276);
            return 0;
        }
        set_round_day(playoff_rounds, 0, 7, 4, 0, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 0, 13, 4, 0, 6, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 7) = 120;
        *(s16 *)(playoff_rounds + 9) = 0;
        *(s16 *)(playoff_rounds + 11) = 0;
        *(s16 *)(playoff_rounds + 13) = 512;
        *(s8 *)(playoff_rounds + 23) = 8;
        *(s16 *)(playoff_rounds + 24) = 8;
        *(s16 *)(playoff_rounds + 26) = 4;
        *(s16 *)(playoff_rounds + 28) = 8;
        *(s16 *)(playoff_rounds + 15) = 2052;
        *(s16 *)(playoff_rounds + 30) = 0;
        *(s8 *)(playoff_rounds + 32) = 0;
        *(s8 *)(playoff_rounds + 33) = 2;
        *(s8 *)(playoff_rounds + 34) = 7;
        *(s32 *)(playoff_rounds + 92) = 0;
        *(s32 *)(playoff_rounds + 96) = 0;
        *(s32 *)(playoff_rounds + 100) = 0;
        set_round_day(playoff_rounds, 1, 21, 4, 0, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 1, 27, 4, 0, 6, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 111) = 130;
        *(s16 *)(playoff_rounds + 113) = 1;
        *(s16 *)(playoff_rounds + 115) = 0;
        *(s16 *)(playoff_rounds + 117) = 512;
        *(s8 *)(playoff_rounds + 127) = 8;
        *(s16 *)(playoff_rounds + 128) = 4;
        *(s16 *)(playoff_rounds + 130) = 2;
        *(s16 *)(playoff_rounds + 132) = 0;
        *(s16 *)(playoff_rounds + 119) = 2052;
        *(s16 *)(playoff_rounds + 134) = 0;
        *(s8 *)(playoff_rounds + 136) = 0;
        *(s8 *)(playoff_rounds + 137) = 2;
        *(s8 *)(playoff_rounds + 138) = 7;
        *(s32 *)(playoff_rounds + 196) = 0;
        *(s32 *)(playoff_rounds + 200) = 0;
        *(s32 *)(playoff_rounds + 204) = 0;
        set_round_day(playoff_rounds, 2, 4, 5, 0, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 2, 10, 5, 0, 6, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 217) = 2;
        *(s16 *)(playoff_rounds + 232) = 2;
        *(s16 *)(playoff_rounds + 215) = 150;
        *(s16 *)(playoff_rounds + 219) = 0;
        *(s16 *)(playoff_rounds + 221) = 0;
        *(s8 *)(playoff_rounds + 231) = 8;
        *(s16 *)(playoff_rounds + 234) = 1;
        *(s16 *)(playoff_rounds + 236) = 0;
        *(s16 *)(playoff_rounds + 223) = 2052;
        *(s16 *)(playoff_rounds + 238) = 0;
        *(s8 *)(playoff_rounds + 240) = 0;
        *(s8 *)(playoff_rounds + 241) = 2;
        *(s8 *)(playoff_rounds + 242) = 7;
        *(s32 *)(playoff_rounds + 300) = 0;
        *(s32 *)(playoff_rounds + 304) = 0x3d090;
        *(s32 *)(playoff_rounds + 308) = 0x186a0;
        return playoff_rounds;
    }
    return 0;
}
