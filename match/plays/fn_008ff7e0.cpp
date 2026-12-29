#include "game.h"
namespace here {
    void fn_0068a160(s32, s32, s32, s32, s32, s32, s32, s32, s32);
}

s32 TurSecondB::get_round_schedule(s8 stage, s32 round_count, s32 type, s32 flag)
{
    u8 whole_frame[512];
    s32 value;
    s32 round = 2;
    if (stage < 4) {
        value = 0;
        s32 rounds = 18;
        if (flag != 0) {
            *(s32 *)flag = 1;
        }
        if (stage == 0) {
            rounds = 22;
        }
        s32 list = allocate((s16)rounds * 65);
        if (list == 0) {
            REPORT_ERROR(tur_second_b_source, 180);
            return 0;
        }
        *(s16 *)type = stage + 1001;
        here::fn_0068a160(list, 0, 13, 7, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, 1, 20, 7, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 27, 7, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            round = 4;
            here::fn_0068a160(list, 3, 30, 7, 0, 2, 2, this->year, 0);
        }
        here::fn_0068a160(list, round++, 3, 8, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            here::fn_0068a160(list, round++, 6, 8, 0, 2, 2, this->year, 0);
        }
        here::fn_0068a160(list, round++, 10, 8, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 17, 8, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 24, 8, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 1, 9, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 8, 9, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            here::fn_0068a160(list, round++, 11, 9, 0, 2, 2, this->year, 0);
        }
        here::fn_0068a160(list, round++, 15, 9, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 22, 9, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 29, 9, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            here::fn_0068a160(list, round++, 1, 10, 0, 2, 2, this->year, 0);
        }
        here::fn_0068a160(list, round++, 5, 10, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 12, 10, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 19, 10, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round++, 26, 10, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round, 3, 11, 0, 6, 1, this->year, 0);
        here::fn_0068a160(list, round + 1, 10, 11, 0, 6, 1, this->year, 0);
        *(s16 *)round_count = rounds;
        s32 offset = 0;
        for (s16 i = 0; i < (s16)rounds; i = i + 1, offset = offset + 1) {
            if ((i != 1 && i != 5 && i != 9 && i != 15 || (s16)rounds != 22) && (stage + offset + 1) % 5 == 0) {
                set_round_draw(list, i, 0, 5, 1, 1, 0);
                set_round_draw(list, i, 1, -1, -1, -1, 0);
            } else {
                set_round_draw(list, i, 0, -1, -1, -1, 0);
            }
        }
        return list;
    }
    if (stage == 4) {
        value = 0;
        if (flag != 0) {
            *(s32 *)flag = 1;
        }
        *(s16 *)round_count = 18;
        *(s16 *)type = 1112;
        s32 final_list = allocate(1170);
        if (final_list == 0) {
            REPORT_ERROR(tur_second_b_source, 253);
            return 0;
        }
        here::fn_0068a160(final_list, 0, 14, 0, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 1, 21, 0, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 2, 28, 0, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 3, 4, 1, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 4, 11, 1, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 5, 18, 1, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 6, 25, 1, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 7, 4, 2, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 8, 11, 2, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 9, 25, 2, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 10, 1, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 11, 8, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 12, 15, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 13, 22, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 14, 29, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 15, 6, 4, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 16, 13, 4, 1, 6, 1, this->year, 0);
        here::fn_0068a160(final_list, 17, 20, 4, 1, 6, 1, this->year, 0);
        *(s16 *)round_count = 18;
        s8 count = 0;
        s16 round_2 = 0;
        do {
            set_round_draw(final_list, round_2, 0, 5, 1, 1, 0);
            set_round_draw(final_list, round_2, 1, -1, -1, -1, 0);
            count++;
            round_2 = count;
        } while (round_2 < 18);
        return final_list;
    }
    if (stage < 10) {
        value = 0;
        if (flag != 0) {
            *(s32 *)flag = 1;
        }
        *(s16 *)round_count = 14;
        *(s16 *)type = stage + 1136;
        s32 allocate_2 = allocate(910);
        if (allocate_2 == 0) {
            REPORT_ERROR(tur_second_b_source, 308);
            return 0;
        }
        here::fn_0068a160(allocate_2, 0, 11, 1, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 1, 18, 1, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 2, 25, 1, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 3, 4, 2, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 4, 11, 2, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 5, 18, 2, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 6, 25, 2, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 7, 8, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 8, 15, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 9, 22, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 10, 29, 3, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 11, 6, 4, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 12, 13, 4, 1, 6, 1, this->year, 0);
        here::fn_0068a160(allocate_2, 13, 20, 4, 1, 6, 1, this->year, 0);
        *(s16 *)round_count = 14;
        s8 count_2 = 0;
        s16 round_3 = 0;
        do {
            set_round_draw(allocate_2, round_3, 0, -1, -1, -1, 0);
            count_2++;
            round_3 = count_2;
        } while (round_3 < 14);
        return allocate_2;
    }
    if (stage == 10) {
        value = 0;
        if (flag != 0) {
            *(s32 *)flag = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)type = 160;
        s32 allocate_3 = allocate(312);
        if (allocate_3 == 0) {
            REPORT_ERROR(tur_second_b_source, 364);
            return 0;
        }
        set_round_day(allocate_3, 0, 21, 4, 1, 0, this->year);
        set_round_dates_with_time(allocate_3, 0, 26, 4, 1, 5, 1, this->year, 40);
        *(s16 *)(allocate_3 + 7) = 120;
        *(s16 *)(allocate_3 + 9) = 0;
        *(s16 *)(allocate_3 + 11) = 0;
        *(s16 *)(allocate_3 + 13) = 3;
        *(s8 *)(allocate_3 + 23) = 5;
        *(s16 *)(allocate_3 + 24) = 8;
        *(s16 *)(allocate_3 + 26) = 4;
        *(s16 *)(allocate_3 + 28) = 8;
        *(s16 *)(allocate_3 + 15) = 0;
        *(s16 *)(allocate_3 + 30) = 0;
        *(s8 *)(allocate_3 + 32) = 0;
        *(s8 *)(allocate_3 + 33) = 0;
        *(s8 *)(allocate_3 + 34) = 0;
        *(s32 *)(allocate_3 + 92) = 0;
        *(s32 *)(allocate_3 + 96) = 0;
        *(s32 *)(allocate_3 + 100) = 0;
        set_round_day(allocate_3, 1, 27, 4, 1, 6, this->year);
        set_round_dates_with_time(allocate_3, 1, 28, 4, 1, 0, 2, this->year, 40);
        *(s16 *)(allocate_3 + 111) = 130;
        *(s16 *)(allocate_3 + 113) = 1;
        *(s16 *)(allocate_3 + 115) = 0;
        *(s16 *)(allocate_3 + 117) = 3;
        *(s8 *)(allocate_3 + 127) = 5;
        *(s16 *)(allocate_3 + 128) = 4;
        *(s16 *)(allocate_3 + 130) = 2;
        *(s16 *)(allocate_3 + 132) = 0;
        *(s16 *)(allocate_3 + 119) = 0;
        *(s16 *)(allocate_3 + 134) = 0;
        *(s8 *)(allocate_3 + 136) = 0;
        *(s8 *)(allocate_3 + 137) = 0;
        *(s8 *)(allocate_3 + 138) = 0;
        *(s32 *)(allocate_3 + 196) = 0;
        *(s32 *)(allocate_3 + 200) = 0;
        *(s32 *)(allocate_3 + 204) = 0;
        set_round_day(allocate_3, 2, 29, 4, 1, 1, this->year);
        set_round_dates_with_time(allocate_3, 2, 30, 4, 1, 2, 2, this->year, 40);
        *(s16 *)(allocate_3 + 215) = 150;
        *(s16 *)(allocate_3 + 217) = 2;
        *(s16 *)(allocate_3 + 219) = 0;
        *(s16 *)(allocate_3 + 221) = 3;
        *(s8 *)(allocate_3 + 231) = 5;
        *(s16 *)(allocate_3 + 232) = 2;
        *(s16 *)(allocate_3 + 234) = 1;
        *(s16 *)(allocate_3 + 236) = 0;
        *(s16 *)(allocate_3 + 223) = 0;
        *(s16 *)(allocate_3 + 238) = 0;
        *(s8 *)(allocate_3 + 240) = 0;
        *(s8 *)(allocate_3 + 241) = 0;
        *(s8 *)(allocate_3 + 242) = 0;
        *(s32 *)(allocate_3 + 300) = 0;
        *(s32 *)(allocate_3 + 304) = 0;
        *(s32 *)(allocate_3 + 308) = 0;
        return allocate_3;
    }
    return 0;
}
