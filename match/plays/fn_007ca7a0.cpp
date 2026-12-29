#include "game.h"

u32 PolLgeCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_count, s32 two_legs)
{
    u8 whole_frame[512];
    if (stage == -1) {
        s8 first_round = 0;
        s16 total = this->year == 2001 ? 7 : 6;
        if (two_legs != 0) {
            *(s32 *)two_legs = 0;
        }
        *(s16 *)round_count = total;
        *(s16 *)extra_count = 0;
        s32 rounds = allocate(total * 104);
        if (rounds == 0) {
            REPORT_ERROR(pol_lge_cup_source, 156);
        } else {
            if (total == 7) {
                set_round_day(rounds, 0, 5, 6, 0, 2, this->year);
                set_round_dates_with_time(rounds, 0, 12, 6, 0, 2, 2, this->year, 0);
                *(s16 *)(rounds + 7) = 10;
                *(s16 *)(rounds + 9) = 0;
                *(s16 *)(rounds + 11) = 0;
                *(s16 *)(rounds + 13) = 0;
                *(s8 *)(rounds + 23) = 4;
                *(s16 *)(rounds + 24) = 4;
                *(s16 *)(rounds + 26) = 2;
                *(s16 *)(rounds + 28) = 4;
                *(s16 *)(rounds + 15) = 1;
                *(s16 *)(rounds + 30) = 0;
                *(s8 *)(rounds + 32) = 0;
                *(s8 *)(rounds + 33) = 2;
                *(s8 *)(rounds + 34) = 3;
                *(s32 *)(rounds + 92) = 0;
                *(s32 *)(rounds + 96) = 4000;
                *(s32 *)(rounds + 100) = 2000;
                first_round = 1;
            }
            set_round_day(rounds, first_round, 16, 6, 0, 6, this->year);
            set_round_dates_with_time(rounds, first_round, 19, 6, 0, 2, 2, this->year, 0);
            s32 value = rounds + first_round * 104;
            *(s16 *)(value + 9) = first_round;
            *(s16 *)(value + 11) = 0;
            *(s16 *)(value + 13) = 0;
            *(s16 *)(value + 15) = 1;
            *(s8 *)(value + 23) = 4;
            *(s16 *)(value + 24) = 18;
            *(s16 *)(value + 26) = 9;
            if (first_round == 0) {
                *(s16 *)(rounds + 7) = 10;
                *(s16 *)(rounds + 28) = 18;
                *(s16 *)(rounds + 30) = 0;
            } else {
                *(s16 *)(value + 7) = 20;
                *(s16 *)(value + 28) = 16;
                *(s16 *)(value + 30) = 4;
            }
            *(s8 *)(value + 32) = 0;
            *(s8 *)(value + 33) = 2;
            *(s8 *)(value + 34) = 3;
            *(s32 *)(value + 92) = 0;
            *(s32 *)(value + 96) = 0x1770;
            *(s32 *)(value + 100) = 3000;
            s8 next_index = first_round + 1;
            s16 next_round = next_index;
            set_round_day(rounds, next_round, 23, 6, 0, 6, this->year);
            set_round_dates_with_time(rounds, next_round, 26, 6, 0, 2, 2, this->year, 0);
            set_round_broadcast_slot(rounds, next_round, 0, -1, -1, -1, 0);
            if (next_index == 1) {
                *(s16 *)(rounds + 111) = 20;
                *(s16 *)(rounds + 132) = 9;
                *(s16 *)(rounds + 134) = 18;
            } else {
                s32 value_2 = rounds + next_index * 104;
                *(s16 *)(value_2 + 7) = 30;
                *(s16 *)(value_2 + 28) = 9;
                *(s16 *)(value_2 + 30) = 20;
            }
            s8 value_3 = first_round + 2;
            s32 value_4 = rounds + next_index * 104;
            *(s16 *)(value_4 + 9) = next_round;
            *(s16 *)(value_4 + 11) = 0;
            *(s16 *)(value_4 + 13) = 0;
            *(s16 *)(value_4 + 15) = 1;
            *(s8 *)(value_4 + 23) = 4;
            *(s16 *)(value_4 + 24) = 18;
            *(s16 *)(value_4 + 26) = 9;
            *(s8 *)(value_4 + 32) = 0;
            *(s8 *)(value_4 + 33) = 2;
            *(s8 *)(value_4 + 34) = 7;
            *(s32 *)(value_4 + 92) = 0;
            *(s32 *)(value_4 + 96) = 0x2710;
            *(s32 *)(value_4 + 100) = 0x1388;
            s16 value_5 = value_3;
            set_round_day(rounds, value_5, 6, 7, 0, 6, this->year);
            set_round_dates_with_time(rounds, value_5, 30, 7, 0, 2, 2, this->year, 0);
            if (value_3 == 2) {
                *(s16 *)(rounds + 215) = 30;
                *(s16 *)(rounds + 236) = 7;
                *(s16 *)(rounds + 238) = 27;
            } else {
                s32 value_6 = rounds + value_3 * 104;
                *(s16 *)(value_6 + 7) = 40;
                *(s16 *)(value_6 + 28) = 7;
                *(s16 *)(value_6 + 30) = 29;
            }
            s8 value_7 = first_round + 3;
            s32 value_8 = rounds + value_3 * 104;
            *(s16 *)(value_8 + 9) = value_5;
            *(s16 *)(value_8 + 11) = 0;
            *(s16 *)(value_8 + 13) = 0;
            *(s8 *)(value_8 + 23) = 4;
            *(s16 *)(value_8 + 24) = 16;
            *(s16 *)(value_8 + 26) = 8;
            *(s16 *)(value_8 + 15) = 1;
            *(s8 *)(value_8 + 32) = 0;
            *(s8 *)(value_8 + 33) = 2;
            *(s8 *)(value_8 + 34) = 7;
            *(s32 *)(value_8 + 92) = 0;
            *(s32 *)(value_8 + 96) = 0xafc8;
            *(s32 *)(value_8 + 100) = 0x61a8;
            s16 value_9 = value_7;
            set_round_day(rounds, value_9, 10, 8, 0, 6, this->year);
            set_round_dates_with_time(rounds, value_9, 21, 1, 1, 2, 2, this->year, 0);
            s8 value_10 = first_round + 4;
            s32 value_11 = rounds + value_7 * 104;
            *(s16 *)(value_11 + 7) = 120;
            *(s16 *)(value_11 + 9) = value_9;
            *(s16 *)(value_11 + 11) = 0;
            *(s16 *)(value_11 + 13) = 0;
            *(s8 *)(value_11 + 23) = 6;
            *(s16 *)(value_11 + 24) = 8;
            *(s16 *)(value_11 + 26) = 4;
            *(s16 *)(value_11 + 28) = 0;
            *(s16 *)(value_11 + 15) = 1;
            *(s16 *)(value_11 + 30) = 0;
            *(s8 *)(value_11 + 32) = 0;
            *(s8 *)(value_11 + 33) = 2;
            *(s8 *)(value_11 + 34) = 7;
            *(s32 *)(value_11 + 92) = 0;
            *(s32 *)(value_11 + 96) = 0xd6d8;
            *(s32 *)(value_11 + 100) = 0x7530;
            s16 value_12 = value_10;
            set_round_day(rounds, value_12, 4, 2, 1, 6, this->year);
            set_round_dates_with_time(rounds, value_12, 21, 2, 1, 2, 2, this->year, 0);
            s8 value_13 = first_round + 5;
            s32 value_14 = rounds + value_10 * 104;
            *(s16 *)(value_14 + 7) = 130;
            *(s16 *)(value_14 + 9) = value_12;
            *(s16 *)(value_14 + 11) = 0;
            *(s16 *)(value_14 + 13) = 0;
            *(s8 *)(value_14 + 23) = 6;
            *(s16 *)(value_14 + 24) = 4;
            *(s16 *)(value_14 + 26) = 2;
            *(s16 *)(value_14 + 28) = 0;
            *(s16 *)(value_14 + 15) = 1;
            *(s16 *)(value_14 + 30) = 0;
            *(s8 *)(value_14 + 32) = 0;
            *(s8 *)(value_14 + 33) = 2;
            *(s8 *)(value_14 + 34) = 14;
            *(s32 *)(value_14 + 92) = 0;
            *(s32 *)(value_14 + 96) = 0xfde8;
            *(s32 *)(value_14 + 100) = 0x88b8;
            s16 value_15 = value_13;
            set_round_day(rounds, value_15, 5, 3, 1, 3, this->year);
            set_round_dates_with_time(rounds, value_15, 9, 4, 1, 2, 2, this->year, 0);
            s32 value_16 = rounds + value_13 * 104;
            *(s16 *)(value_16 + 7) = 150;
            *(s16 *)(value_16 + 9) = value_15;
            *(s16 *)(value_16 + 11) = 0;
            *(s16 *)(value_16 + 13) = 0;
            *(s8 *)(value_16 + 23) = 6;
            *(s16 *)(value_16 + 24) = 2;
            *(s16 *)(value_16 + 26) = 1;
            *(s16 *)(value_16 + 28) = 0;
            *(s16 *)(value_16 + 15) = 1;
            *(s16 *)(value_16 + 30) = 0;
            *(s8 *)(value_16 + 32) = 0;
            *(s8 *)(value_16 + 33) = 2;
            *(s8 *)(value_16 + 34) = 8;
            *(s32 *)(value_16 + 92) = 0;
            *(s32 *)(value_16 + 96) = 0x1d4c0;
            *(s32 *)(value_16 + 100) = 0xea60;
            return rounds;
        }
    }
    return 0;
}
