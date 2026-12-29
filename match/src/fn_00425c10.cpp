#include "game.h"

s32 BraChampCup::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 230;
        s32 qualifying_rounds = allocate(195);
        if (qualifying_rounds == 0) {
            REPORT_ERROR(bra_champ_cup_source, 170);
            return 0;
        }
        set_round_date(qualifying_rounds, 0, 19, 5, 0, 1, 2, this->year, 0);
        set_round_draw(qualifying_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(qualifying_rounds, 1, 26, 5, 0, 1, 2, this->year, 0);
        set_round_draw(qualifying_rounds, 1, 0, -1, -1, -1, 0);
        s16 year = this->year;
        set_round_date(qualifying_rounds, 2, 3, 6, 0, 1, 2, year, 0);
        set_round_draw(qualifying_rounds, 2, 0, -1, -1, -1, 0);
        return qualifying_rounds;
    }
    if (stage < 2) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage + 1021;
        s32 group_rounds = allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(bra_champ_cup_source, 205);
            return 0;
        }
        set_round_date(group_rounds, 0, 9, 6, 0, 0, 2, this->year, 0);
        set_round_draw(group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 16, 6, 0, 0, 2, this->year, 0);
        set_round_draw(group_rounds, 1, 0, -1, -1, -1, 0);
        s16 year_2 = this->year;
        set_round_date(group_rounds, 2, 20, 6, 0, 4, 2, year_2, 0);
        set_round_draw(group_rounds, 2, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    value = 0;
    if (has_groups != 0) {
        *(s32 *)has_groups = 0;
    }
    *(s16 *)team_total = 2;
    *(s16 *)name_id = 0;
    s32 knockout_rounds = allocate(208);
    if (knockout_rounds == 0) {
        REPORT_ERROR(bra_champ_cup_source, 237);
        return 0;
    }
    set_round_day(knockout_rounds, 0, 21, 6, 0, 5, this->year);
    set_round_dates_with_time(knockout_rounds, 0, 23, 6, 0, 0, 2, this->year, 0);
    *(s16 *)(knockout_rounds + 7) = 130;
    *(s16 *)(knockout_rounds + 9) = 0;
    *(s16 *)(knockout_rounds + 11) = 0;
    *(s16 *)(knockout_rounds + 13) = 512;
    *(s8 *)(knockout_rounds + 23) = 6;
    *(s16 *)(knockout_rounds + 24) = 4;
    *(s16 *)(knockout_rounds + 26) = 2;
    *(s16 *)(knockout_rounds + 28) = 4;
    *(s16 *)(knockout_rounds + 15) = 1;
    *(s16 *)(knockout_rounds + 30) = 0;
    *(s8 *)(knockout_rounds + 32) = 0;
    *(s8 *)(knockout_rounds + 33) = 2;
    *(s8 *)(knockout_rounds + 34) = 2;
    *(s32 *)(knockout_rounds + 92) = 0;
    *(s32 *)(knockout_rounds + 96) = -1;
    *(s32 *)(knockout_rounds + 100) = 0;
    set_round_day(knockout_rounds, 1, 26, 6, 0, 3, this->year);
    set_round_dates_with_time(knockout_rounds, 1, 27, 6, 0, 4, 2, this->year, 0);
    *(s16 *)(knockout_rounds + 111) = 150;
    *(s16 *)(knockout_rounds + 113) = 1;
    *(s16 *)(knockout_rounds + 115) = 0;
    *(s16 *)(knockout_rounds + 117) = 0;
    *(s8 *)(knockout_rounds + 127) = 6;
    *(s16 *)(knockout_rounds + 128) = 2;
    *(s16 *)(knockout_rounds + 130) = 1;
    *(s16 *)(knockout_rounds + 132) = 0;
    *(s16 *)(knockout_rounds + 119) = 1;
    *(s16 *)(knockout_rounds + 134) = 0;
    *(s8 *)(knockout_rounds + 136) = 0;
    *(s8 *)(knockout_rounds + 137) = 2;
    *(s8 *)(knockout_rounds + 138) = 3;
    *(s32 *)(knockout_rounds + 196) = 0;
    *(s32 *)(knockout_rounds + 200) = 0xc3500;
    *(s32 *)(knockout_rounds + 204) = 0x61a80;
    return knockout_rounds;
}
