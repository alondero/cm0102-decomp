#include "game.h"
struct Words2 {
    u32 at[2];
};
inline s16 year_of(s32 self) { return *(s16 *)(self + 64); }

s32 IreFirst::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    s32 rounds;
    if (stage == -1) {
        s16 round_count = (s16)(this->field_3c - 3) != 0 ? 36 : 34;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = round_count;
        *(s16 *)extra_out = 0;
        rounds = allocate(round_count * 65);
        if (rounds == 0) {
            REPORT_ERROR(ire_first_source, 181);
        } else {
            set_round_date(rounds, 0, 15, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            s32 round = 1;
            if (round_count == 36) {
                set_round_date(rounds, 1, 17, 7, 0, 1, 2, this->year, 0);
                set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
                round = 2;
            }
            set_round_date(rounds, round, 22, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 5, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 19, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 3, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 10, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 14, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 5, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            Words2 when;
            if ((((((((*(Words2 *)&when = *(Words2 *)&Date(25, 11, this->year, -1))))))), *(Date *)&when == Date(26, 11, this->year, 6)) || (((((((*(Words2 *)&when = *(Words2 *)&Date(24, 11, this->year, -1))))))), *(Date *)&when == Date(26, 11, this->year, 6))) {
                set_round_date(rounds, round, 22, 11, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            } else {
                set_round_date(rounds, round, 26, 11, 0, 6, 1, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            }
            round++;
            set_round_date(rounds, round, 3, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            if (round_count == 36) {
                set_round_date(rounds, round, 8, 1, 1, 1, 2, this->year, 0);
                set_round_draw(rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date(rounds, round, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 7, 2, 1, 1, 2, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date(rounds, round, 23, 3, 1, 6, 1, this->year, 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            if ((s16)(round + 1) != round_count) {
                REPORT_ERROR(ire_first_source, 350);
            }
            return rounds;
        }
    } else {
        if (stage == 0) {
            if (flag_out != 0) {
                *(s32 *)flag_out = 0;
            }
            *(s16 *)count_out = 1;
            *(s16 *)extra_out = 0;
            rounds = allocate(104);
            if (rounds == 0) {
                REPORT_ERROR(ire_first_source, 369);
            } else {
                set_round_day(rounds, 0, 24, 3, 1, 0, this->year);
                set_round_dates_with_time(rounds, 0, 27, 3, 1, 3, 1, this->year, 0);
                *(s16 *)(rounds + 24) = 2;
                *(s16 *)(rounds + 28) = 2;
                *(s8 *)(rounds + 33) = 2;
                *(s8 *)(rounds + 34) = 2;
                *(s16 *)(rounds + 7) = 160;
                *(s16 *)(rounds + 9) = 0;
                *(s16 *)(rounds + 11) = 0;
                *(s16 *)(rounds + 13) = 4;
                *(s8 *)(rounds + 23) = 5;
                *(s16 *)(rounds + 26) = 1;
                *(s16 *)(rounds + 15) = 7;
                *(s16 *)(rounds + 30) = 0;
                *(s8 *)(rounds + 32) = 0;
                *(s32 *)(rounds + 92) = 0;
                *(s32 *)(rounds + 96) = 0;
                *(s32 *)(rounds + 100) = 0;
                return rounds;
            }
        }
    }
    rounds = 0;
    return rounds;
}
