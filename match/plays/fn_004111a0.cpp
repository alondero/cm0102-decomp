#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s32 AusNsl::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    u8 whole_frame[512];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 24;
        *(s16 *)name_id = 1076;
        s32 league_rounds = allocate(1560);
        if (league_rounds == 0) {
            REPORT_ERROR(aus_nsl_source, 167);
            return 0;
        }
        here::fn_0068a160(league_rounds, 0, 5, 9, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 0, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 1, 12, 9, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 1, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 2, 19, 9, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 2, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 3, 26, 9, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 3, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 4, 2, 10, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 4, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 5, 9, 10, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 5, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 6, 16, 10, 0, 2, 2, this->year, 0);
        set_round_draw(league_rounds, 6, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 7, 23, 10, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 7, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 8, 30, 10, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 8, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 9, 7, 11, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 9, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 10, 14, 11, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 10, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 11, 21, 11, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 11, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 12, 28, 11, 0, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 12, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 13, 4, 0, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 13, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 14, 11, 0, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 14, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 15, 18, 0, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 15, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 16, 25, 0, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 16, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 17, 1, 1, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 17, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 18, 8, 1, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 18, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 19, 15, 1, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 19, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 20, 22, 1, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 20, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 21, 1, 2, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 21, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 22, 8, 2, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 22, 0, -1, -1, -1, 0);
        here::fn_0068a160(league_rounds, 23, 15, 2, 1, 5, 1, this->year, 0);
        set_round_draw(league_rounds, 23, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    value = 0;
    if (stage == 0) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 10;
        *(s16 *)name_id = 1077;
        s32 finals_rounds = allocate(650);
        if (finals_rounds == 0) {
            REPORT_ERROR(aus_nsl_source, 291);
            return 0;
        }
        here::fn_0068a160(finals_rounds, 0, 29, 2, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 0, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 1, 5, 3, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 1, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 2, 12, 3, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 2, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 3, 17, 3, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 3, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 4, 24, 3, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 4, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 5, 1, 5, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 5, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 6, 8, 5, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 6, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 7, 15, 5, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 7, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 8, 22, 5, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 8, 0, -1, -1, -1, 0);
        here::fn_0068a160(finals_rounds, 9, 29, 5, 1, 5, 1, this->year, 0);
        set_round_draw(finals_rounds, 9, 0, -1, -1, -1, 0);
        return finals_rounds;
    }
    if (has_groups != 0) {
        *(s32 *)has_groups = 0;
    }
    *(s16 *)team_total = 1;
    *(s16 *)name_id = 150;
    s32 decider_rounds = allocate(104);
    if (decider_rounds == 0) {
        REPORT_ERROR(aus_nsl_source, 356);
        return 0;
    }
    set_round_day(decider_rounds, 0, 1, 6, 1, 0, this->year);
    set_round_dates_with_time(decider_rounds, 0, 7, 6, 1, 5, 1, this->year, 0);
    *(s16 *)(decider_rounds + 7) = 0;
    *(s16 *)(decider_rounds + 9) = 0;
    *(s16 *)(decider_rounds + 11) = 0;
    *(s16 *)(decider_rounds + 13) = 131;
    *(s8 *)(decider_rounds + 23) = 5;
    *(s16 *)(decider_rounds + 24) = 2;
    *(s16 *)(decider_rounds + 26) = 1;
    *(s16 *)(decider_rounds + 28) = 2;
    *(s16 *)(decider_rounds + 15) = 0;
    *(s16 *)(decider_rounds + 17) = 0;
    *(s16 *)(decider_rounds + 30) = 0;
    *(s8 *)(decider_rounds + 32) = 0;
    *(s8 *)(decider_rounds + 33) = 1;
    *(s8 *)(decider_rounds + 34) = 0;
    *(s32 *)(decider_rounds + 92) = 0;
    *(s32 *)(decider_rounds + 96) = 0x2ee0;
    *(s32 *)(decider_rounds + 100) = 0x1388;
    return decider_rounds;
}
