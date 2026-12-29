#include "game.h"

s32 FifaConfed::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = stage + 1001;
        s32 group_rounds = allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(fifa_confed_source, 149);
            return 0;
        }
        set_round_date(group_rounds, 0, 29, 6, 0, 5, 2, this->year, 1);
        set_round_draw(group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 1, 7, 0, 1, 1, this->year, 1);
        set_round_draw(group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 4, 7, 0, 4, 2, this->year, 1);
        set_round_draw(group_rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage == 0) {
                set_round_draw(group_rounds, 0, 0, 5, 1, 3, 64);
                set_round_draw(group_rounds, 0, 1, 5, 2, 3, 4);
                set_round_draw(group_rounds, 1, 0, 2, 1, 3, 64);
                set_round_draw(group_rounds, 1, 1, 2, 2, 3, 4);
                set_round_draw(group_rounds, 2, 0, 4, 1, 3, 4);
                set_round_draw(group_rounds, 2, 1, 4, 2, 3, 64);
                return group_rounds;
            }
        } else {
            set_round_draw(group_rounds, 0, 0, 6, 1, 3, 4);
            set_round_draw(group_rounds, 0, 1, 6, 2, 3, 64);
            set_round_draw(group_rounds, 1, 0, 1, 1, 3, 4);
            set_round_draw(group_rounds, 1, 1, 1, 2, 3, 64);
            set_round_draw(group_rounds, 2, 0, 3, 1, 3, 4);
            set_round_draw(group_rounds, 2, 1, 3, 2, 3, 64);
        }
        return group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 0;
        s32 final_rounds = allocate(312);
        if (final_rounds == 0) {
            REPORT_ERROR(fifa_confed_source, 199);
            return 0;
        }
        set_round_day(final_rounds, 0, 5, 7, 0, 5, this->year);
        set_round_dates_with_time(final_rounds, 0, 6, 7, 0, 6, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 0, 0, 6, 1, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 1, 6, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 2, -1, -1, -1, 0);
        *(s16 *)(final_rounds + 7) = 130;
        *(s16 *)(final_rounds + 9) = 0;
        *(s16 *)(final_rounds + 11) = 0;
        *(s16 *)(final_rounds + 13) = 899;
        *(s8 *)(final_rounds + 23) = 10;
        *(s16 *)(final_rounds + 24) = 4;
        *(s16 *)(final_rounds + 26) = 2;
        *(s16 *)(final_rounds + 28) = 4;
        *(s16 *)(final_rounds + 15) = 0;
        *(s16 *)(final_rounds + 30) = 0;
        *(s8 *)(final_rounds + 32) = 0;
        *(s8 *)(final_rounds + 33) = 1;
        *(s8 *)(final_rounds + 34) = 0;
        *(s32 *)(final_rounds + 92) = 0;
        *(s32 *)(final_rounds + 96) = 0;
        *(s32 *)(final_rounds + 100) = 0;
        set_round_day(final_rounds, 1, 7, 7, 0, 0, this->year);
        set_round_dates_with_time(final_rounds, 1, 9, 7, 0, 2, 1, this->year, 4);
        *(s16 *)(final_rounds + 111) = 150;
        *(s16 *)(final_rounds + 113) = 1;
        *(s16 *)(final_rounds + 115) = 0;
        *(s16 *)(final_rounds + 117) = 131;
        *(s8 *)(final_rounds + 127) = 10;
        *(s16 *)(final_rounds + 128) = 2;
        *(s16 *)(final_rounds + 130) = 1;
        *(s16 *)(final_rounds + 132) = 0;
        *(s16 *)(final_rounds + 119) = 0;
        *(s16 *)(final_rounds + 134) = 0;
        *(s8 *)(final_rounds + 136) = 0;
        *(s8 *)(final_rounds + 137) = 1;
        *(s8 *)(final_rounds + 138) = 0;
        *(s32 *)(final_rounds + 196) = 0;
        *(s32 *)(final_rounds + 200) = 0;
        *(s32 *)(final_rounds + 204) = 0;
        set_round_day(final_rounds, 2, 7, 7, 0, 0, this->year);
        set_round_dates_with_time(final_rounds, 2, 8, 7, 0, 1, 1, this->year, 64);
        *(s16 *)(final_rounds + 215) = 140;
        *(s16 *)(final_rounds + 217) = 2;
        *(s16 *)(final_rounds + 219) = 0;
        *(s16 *)(final_rounds + 221) = 131;
        *(s8 *)(final_rounds + 231) = 10;
        *(s16 *)(final_rounds + 232) = 2;
        *(s16 *)(final_rounds + 234) = 1;
        *(s16 *)(final_rounds + 236) = 0;
        *(s16 *)(final_rounds + 223) = 0;
        *(s16 *)(final_rounds + 238) = 0;
        *(s8 *)(final_rounds + 240) = 0;
        *(s8 *)(final_rounds + 241) = 1;
        *(s8 *)(final_rounds + 242) = 0;
        *(s32 *)(final_rounds + 300) = 0;
        *(s32 *)(final_rounds + 304) = 0;
        *(s32 *)(final_rounds + 308) = 0;
        return final_rounds;
    }
    return 0;
}
