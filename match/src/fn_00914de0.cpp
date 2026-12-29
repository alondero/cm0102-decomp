#include "game.h"

u32 WcConcacafCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 rounds;
    if (stage == -1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = 1039;
        s32 first_stage = allocate(312);
        if (first_stage == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 212);
            return 0;
        }
        set_round_day(first_stage, 0, 10, 1, 0, 4, *(s16 *)(self + 64));
        set_round_dates_with_time(first_stage, 0, 4, 2, 0, 5, 1, *(s16 *)(self + 64), 0);
        *(s16 *)(first_stage + 7) = 10;
        *(s16 *)(first_stage + 9) = 0;
        *(s16 *)(first_stage + 11) = 0;
        if (*(s16 *)(self + 64) == 2000) {
            *(s16 *)(first_stage + 13) = 512;
        } else {
            *(s16 *)(first_stage + 13) = 0;
        }
        *(s8 *)(first_stage + 23) = 10;
        *(s16 *)(first_stage + 24) = (12 - *(s8 *)(self + 187)) * 2;
        *(s16 *)(first_stage + 26) = 12 - *(s8 *)(self + 187);
        *(s16 *)(first_stage + 28) = (12 - *(s8 *)(self + 187)) * 2;
        *(s16 *)(first_stage + 15) = 3;
        *(s16 *)(first_stage + 30) = 0;
        *(s8 *)(first_stage + 32) = 0;
        *(s8 *)(first_stage + 33) = 2;
        *(s8 *)(first_stage + 34) = 14;
        *(s32 *)(first_stage + 92) = 0;
        *(s32 *)(first_stage + 96) = 0;
        *(s32 *)(first_stage + 100) = 0;
        set_round_day(first_stage, 1, 19, 2, 0, 6, *(s16 *)(self + 64));
        set_round_dates_with_time(first_stage, 1, 2, 3, 0, 5, 1, *(s16 *)(self + 64), 0);
        *(s16 *)(first_stage + 111) = 20;
        *(s16 *)(first_stage + 113) = 1;
        *(s16 *)(first_stage + 115) = 0;
        if (*(s16 *)(self + 64) == 2000) {
            *(s16 *)(first_stage + 117) = 512;
        } else {
            *(s16 *)(first_stage + 117) = 0;
        }
        *(s16 *)(first_stage + 119) = 3;
        *(s8 *)(first_stage + 127) = 10;
        *(s16 *)(first_stage + 128) = 12;
        *(s16 *)(first_stage + 130) = 6;
        *(s16 *)(first_stage + 132) = *(s8 *)(self + 187);
        s8 guest_count = *(s8 *)(self + 187);
        *(s16 *)(first_stage + 134) = (12 - guest_count) * 2;
        *(s8 *)(first_stage + 136) = 0;
        *(s8 *)(first_stage + 137) = 2;
        *(s8 *)(first_stage + 138) = 14;
        *(s32 *)(first_stage + 196) = 0;
        *(s32 *)(first_stage + 200) = 0;
        *(s32 *)(first_stage + 204) = 0;
        set_round_day(first_stage, 2, 17, 3, 0, 6, *(s16 *)(self + 64));
        set_round_dates_with_time(first_stage, 2, 7, 4, 0, 6, 1, *(s16 *)(self + 64), 0);
        *(s16 *)(first_stage + 215) = 30;
        *(s16 *)(first_stage + 217) = 2;
        *(s16 *)(first_stage + 219) = 0;
        if (*(s16 *)(self + 64) == 2000) {
            *(s16 *)(first_stage + 221) = 512;
        } else {
            *(s16 *)(first_stage + 221) = 0;
        }
        *(s16 *)(first_stage + 223) = 3;
        *(s8 *)(first_stage + 231) = 10;
        *(s16 *)(first_stage + 232) = 6;
        *(s16 *)(first_stage + 234) = 3;
        *(s16 *)(first_stage + 236) = 0;
        *(s16 *)(first_stage + 238) = 0;
        *(s8 *)(first_stage + 240) = 0;
        *(s8 *)(first_stage + 241) = 2;
        *(s8 *)(first_stage + 242) = 14;
        *(s32 *)(first_stage + 300) = 0;
        *(s32 *)(first_stage + 304) = 0;
        *(s32 *)(first_stage + 308) = 0;
        return first_stage;
    }
    if (stage < 2) {
        s8 format = *(s8 *)(self + 188);
        if (format == 1 && stage == format || format == 2) {
            rounds = 2;
        } else {
            rounds = 6;
        }
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = rounds;
        *(s16 *)out_name_id = stage != 0 ? 1140 : 1139;
        s32 central_groups = allocate((s16)rounds * 65);
        if (central_groups == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 310);
            return 0;
        }
        set_round_date(central_groups, 0, 5, 2, 0, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(central_groups, 0, 0, -1, -1, -1, 0);
        set_round_date(central_groups, 1, 19, 2, 0, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(central_groups, 1, 0, -1, -1, -1, 0);
        if ((s16)rounds > 2) {
            set_round_date(central_groups, 2, 2, 3, 0, 6, 1, *(s16 *)(self + 64), 0);
            set_round_draw(central_groups, 2, 0, -1, -1, -1, 0);
            set_round_date(central_groups, 3, 16, 3, 0, 6, 1, *(s16 *)(self + 64), 0);
            set_round_draw(central_groups, 3, 0, -1, -1, -1, 0);
            set_round_date(central_groups, 4, 7, 4, 0, 6, 1, *(s16 *)(self + 64), 0);
            set_round_draw(central_groups, 4, 0, -1, -1, -1, 0);
            set_round_date(central_groups, 5, 19, 4, 0, 6, 1, *(s16 *)(self + 64), 0);
            set_round_draw(central_groups, 5, 0, -1, -1, -1, 0);
        }
        return central_groups;
    }
    if (stage == 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 0;
        s32 playoff = allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 354);
            return 0;
        }
        set_round_day(playoff, 0, 20, 4, 0, 0, *(s16 *)(self + 64));
        set_round_dates_with_time(playoff, 0, 3, 5, 0, 5, 1, *(s16 *)(self + 64), 0);
        *(s16 *)(playoff + 24) = 6;
        *(s16 *)(playoff + 28) = 6;
        *(s16 *)(playoff + 7) = 370;
        *(s16 *)(playoff + 9) = 0;
        *(s16 *)(playoff + 11) = 0;
        *(s16 *)(playoff + 13) = 0;
        *(s8 *)(playoff + 23) = 10;
        *(s16 *)(playoff + 26) = 3;
        *(s16 *)(playoff + 15) = 3;
        *(s16 *)(playoff + 30) = 0;
        *(s8 *)(playoff + 32) = 0;
        *(s8 *)(playoff + 33) = 2;
        *(s8 *)(playoff + 34) = 14;
        *(s32 *)(playoff + 92) = 0;
        *(s32 *)(playoff + 96) = 0;
        *(s32 *)(playoff + 100) = 0;
        return playoff;
    }
    if (stage < 6) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_name_id = stage + 1033;
        s32 semi_groups = allocate(390);
        if (semi_groups == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 396);
            return 0;
        }
        set_round_date(semi_groups, 0, 12, 6, 0, 2, 2, *(s16 *)(self + 64), 0);
        set_round_draw(semi_groups, 0, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 1, 26, 6, 0, 2, 2, *(s16 *)(self + 64), 0);
        set_round_draw(semi_groups, 1, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 2, 16, 7, 0, 2, 2, *(s16 *)(self + 64), 0);
        set_round_draw(semi_groups, 2, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 3, 2, 8, 0, 5, 1, *(s16 *)(self + 64), 0);
        set_round_draw(semi_groups, 3, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 4, 11, 9, 0, 2, 2, *(s16 *)(self + 64), 0);
        set_round_draw(semi_groups, 4, 0, -1, -1, -1, 0);
        set_round_date(semi_groups, 5, 15, 10, 0, 2, 2, *(s16 *)(self + 64), 0);
        set_round_draw(semi_groups, 5, 0, -1, -1, -1, 0);
        return semi_groups;
    }
    if (stage == 6) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 10;
        *(s16 *)out_name_id = 150;
        s32 final_group = allocate(650);
        if (final_group == 0) {
            REPORT_ERROR(wc_concacaf_cup_source, 437);
            return 0;
        }
        set_round_date(final_group, 0, 2, 2, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 0, 0, -1, -1, -1, 0);
        set_round_date(final_group, 1, 16, 2, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 1, 0, -1, -1, -1, 0);
        set_round_date(final_group, 2, 23, 2, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 2, 0, -1, -1, -1, 0);
        set_round_date(final_group, 3, 20, 3, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 3, 0, -1, -1, -1, 0);
        set_round_date(final_group, 4, 29, 5, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 4, 0, -1, -1, -1, 0);
        set_round_date(final_group, 5, 9, 8, 1, 2, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 5, 0, -1, -1, -1, 0);
        set_round_date(final_group, 6, 1, 9, 1, 2, 2, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 6, 0, -1, -1, -1, 0);
        set_round_date(final_group, 7, 2, 10, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 7, 0, -1, -1, -1, 0);
        set_round_date(final_group, 8, 9, 10, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 8, 0, -1, -1, -1, 0);
        set_round_date(final_group, 9, 16, 10, 1, 6, 1, *(s16 *)(self + 64), 0);
        set_round_draw(final_group, 9, 0, -1, -1, -1, 0);
        return final_group;
    }
    return 0;
}
