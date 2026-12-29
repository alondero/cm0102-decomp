#include "game.h"

s32 WelPrmCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_name_id = stage + 1056;
        s32 group_rounds = allocate(390);
        if (group_rounds == 0) {
            REPORT_ERROR(wel_prm_cup_source, 191);
            return 0;
        }
        set_round_date(group_rounds, 0, 5, 8, 0, 1, 2, this->year, 0);
        set_round_draw(group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 3, 9, 0, 1, 2, this->year, 0);
        set_round_draw(group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 10, 9, 0, 1, 2, this->year, 0);
        set_round_draw(group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 3, 14, 10, 0, 1, 2, this->year, 0);
        set_round_draw(group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 4, 12, 11, 0, 1, 2, this->year, 0);
        set_round_draw(group_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(group_rounds, 5, 9, 0, 1, 1, 2, this->year, 0);
        set_round_draw(group_rounds, 5, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = 0;
        s32 knockout = allocate(312);
        if (knockout == 0) {
            REPORT_ERROR(wel_prm_cup_source, 234);
            return 0;
        }
        set_round_day(knockout, 0, 10, 0, 1, 2, this->year);
        set_round_dates_with_time(knockout, 0, 13, 1, 1, 1, 2, this->year, 0);
        *(s16 *)(knockout + 7) = 120;
        *(s16 *)(knockout + 9) = 0;
        *(s16 *)(knockout + 11) = 8;
        *(s16 *)(knockout + 13) = 515;
        *(s8 *)(knockout + 23) = 4;
        *(s16 *)(knockout + 24) = 8;
        *(s16 *)(knockout + 26) = 4;
        *(s16 *)(knockout + 28) = 8;
        *(s16 *)(knockout + 15) = 0;
        *(s16 *)(knockout + 30) = 0;
        *(s8 *)(knockout + 32) = 0;
        *(s8 *)(knockout + 33) = 1;
        *(s8 *)(knockout + 34) = 0;
        *(s32 *)(knockout + 92) = 0x3a98;
        *(s32 *)(knockout + 96) = 0;
        *(s32 *)(knockout + 100) = 0;
        set_round_day(knockout, 1, 14, 1, 1, 2, this->year);
        set_round_dates_with_time(knockout, 1, 10, 3, 1, 1, 2, this->year, 0);
        *(s16 *)(knockout + 111) = 130;
        *(s16 *)(knockout + 113) = 1;
        *(s16 *)(knockout + 115) = 0;
        *(s16 *)(knockout + 117) = 0;
        *(s8 *)(knockout + 127) = 4;
        *(s16 *)(knockout + 128) = 4;
        *(s16 *)(knockout + 130) = 2;
        *(s16 *)(knockout + 132) = 0;
        *(s16 *)(knockout + 119) = 3;
        *(s16 *)(knockout + 134) = 0;
        *(s8 *)(knockout + 136) = 0;
        *(s8 *)(knockout + 137) = 2;
        *(s8 *)(knockout + 138) = 7;
        *(s32 *)(knockout + 196) = 0x2710;
        *(s32 *)(knockout + 200) = 0;
        *(s32 *)(knockout + 204) = 0;
        set_round_day(knockout, 2, 18, 3, 1, 2, this->year);
        set_round_dates_with_time(knockout, 2, 13, 4, 1, 6, 1, this->year, 0);
        *(s16 *)(knockout + 215) = 150;
        *(s16 *)(knockout + 217) = 2;
        *(s16 *)(knockout + 219) = 0;
        *(s16 *)(knockout + 221) = 3;
        *(s8 *)(knockout + 231) = 6;
        *(s16 *)(knockout + 232) = 2;
        *(s16 *)(knockout + 234) = 1;
        *(s16 *)(knockout + 236) = 0;
        *(s16 *)(knockout + 223) = 0;
        *(s16 *)(knockout + 238) = 0;
        *(s8 *)(knockout + 240) = 0;
        *(s8 *)(knockout + 241) = 1;
        *(s8 *)(knockout + 242) = 0;
        *(s32 *)(knockout + 300) = 0;
        *(s32 *)(knockout + 304) = 0x186a0;
        *(s32 *)(knockout + 308) = 0xc350;
        return knockout;
    }
    return 0;
}
