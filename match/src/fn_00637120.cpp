#include "game.h"

s32 IreLgeCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 7) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = stage + 1001;
        s32 rounds = allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(ire_lge_cup_source, 188);
            return 0;
        }
        set_round_date(rounds, 0, 20, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 27, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 7) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = 0;
        s32 allocate_2 = allocate(312);
        if (allocate_2 == 0) {
            REPORT_ERROR(ire_lge_cup_source, 219);
            return 0;
        }
        set_round_day(allocate_2, 0, 28, 8, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 0, 8, 10, 0, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 7) = 120;
        *(s16 *)(allocate_2 + 9) = 0;
        *(s16 *)(allocate_2 + 11) = 0;
        *(s16 *)(allocate_2 + 13) = 3;
        *(s8 *)(allocate_2 + 23) = 6;
        *(s16 *)(allocate_2 + 24) = 8;
        *(s16 *)(allocate_2 + 26) = 4;
        *(s16 *)(allocate_2 + 28) = 8;
        *(s16 *)(allocate_2 + 15) = 0;
        *(s16 *)(allocate_2 + 30) = 0;
        *(s8 *)(allocate_2 + 32) = 0;
        *(s8 *)(allocate_2 + 33) = 1;
        *(s8 *)(allocate_2 + 34) = 0;
        *(s32 *)(allocate_2 + 92) = 0;
        *(s32 *)(allocate_2 + 96) = -1;
        *(s32 *)(allocate_2 + 100) = 0;
        set_round_day(allocate_2, 1, 9, 10, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 1, 29, 10, 0, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 111) = 130;
        *(s16 *)(allocate_2 + 113) = 1;
        *(s16 *)(allocate_2 + 115) = 0;
        *(s16 *)(allocate_2 + 117) = 3;
        *(s8 *)(allocate_2 + 127) = 6;
        *(s16 *)(allocate_2 + 128) = 4;
        *(s16 *)(allocate_2 + 130) = 2;
        *(s16 *)(allocate_2 + 132) = 0;
        *(s16 *)(allocate_2 + 119) = 0;
        *(s16 *)(allocate_2 + 134) = 0;
        *(s8 *)(allocate_2 + 136) = 0;
        *(s8 *)(allocate_2 + 137) = 1;
        *(s8 *)(allocate_2 + 138) = 0;
        *(s32 *)(allocate_2 + 196) = 0;
        *(s32 *)(allocate_2 + 200) = -1;
        *(s32 *)(allocate_2 + 204) = 0;
        set_round_day(allocate_2, 2, 30, 10, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 2, 24, 0, 1, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 217) = 2;
        *(s16 *)(allocate_2 + 232) = 2;
        *(s16 *)(allocate_2 + 215) = 150;
        *(s16 *)(allocate_2 + 219) = 0;
        *(s16 *)(allocate_2 + 221) = 0;
        *(s8 *)(allocate_2 + 231) = 6;
        *(s16 *)(allocate_2 + 234) = 1;
        *(s16 *)(allocate_2 + 236) = 0;
        *(s16 *)(allocate_2 + 223) = 7;
        *(s16 *)(allocate_2 + 238) = 0;
        *(s8 *)(allocate_2 + 240) = 0;
        *(s8 *)(allocate_2 + 241) = 2;
        *(s8 *)(allocate_2 + 242) = 21;
        *(s32 *)(allocate_2 + 300) = 0;
        *(s32 *)(allocate_2 + 304) = -1;
        *(s32 *)(allocate_2 + 308) = 0;
        return allocate_2;
    }
    return 0;
}
