#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s32 BraNatThird::build_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    u8 whole_frame[512];
    s32 knockout_rounds;
    s32 value;
    s32 value_2;
    if (stage < 7) {
        value_2 = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 14;
        *(s16 *)out_schedule_id = stage + 1056;
        s32 group_rounds = allocate(910);
        if (group_rounds == 0) {
            REPORT_ERROR(bra_nat_third_source, 187);
            return 0;
        }
        here::fn_0068a160(group_rounds, 0, 5, 7, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 0, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 1, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 1, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 2, 15, 7, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 2, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 3, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 3, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 4, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 4, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 5, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 5, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 6, 2, 8, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 6, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 7, 5, 8, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 7, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 8, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 8, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 9, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 9, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 10, 19, 8, 0, 2, 2, this->year, 0);
        set_round_draw(group_rounds, 10, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 11, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 11, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 12, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 12, 0, -1, -1, -1, 0);
        here::fn_0068a160(group_rounds, 13, 7, 9, 0, 6, 1, this->year, 0);
        set_round_draw(group_rounds, 13, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    if (stage == 7) {
        value = 0;
        value_2 = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 1;
        *(s16 *)out_schedule_id = 0;
        knockout_rounds = allocate(104);
        if (knockout_rounds == 0) {
            REPORT_ERROR(bra_nat_third_source, 269);
            return 0;
        }
        set_round_day(knockout_rounds, 0, 8, 9, 0, 0, this->year);
        set_round_dates_with_time(knockout_rounds, 0, 14, 9, 0, 6, 1, this->year, 0);
        *(s16 *)(knockout_rounds + 7) = 20;
        *(s16 *)(knockout_rounds + 9) = 0;
        *(s16 *)(knockout_rounds + 11) = 0;
        *(s16 *)(knockout_rounds + 13) = 512;
        *(s8 *)(knockout_rounds + 23) = 5;
        *(s16 *)(knockout_rounds + 24) = 16;
        *(s16 *)(knockout_rounds + 26) = 8;
        *(s16 *)(knockout_rounds + 28) = 16;
        *(s16 *)(knockout_rounds + 15) = 1;
        *(s16 *)(knockout_rounds + 17) = 0;
    } else {
        if (stage < 10) {
            value_2 = 0;
            if (out_is_league != 0) {
                *(s32 *)out_is_league = 1;
            }
            *(s16 *)out_round_count = 6;
            *(s16 *)out_schedule_id = stage + 1142;
            s32 second_rounds = allocate(390);
            if (second_rounds == 0) {
                REPORT_ERROR(bra_nat_third_source, 310);
                return 0;
            }
            here::fn_0068a160(second_rounds, 0, 28, 9, 0, 6, 1, this->year, 0);
            set_round_draw(second_rounds, 0, 0, -1, -1, -1, 0);
            here::fn_0068a160(second_rounds, 1, 4, 10, 0, 6, 1, this->year, 0);
            set_round_draw(second_rounds, 1, 0, -1, -1, -1, 0);
            here::fn_0068a160(second_rounds, 2, 11, 10, 0, 6, 1, this->year, 0);
            set_round_draw(second_rounds, 2, 0, -1, -1, -1, 0);
            here::fn_0068a160(second_rounds, 3, 18, 10, 0, 6, 1, this->year, 0);
            set_round_draw(second_rounds, 3, 0, -1, -1, -1, 0);
            here::fn_0068a160(second_rounds, 4, 25, 10, 0, 6, 1, this->year, 0);
            set_round_draw(second_rounds, 4, 0, -1, -1, -1, 0);
            here::fn_0068a160(second_rounds, 5, 2, 11, 0, 6, 1, this->year, 0);
            set_round_draw(second_rounds, 5, 0, -1, -1, -1, 0);
            return second_rounds;
        }
        if (stage == 10) {
            value = 0;
            value_2 = 0;
            if (out_is_league != 0) {
                *(s32 *)out_is_league = 0;
            }
            *(s16 *)out_round_count = 1;
            *(s16 *)out_schedule_id = 0;
            knockout_rounds = allocate(104);
            if (knockout_rounds == 0) {
                REPORT_ERROR(bra_nat_third_source, 349);
                return 0;
            }
            set_round_day(knockout_rounds, 0, 3, 11, 0, 0, this->year);
            set_round_dates_with_time(knockout_rounds, 0, 9, 11, 0, 6, 1, this->year, 0);
            *(s16 *)(knockout_rounds + 7) = 150;
            *(s16 *)(knockout_rounds + 9) = 0;
            *(s16 *)(knockout_rounds + 11) = 0;
            *(s16 *)(knockout_rounds + 13) = 0;
            *(s8 *)(knockout_rounds + 23) = 5;
            *(s16 *)(knockout_rounds + 24) = 2;
            *(s16 *)(knockout_rounds + 26) = 1;
            *(s16 *)(knockout_rounds + 28) = 2;
            *(s16 *)(knockout_rounds + 15) = 1;
            *(s16 *)(knockout_rounds + 17) = 1;
        } else {
            return 0;
        }
    }
    *(s16 *)(knockout_rounds + 30) = value;
    *(s8 *)(knockout_rounds + 32) = value;
    *(s8 *)(knockout_rounds + 33) = 2;
    *(s8 *)(knockout_rounds + 34) = 7;
    *(s32 *)(knockout_rounds + 92) = value;
    *(s32 *)(knockout_rounds + 96) = value;
    *(s32 *)(knockout_rounds + 100) = value;
    return knockout_rounds;
    return 0;
}
