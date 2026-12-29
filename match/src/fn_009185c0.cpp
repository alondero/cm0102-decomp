#include "game.h"

s32 WcEuropeLeague::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage <= this->last_group) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 10;
        *(s16 *)out_name_id = stage + 1001;
        s32 group_rounds = allocate(650);
        if (group_rounds == 0) {
            REPORT_ERROR(wc_europe_league_source, 219);
            return 0;
        }
        set_round_date(group_rounds, 0, 2, 8, 0, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 6, 8, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 7, 9, 0, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 3, 11, 9, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 4, 24, 2, 1, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 5, 28, 2, 1, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 6, 6, 5, 1, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 7, 2, 8, 1, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 8, 6, 8, 1, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 9, 7, 9, 1, 5, 1, this->year, 0);
        set_round_draw(group_rounds, 9, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    if (stage == this->runners_up_index || stage != this->playoff_index) {
        return 0;
    }
    value = 0;
    if (out_is_knockout != 0) {
        *(s32 *)out_is_knockout = 0;
    }
    *(s16 *)out_rounds = 1;
    *(s16 *)out_name_id = 0;
    s32 playoff = allocate(104);
    if (playoff == 0) {
        REPORT_ERROR(wc_europe_league_source, 277);
        return 0;
    }
    set_round_day(playoff, 0, 11, 9, 1, 2, this->year);
    set_round_dates_with_time(playoff, 0, 11, 10, 1, 5, 1, this->year, 0);
    *(s16 *)(playoff + 7) = 160;
    *(s16 *)(playoff + 9) = 0;
    *(s16 *)(playoff + 11) = 0;
    *(s16 *)(playoff + 13) = 0;
    *(s8 *)(playoff + 23) = 10;
    *(s16 *)(playoff + 15) = 3;
    *(s16 *)(playoff + 30) = 0;
    *(s8 *)(playoff + 32) = 0;
    *(s8 *)(playoff + 33) = 2;
    *(s8 *)(playoff + 34) = 4;
    *(s32 *)(playoff + 92) = 0;
    *(s32 *)(playoff + 96) = 0;
    *(s32 *)(playoff + 100) = 0;
    s8 host_count = this->host_count;
    if (host_count != 0 && host_count != 1) {
        *(s16 *)(playoff + 24) = 6;
        *(s16 *)(playoff + 26) = 3;
        *(s16 *)(playoff + 28) = 6;
        return playoff;
    }
    *(s16 *)(playoff + 24) = 8;
    *(s16 *)(playoff + 26) = 4;
    *(s16 *)(playoff + 28) = 8;
    return playoff;
    return 0;
}
