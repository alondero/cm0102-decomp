#include "game.h"

s32 EuroChamp::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 left_button_down_2;
    if (stage < 3) {
        left_button_down_2 = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = stage + 1001;
        s32 group_rounds = allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(euro_champ_source, 180);
            return 0;
        }
        set_round_date(group_rounds, 0, 9, 5, 0, 6, 1, this->year, 1);
        set_round_draw(group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 15, 5, 0, 5, 1, this->year, 1);
        set_round_draw(group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 19, 5, 0, 2, 1, this->year, 1);
        set_round_draw(group_rounds, 2, 2, -1, -1, -1, 0);
        u32 value = stage + 1;
        switch ((s32)value) {
        case 0:
            set_round_draw(group_rounds, 0, 0, 5, 2, 3, 4);
            set_round_draw(group_rounds, 0, 1, 0, 2, 3, 128);
            set_round_draw(group_rounds, 1, 0, 3, 2, 3, 4);
            set_round_draw(group_rounds, 1, 1, 5, 1, 3, 128);
            set_round_draw(group_rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw(group_rounds, 2, 1, 1, 1, 3, 128);
            break;
        case 1:
            set_round_draw(group_rounds, 0, 0, 6, 1, 3, 64);
            set_round_draw(group_rounds, 0, 1, 0, 1, 3, 0x1000);
            set_round_draw(group_rounds, 1, 0, 3, 1, 3, 64);
            set_round_draw(group_rounds, 1, 1, 5, 2, 3, 0x1000);
            set_round_draw(group_rounds, 2, 0, 1, 2, 3, 0x1000);
            set_round_draw(group_rounds, 2, 1, 1, 2, 3, 64);
            break;
        case 2:
            set_round_draw(group_rounds, 0, 0, 6, 2, 3, 256);
            set_round_draw(group_rounds, 0, 1, 1, 1, 3, 1024);
            set_round_draw(group_rounds, 1, 0, 4, 1, 3, 256);
            set_round_draw(group_rounds, 1, 1, 6, 1, 3, 1024);
            set_round_draw(group_rounds, 2, 0, 2, 2, 3, 1024);
            set_round_draw(group_rounds, 2, 1, 2, 2, 3, 256);
            break;
        case 3:
            set_round_draw(group_rounds, 0, 0, 6, 1, 3, 512);
            set_round_draw(group_rounds, 0, 1, 1, 2, 3, 2048);
            set_round_draw(group_rounds, 1, 0, 4, 2, 3, 512);
            set_round_draw(group_rounds, 1, 1, 6, 2, 3, 2048);
            set_round_draw(group_rounds, 2, 0, 2, 1, 3, 512);
            set_round_draw(group_rounds, 2, 1, 2, 1, 3, 2048);
            break;
        }
        return group_rounds;
    } else {
        if (stage == 3) {
            left_button_down_2 = 0;
            if (extra_out != 0) {
                *(s32 *)extra_out = 0;
            }
            *(s16 *)round_count = 3;
            *(s16 *)extra_days = 0;
            s32 final_rounds = allocate(312);
            if (final_rounds == 0) {
                REPORT_ERROR(euro_champ_source, 246);
                return 0;
            }
            set_round_day(final_rounds, 0, 20, 5, 0, 3, this->year);
            set_round_dates_with_time(final_rounds, 0, 22, 5, 0, 5, 1, this->year, 1);
            set_round_broadcast_slot(final_rounds, 0, 0, 5, 1, 3, 64);
            set_round_broadcast_slot(final_rounds, 0, 1, 5, 2, 3, 4);
            set_round_broadcast_slot(final_rounds, 0, 2, 6, 2, 3, 128);
            set_round_broadcast_slot(final_rounds, 0, 3, 6, 1, 3, 256);
            set_round_broadcast_slot(final_rounds, 0, 4, -1, -1, -1, 0);
            *(s16 *)(final_rounds + 7) = 120;
            *(s16 *)(final_rounds + 9) = 0;
            *(s16 *)(final_rounds + 11) = 0;
            *(s16 *)(final_rounds + 13) = 899;
            *(s8 *)(final_rounds + 23) = 10;
            *(s16 *)(final_rounds + 24) = 8;
            *(s16 *)(final_rounds + 26) = 4;
            *(s16 *)(final_rounds + 28) = 8;
            *(s16 *)(final_rounds + 15) = 0;
            *(s16 *)(final_rounds + 30) = 0;
            *(s8 *)(final_rounds + 32) = 0;
            *(s8 *)(final_rounds + 33) = 1;
            *(s8 *)(final_rounds + 34) = 0;
            *(s32 *)(final_rounds + 92) = 0;
            *(s32 *)(final_rounds + 96) = 0;
            *(s32 *)(final_rounds + 100) = 0;
            set_round_day(final_rounds, 1, 24, 5, 0, 0, this->year);
            set_round_dates_with_time(final_rounds, 1, 26, 5, 0, 2, 1, this->year, 1);
            set_round_broadcast_slot(final_rounds, 1, 0, 2, 2, 3, 64);
            set_round_broadcast_slot(final_rounds, 1, 1, 2, 1, 3, 128);
            set_round_broadcast_slot(final_rounds, 1, 2, -1, -1, -1, 0);
            *(s16 *)(final_rounds + 111) = 130;
            *(s16 *)(final_rounds + 113) = 1;
            *(s16 *)(final_rounds + 115) = 0;
            *(s16 *)(final_rounds + 117) = 899;
            *(s8 *)(final_rounds + 127) = 10;
            *(s16 *)(final_rounds + 128) = 4;
            *(s16 *)(final_rounds + 130) = 2;
            *(s16 *)(final_rounds + 132) = 0;
            *(s16 *)(final_rounds + 119) = 0;
            *(s16 *)(final_rounds + 134) = 0;
            *(s8 *)(final_rounds + 136) = 0;
            *(s8 *)(final_rounds + 137) = 1;
            *(s8 *)(final_rounds + 138) = 0;
            *(s32 *)(final_rounds + 196) = 0;
            *(s32 *)(final_rounds + 200) = 0;
            *(s32 *)(final_rounds + 204) = 0;
            set_round_day(final_rounds, 2, 27, 5, 0, 3, this->year);
            set_round_dates_with_time(final_rounds, 2, 30, 5, 0, 6, 1, this->year, 4);
            *(s16 *)(final_rounds + 215) = 150;
            *(s16 *)(final_rounds + 217) = 2;
            *(s16 *)(final_rounds + 219) = 0;
            *(s16 *)(final_rounds + 221) = 643;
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
    left_button_down = left_button_down_2;
    return 0;
}
