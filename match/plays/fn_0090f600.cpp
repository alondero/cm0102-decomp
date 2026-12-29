#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

u32 WcAfricanCup::get_round_schedule(s8 stage, s32 round_count, s32 cup_code, s32 out_flag)
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    s32 final_size;
    s32 zero;
    if (stage == -1) {
        zero = 0;
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)cup_code = 0;
        s32 group_rounds = allocate(104);
        if (group_rounds == 0) {
            REPORT_ERROR(wc_african_cup_source, 222);
            return 0;
        }
        set_round_day(group_rounds, 0, 18, 0, 0, 4, *(s16 *)(self + 64));
        set_round_dates_with_time(group_rounds, 0, 8, 3, 0, 5, 1, *(s16 *)(self + 64), 0);
        *(s16 *)(group_rounds + 7) = 10;
        *(s16 *)(group_rounds + 9) = 0;
        *(s16 *)(group_rounds + 11) = 0;
        *(s16 *)(group_rounds + 13) = 1024;
        *(s8 *)(group_rounds + 23) = 10;
        *(s16 *)(group_rounds + 15) = 3;
        *(s16 *)(group_rounds + 30) = 0;
        *(s8 *)(group_rounds + 32) = 0;
        *(s8 *)(group_rounds + 33) = 2;
        *(s8 *)(group_rounds + 34) = 14;
        *(s32 *)(group_rounds + 92) = 0;
        *(s32 *)(group_rounds + 96) = 0;
        *(s32 *)(group_rounds + 100) = 0;
        s8 variant = *(s8 *)(self + 186);
        if (variant == 0) {
            *(s16 *)(group_rounds + 26) = 25;
            *(s16 *)(group_rounds + 24) = 50;
            *(s16 *)(group_rounds + 28) = 50;
            return group_rounds;
        }
        if (variant != 1 && variant != 2) {
            *(s16 *)(group_rounds + 26) = 23;
            *(s16 *)(group_rounds + 24) = 46;
            *(s16 *)(group_rounds + 28) = 46;
            return group_rounds;
        }
        *(s16 *)(group_rounds + 26) = 24;
        *(s16 *)(group_rounds + 24) = 48;
        *(s16 *)(group_rounds + 28) = 48;
        return group_rounds;
    }
    s8 format = *(s8 *)(self + 186);
    if ((format != 0 || stage >= 5) && (format != 1 || stage >= 4) && (format != 2 || stage >= 6) && (format != 3 || stage >= 4)) {
        if (format == 2 && stage == 6 || format == 3 && stage == 4) {
            zero = 0;
            if (out_flag != 0) {
                *(s32 *)out_flag = 0;
            }
            *(s16 *)round_count = 1;
            *(s16 *)cup_code = 0;
            s32 final_round = allocate(104);
            if (final_round == 0) {
                REPORT_ERROR(wc_african_cup_source, 369);
                return 0;
            }
            set_round_day(final_round, 0, 29, 8, 1, 0, *(s16 *)(self + 64));
            set_round_dates_with_time(final_round, 0, 20, 9, 1, 5, 1, *(s16 *)(self + 64), 0);
            *(s16 *)(final_round + 7) = 150;
            *(s16 *)(final_round + 9) = 0;
            *(s16 *)(final_round + 11) = 0;
            *(s16 *)(final_round + 13) = 0;
            *(s8 *)(final_round + 23) = 10;
            if (*(s8 *)(self + 186) == 2) {
                final_size = 6;
                *(s16 *)(final_round + 26) = 3;
                *(s16 *)(final_round + 24) = 6;
            } else {
                final_size = 4;
                *(s16 *)(final_round + 26) = 2;
                *(s16 *)(final_round + 24) = 4;
            }
            *(s16 *)(final_round + 28) = final_size;
            *(s16 *)(final_round + 15) = 3;
            *(s16 *)(final_round + 30) = 0;
            *(s8 *)(final_round + 32) = 0;
            *(s8 *)(final_round + 33) = 2;
            *(s8 *)(final_round + 34) = 14;
            *(s32 *)(final_round + 92) = 0;
            *(s32 *)(final_round + 96) = 0;
            *(s32 *)(final_round + 100) = 0;
            return final_round;
        }
    } else {
        s8 round = 0;
        s16 rounds_total = (s8)(format - 2) != 0 ? 10 : 6;
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)round_count = rounds_total;
        *(s16 *)cup_code = stage + 1031;
        if (stage == 5) {
            *(s16 *)cup_code = 1138;
        }
        s32 rounds = allocate(rounds_total * 65);
        if (rounds == 0) {
            REPORT_ERROR(wc_african_cup_source, 294);
        } else {
            if (rounds_total == 10) {
                here::fn_0068a160(rounds, 0, 17, 5, 0, 5, 1, *(s16 *)(self + 64), 0);
                set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
                round = 1;
            }
            here::fn_0068a160(rounds, round, 8, 6, 0, 6, 1, *(s16 *)(self + 64), 0);
            set_round_draw(rounds, round, 0, -1, -1, -1, 0);
            s16 second_round = (s8)(round + 1);
            here::fn_0068a160(rounds, second_round, 27, 0, 1, 5, 1, *(s16 *)(self + 64), 0);
            set_round_draw(rounds, second_round, 0, -1, -1, -1, 0);
            s8 next_round = round + 2;
            if (rounds_total == 10) {
                s16 fourth_round = next_round;
                here::fn_0068a160(rounds, fourth_round, 24, 1, 1, 5, 1, *(s16 *)(self + 64), 0);
                set_round_draw(rounds, fourth_round, 0, -1, -1, -1, 0);
                next_round = round + 3;
            }
            here::fn_0068a160(rounds, next_round, 10, 2, 1, 5, 1, *(s16 *)(self + 64), 0);
            set_round_draw(rounds, next_round, 0, -1, -1, -1, 0);
            s16 fifth_round = (s8)(next_round + 1);
            here::fn_0068a160(rounds, fifth_round, 21, 3, 1, 5, 1, *(s16 *)(self + 64), 0);
            set_round_draw(rounds, fifth_round, 0, -1, -1, -1, 0);
            s16 sixth_round = (s8)(next_round + 2);
            here::fn_0068a160(rounds, sixth_round, 5, 4, 1, 5, 1, *(s16 *)(self + 64), 0);
            set_round_draw(rounds, sixth_round, 0, -1, -1, -1, 0);
            s8 seventh_round = next_round + 3;
            if (rounds_total == 10) {
                s16 eighth_round = seventh_round;
                here::fn_0068a160(rounds, eighth_round, 30, 5, 1, 5, 1, *(s16 *)(self + 64), 0);
                set_round_draw(rounds, eighth_round, 0, -1, -1, -1, 0);
                seventh_round = next_round + 4;
            }
            here::fn_0068a160(rounds, seventh_round, 14, 6, 1, 5, 1, *(s16 *)(self + 64), 0);
            set_round_draw(rounds, seventh_round, 0, -1, -1, -1, 0);
            if (rounds_total == 10) {
                s16 last_round = (s8)(seventh_round + 1);
                here::fn_0068a160(rounds, last_round, 17, 6, 1, 2, 2, *(s16 *)(self + 64), 0);
                set_round_draw(rounds, last_round, 0, -1, -1, -1, 0);
            }
            return rounds;
        }
    }
    return 0;
}
