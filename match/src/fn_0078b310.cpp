#include "game.h"

s32 NirFirst::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    s32 playoff_rounds;
    s32 value;
    s32 rounds;
    u32 week_offset;
    if (stage == -1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 36;
        *(s16 *)stage_id = 0;
        rounds = allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(nir_first_source, 174);
            return 0;
        }
        set_round_date(rounds, 0, 12, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 19, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 26, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 30, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 9, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 13, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date(rounds, 6, 16, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date(rounds, 7, 23, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date(rounds, 8, 27, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date(rounds, 9, 30, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date(rounds, 10, 14, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date(rounds, 11, 21, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date(rounds, 12, 28, 9, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date(rounds, 13, 4, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date(rounds, 14, 11, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date(rounds, 15, 18, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date(rounds, 16, 25, 10, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date(rounds, 17, 2, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date(rounds, 18, 9, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date(rounds, 19, 16, 11, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        week_offset = (s16)(*(s16 *)(rounds + 1235) - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
        switch ((s32)week_offset) {
        case 0:
            set_round_date(rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 30, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 1:
            set_round_date(rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 30, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 2:
            set_round_date(rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 3:
            set_round_date(rounds, 20, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 4:
            set_round_date(rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            break;
        case 5:
            set_round_date(rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 27, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            break;
        default:
            set_round_date(rounds, 20, 20, 11, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date(rounds, 21, 23, 11, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            break;
        }
    L23_l:;
        ;
        set_round_date(rounds, 22, 6, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date(rounds, 23, 13, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date(rounds, 24, 17, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date(rounds, 25, 27, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date(rounds, 26, 3, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        set_round_date(rounds, 27, 10, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 27, 0, -1, -1, -1, 0);
        set_round_date(rounds, 28, 24, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 28, 0, -1, -1, -1, 0);
        set_round_date(rounds, 29, 3, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 29, 0, -1, -1, -1, 0);
        set_round_date(rounds, 30, 17, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 30, 0, -1, -1, -1, 0);
        set_round_date(rounds, 31, 31, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 31, 0, -1, -1, -1, 0);
        set_round_date(rounds, 32, 11, 3, 1, 2, 2, this->year, 0);
        set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
        set_round_date(rounds, 33, 14, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
        set_round_date(rounds, 34, 21, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 34, 0, -1, -1, -1, 0);
        set_round_date(rounds, 35, 28, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 35, 0, -1, -1, -1, 0);
        return rounds;
    }
    value = 0;
    if (stage == 0) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)stage_id = 0;
        playoff_rounds = allocate(104);
        if (playoff_rounds == 0) {
            REPORT_ERROR(nir_first_source, 355);
            return 0;
        }
        set_round_day(playoff_rounds, 0, 29, 3, 1, 0, this->year);
        set_round_dates_with_time(playoff_rounds, 0, 5, 4, 1, 3, 1, this->year, 0);
        *(s16 *)(playoff_rounds + 24) = 2;
        *(s16 *)(playoff_rounds + 28) = 2;
        *(s8 *)(playoff_rounds + 33) = 2;
        *(s16 *)(playoff_rounds + 7) = 160;
        *(s16 *)(playoff_rounds + 9) = 0;
        *(s16 *)(playoff_rounds + 11) = 0;
        *(s16 *)(playoff_rounds + 13) = 0;
        *(s8 *)(playoff_rounds + 23) = 5;
        *(s16 *)(playoff_rounds + 26) = 1;
        *(s16 *)(playoff_rounds + 15) = 3;
        *(s16 *)(playoff_rounds + 30) = 0;
        *(s8 *)(playoff_rounds + 32) = 0;
        *(s8 *)(playoff_rounds + 34) = 7;
        *(s32 *)(playoff_rounds + 92) = 0;
        *(s32 *)(playoff_rounds + 96) = 0;
        *(s32 *)(playoff_rounds + 100) = 0;
        return playoff_rounds;
    }
    return 0;
}
