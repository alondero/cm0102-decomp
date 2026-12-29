#include "game.h"

u32 GerLgeCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)prize_code = 0;
        s32 rounds = allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(ger_lge_cup_source, 152);
        } else {
            set_round_day(rounds, 0, 1, 6, 0, 5, this->year);
            s32 year = this->year;
            if (year % 2 != 0) {
                set_round_dates_with_time(rounds, 0, 9, 6, 0, 4, 2, year, 8);
                set_round_broadcast_slot(rounds, 0, 0, 5, 2, 3, 0);
            } else {
                set_round_dates_with_time(rounds, 0, 24, 6, 0, 0, 2, year, 8);
                set_round_broadcast_slot(rounds, 0, 0, 3, 2, 3, 0);
            }
            set_round_broadcast_slot(rounds, 0, 1, -1, -1, -1, 0);
            *(s16 *)(rounds + 7) = 120;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 257;
            *(s8 *)(rounds + 23) = 6;
            *(s16 *)(rounds + 24) = 4;
            *(s16 *)(rounds + 26) = 2;
            *(s16 *)(rounds + 28) = 4;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 0;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            s32 year_2 = this->year;
            if (year_2 % 2 != 0) {
                set_round_day(rounds, 1, 11, 6, 0, 6, year_2);
                set_round_dates_with_time(rounds, 1, 12, 6, 0, 0, 2, this->year, 8);
                set_round_broadcast_slot(rounds, 1, 0, 1, 2, 3, 0);
            } else {
                set_round_day(rounds, 1, 28, 6, 0, 4, year_2);
                set_round_dates_with_time(rounds, 1, 29, 6, 0, 5, 2, this->year, 8);
                set_round_broadcast_slot(rounds, 1, 0, 6, 1, 3, 0);
            }
            set_round_broadcast_slot(rounds, 1, 1, -1, -1, -1, 0);
            *(s16 *)(rounds + 111) = 130;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 1281;
            *(s8 *)(rounds + 127) = 6;
            *(s16 *)(rounds + 128) = 4;
            *(s16 *)(rounds + 130) = 2;
            *(s16 *)(rounds + 132) = 2;
            *(s16 *)(rounds + 119) = 0;
            *(s16 *)(rounds + 134) = 4;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 0;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            s32 year_3 = this->year;
            if (year_3 % 2 != 0) {
                set_round_day(rounds, 2, 14, 6, 0, 2, year_3);
                s16 year_4 = this->year;
                set_round_dates_with_time(rounds, 2, 16, 6, 0, 4, 2, year_4, 64);
            } else {
                set_round_day(rounds, 2, 31, 6, 0, 0, year_3);
                s16 year_5 = this->year;
                set_round_dates_with_time(rounds, 2, 1, 7, 0, 1, 2, year_5, 64);
            }
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 232) = 2;
            *(s16 *)(rounds + 221) = 1;
            *(s16 *)(rounds + 234) = 1;
            *(s16 *)(rounds + 215) = 150;
            *(s16 *)(rounds + 219) = 0;
            *(s8 *)(rounds + 231) = 6;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 223) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 0;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            return rounds;
        }
    }
    return 0;
}
