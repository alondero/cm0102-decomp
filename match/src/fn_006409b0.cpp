#include "game.h"

s32 ItaSerA::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 34;
        *(s16 *)extra_out = 0;
        s32 rounds = allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(ita_ser_a_source, 176);
            return 0;
        }
        set_round_date(rounds, 0, 28, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 0, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(rounds, 1, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 1, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(rounds, 2, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 2, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
        set_round_date(rounds, 3, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 3, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 3, 2, -1, -1, -1, 0);
        set_round_date(rounds, 4, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 4, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 4, 2, -1, -1, -1, 0);
        set_round_date(rounds, 5, 10, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 5, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 5, 2, -1, -1, -1, 0);
        set_round_date(rounds, 6, 14, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 6, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 6, 2, -1, -1, -1, 0);
        set_round_date(rounds, 7, 21, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 7, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 7, 2, -1, -1, -1, 0);
        set_round_date(rounds, 8, 28, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 8, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 8, 2, -1, -1, -1, 0);
        set_round_date(rounds, 9, 4, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 9, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 9, 2, -1, -1, -1, 0);
        set_round_date(rounds, 10, 18, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 10, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 10, 2, -1, -1, -1, 0);
        set_round_date(rounds, 11, 25, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 11, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 11, 2, -1, -1, -1, 0);
        set_round_date(rounds, 12, 2, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 12, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 12, 2, -1, -1, -1, 0);
        set_round_date(rounds, 13, 9, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 13, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 13, 2, -1, -1, -1, 0);
        set_round_date(rounds, 14, 16, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 14, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 14, 2, -1, -1, -1, 0);
        set_round_date(rounds, 15, 6, 0, 1, 2, 2, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 13, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 16, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 16, 2, -1, -1, -1, 0);
        set_round_date(rounds, 17, 20, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 17, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 17, 2, -1, -1, -1, 0);
        set_round_date(rounds, 18, 27, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 18, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 18, 2, -1, -1, -1, 0);
        set_round_date(rounds, 19, 3, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 19, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 19, 2, -1, -1, -1, 0);
        set_round_date(rounds, 20, 10, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 20, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 20, 2, -1, -1, -1, 0);
        set_round_date(rounds, 21, 17, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 21, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 21, 2, -1, -1, -1, 0);
        set_round_date(rounds, 22, 24, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 22, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 22, 2, -1, -1, -1, 0);
        set_round_date(rounds, 23, 3, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 23, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 23, 2, -1, -1, -1, 0);
        set_round_date(rounds, 24, 10, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 24, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 24, 2, -1, -1, -1, 0);
        set_round_date(rounds, 25, 17, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 25, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 25, 2, -1, -1, -1, 0);
        set_round_date(rounds, 26, 24, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 26, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 26, 2, -1, -1, -1, 0);
        set_round_date(rounds, 27, 30, 2, 1, 5, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 7, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 28, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 28, 2, -1, -1, -1, 0);
        set_round_date(rounds, 29, 14, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, 6, 2, 2, 0);
        set_round_draw(rounds, 29, 1, 5, 2, 2, 0);
        set_round_draw(rounds, 29, 2, -1, -1, -1, 0);
        set_round_date(rounds, 30, 21, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(rounds, 31, 28, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
        set_round_date(rounds, 32, 5, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(rounds, 33, 12, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 1;
        *(s16 *)extra_out = 0;
        s32 allocate_2 = allocate(104);
        if (allocate_2 == 0) {
            REPORT_ERROR(ita_ser_a_source, 550);
            return 0;
        }
        set_round_day(allocate_2, 0, 13, 4, 1, 0, this->year);
        set_round_dates_with_time(allocate_2, 0, 19, 4, 1, 6, 1, this->year, 0);
        *(s16 *)(allocate_2 + 7) = 160;
        *(s16 *)(allocate_2 + 9) = 0;
        *(s16 *)(allocate_2 + 11) = 0;
        *(s16 *)(allocate_2 + 13) = 512;
        *(s8 *)(allocate_2 + 23) = 5;
        *(s16 *)(allocate_2 + 24) = this->field_ee * 2;
        *(s16 *)(allocate_2 + 26) = this->field_ee;
        *(s16 *)(allocate_2 + 28) = this->field_ee * 2;
        *(s16 *)(allocate_2 + 15) = 3;
        *(s16 *)(allocate_2 + 30) = 0;
        *(s8 *)(allocate_2 + 32) = 0;
        *(s8 *)(allocate_2 + 33) = 2;
        *(s8 *)(allocate_2 + 34) = 3;
        *(s32 *)(allocate_2 + 92) = 0;
        *(s32 *)(allocate_2 + 96) = 0;
        *(s32 *)(allocate_2 + 100) = 0;
        return allocate_2;
    }
    return 0;
}
