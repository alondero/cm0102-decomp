#include "game.h"

s32 BraRegParana::get_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage == -1) {
        value = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 22;
        *(s16 *)out_schedule_id = 0;
        s32 rounds = allocate(1430);
        if (rounds == 0) {
            REPORT_ERROR(bra_reg_parana_source, 166);
            return 0;
        }
        set_round_date(rounds, 0, 11, 1, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(rounds, 1, 18, 1, 0, 6, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 1, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(rounds, 2, 21, 1, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 25, 1, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 3, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 3, 2, -1, -1, -1, 0);
        set_round_date(rounds, 4, 4, 2, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 4, 2, -1, -1, -1, 0);
        set_round_date(rounds, 5, 11, 2, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 5, 2, -1, -1, -1, 0);
        set_round_date(rounds, 6, 14, 2, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 18, 2, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 7, 2, -1, -1, -1, 0);
        set_round_date(rounds, 8, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 8, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 8, 2, -1, -1, -1, 0);
        set_round_date(rounds, 9, 1, 3, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 9, 2, -1, -1, -1, 0);
        set_round_date(rounds, 10, 4, 3, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 10, 2, -1, -1, -1, 0);
        set_round_date(rounds, 11, 8, 3, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 11, 2, -1, -1, -1, 0);
        set_round_date(rounds, 12, 15, 3, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 12, 2, -1, -1, -1, 0);
        set_round_date(rounds, 13, 22, 3, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 13, 2, -1, -1, -1, 0);
        set_round_date(rounds, 14, 25, 3, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 15, 2, -1, -1, -1, 0);
        set_round_date(rounds, 16, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 16, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 16, 2, -1, -1, -1, 0);
        set_round_date(rounds, 17, 13, 4, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 17, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 17, 2, -1, -1, -1, 0);
        set_round_date(rounds, 18, 16, 4, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 20, 4, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 19, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 19, 2, -1, -1, -1, 0);
        set_round_date(rounds, 20, 27, 4, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, 5, 1, 1, 0);
        set_round_draw(rounds, 20, 1, 5, 1, 1, 0);
        set_round_draw(rounds, 20, 2, -1, -1, -1, 0);
        set_round_date(rounds, 21, 3, 5, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 2) {
        value = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 1;
        *(s16 *)out_schedule_id = 0;
        s32 final_rounds = allocate(104);
        if (final_rounds == 0) {
            REPORT_ERROR(bra_reg_parana_source, 314);
            return 0;
        }
        set_round_day(final_rounds, 0, 4, 5, 0, 0, this->year);
        set_round_dates_with_time(final_rounds, 0, 10, 5, 0, 6, 1, this->year, 0);
        *(s16 *)(final_rounds + 24) = 2;
        *(s16 *)(final_rounds + 28) = 2;
        *(s8 *)(final_rounds + 33) = 2;
        *(s16 *)(final_rounds + 7) = 150;
        *(s16 *)(final_rounds + 9) = 0;
        *(s16 *)(final_rounds + 11) = 0;
        *(s16 *)(final_rounds + 13) = 512;
        *(s8 *)(final_rounds + 23) = 8;
        *(s16 *)(final_rounds + 26) = 1;
        *(s16 *)(final_rounds + 15) = 2052;
        *(s16 *)(final_rounds + 30) = 0;
        *(s8 *)(final_rounds + 32) = 0;
        *(s8 *)(final_rounds + 34) = 7;
        *(s32 *)(final_rounds + 92) = 0;
        *(s32 *)(final_rounds + 96) = 0x2ab98;
        *(s32 *)(final_rounds + 100) = 0x186a0;
        return final_rounds;
    }
    return 0;
}
