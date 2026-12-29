#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s32 KorLeagueCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    u8 whole_frame[512];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 10;
        *(s16 *)extra_out = stage + 1056;
        s32 rounds = allocate(650);
        if (rounds == 0) {
            REPORT_ERROR(kor_league_cup_source, 191);
            return 0;
        }
        here::fn_0068a160(rounds, 0, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 1, 28, 2, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 2, 31, 2, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 3, 4, 3, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 4, 7, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 5, 11, 3, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 6, 14, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 7, 18, 3, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 8, 21, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        here::fn_0068a160(rounds, 9, 28, 3, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 2;
        *(s16 *)extra_out = 0;
        s32 allocate_2 = allocate(208);
        if (allocate_2 == 0) {
            REPORT_ERROR(kor_league_cup_source, 250);
            return 0;
        }
        set_round_day(allocate_2, 0, 29, 3, 0, 6, this->year);
        set_round_dates_with_time(allocate_2, 0, 5, 4, 0, 5, 1, this->year, 0);
        *(s16 *)(allocate_2 + 7) = 130;
        *(s16 *)(allocate_2 + 9) = 0;
        *(s16 *)(allocate_2 + 11) = 0;
        *(s16 *)(allocate_2 + 13) = 643;
        *(s8 *)(allocate_2 + 23) = 6;
        *(s16 *)(allocate_2 + 24) = 4;
        *(s16 *)(allocate_2 + 26) = 2;
        *(s16 *)(allocate_2 + 28) = 4;
        *(s16 *)(allocate_2 + 15) = 0;
        *(s16 *)(allocate_2 + 30) = 0;
        *(s8 *)(allocate_2 + 32) = 0;
        *(s8 *)(allocate_2 + 33) = 1;
        *(s8 *)(allocate_2 + 34) = 0;
        *(s32 *)(allocate_2 + 92) = 0;
        *(s32 *)(allocate_2 + 96) = -1;
        *(s32 *)(allocate_2 + 100) = 0;
        set_round_day(allocate_2, 1, 6, 4, 0, 6, this->year);
        set_round_dates_with_time(allocate_2, 1, 9, 4, 0, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 113) = 1;
        *(s16 *)(allocate_2 + 130) = 1;
        *(s16 *)(allocate_2 + 111) = 150;
        *(s16 *)(allocate_2 + 115) = 0;
        *(s16 *)(allocate_2 + 117) = 0;
        *(s8 *)(allocate_2 + 127) = 6;
        *(s16 *)(allocate_2 + 128) = 2;
        *(s16 *)(allocate_2 + 132) = 0;
        *(s16 *)(allocate_2 + 119) = 131;
        *(s16 *)(allocate_2 + 134) = 0;
        *(s8 *)(allocate_2 + 136) = 0;
        *(s8 *)(allocate_2 + 137) = 2;
        *(s8 *)(allocate_2 + 138) = 4;
        *(s32 *)(allocate_2 + 196) = 0;
        *(s32 *)(allocate_2 + 200) = -1;
        *(s32 *)(allocate_2 + 204) = 0;
        return allocate_2;
    }
    return 0;
}
