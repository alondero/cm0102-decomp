#include "game.h"

s32 Olympics::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 left_button_down_2;
    if (stage < 3) {
        left_button_down_2 = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = stage + 1001;
        s32 group_rounds = allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(olympics_source, 156);
            return 0;
        }
        set_round_date(group_rounds, 0, 13, 8, 0, 2, 1, this->year, 1);
        set_round_draw(group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 16, 8, 0, 5, 1, this->year, 1);
        set_round_draw(group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 19, 8, 0, 1, 1, this->year, 1);
        set_round_draw(group_rounds, 2, 2, -1, -1, -1, 0);
        u32 group_case = stage + 1;
        switch ((s32)group_case) {
        case 0:
            set_round_draw(group_rounds, 0, 0, 2, 1, 3, 4);
            set_round_draw(group_rounds, 0, 1, 2, 1, 3, 128);
            set_round_draw(group_rounds, 1, 0, 5, 1, 3, 4);
            set_round_draw(group_rounds, 1, 1, 5, 1, 3, 128);
            set_round_draw(group_rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw(group_rounds, 2, 1, 1, 1, 3, 128);
            break;
        case 1:
            set_round_draw(group_rounds, 0, 0, 2, 1, 3, 64);
            set_round_draw(group_rounds, 0, 1, 2, 1, 3, 256);
            set_round_draw(group_rounds, 1, 0, 5, 1, 3, 64);
            set_round_draw(group_rounds, 1, 1, 5, 1, 3, 256);
            set_round_draw(group_rounds, 2, 0, 1, 1, 3, 64);
            set_round_draw(group_rounds, 2, 1, 1, 1, 3, 256);
            break;
        case 2:
            set_round_draw(group_rounds, 0, 0, 3, 1, 3, 64);
            set_round_draw(group_rounds, 0, 1, 3, 1, 3, 256);
            set_round_draw(group_rounds, 1, 0, 6, 1, 3, 64);
            set_round_draw(group_rounds, 1, 1, 6, 1, 3, 256);
            set_round_draw(group_rounds, 2, 0, 2, 1, 3, 64);
            set_round_draw(group_rounds, 2, 1, 2, 1, 3, 256);
            break;
        case 3:
            set_round_draw(group_rounds, 0, 0, 3, 1, 3, 4);
            set_round_draw(group_rounds, 0, 1, 3, 1, 3, 128);
            set_round_draw(group_rounds, 1, 0, 6, 1, 3, 4);
            set_round_draw(group_rounds, 1, 1, 6, 1, 3, 128);
            set_round_draw(group_rounds, 2, 0, 2, 1, 3, 4);
            set_round_draw(group_rounds, 2, 1, 2, 1, 3, 128);
            break;
        }
        return group_rounds;
    } else {
        if (stage == 3) {
            left_button_down_2 = 0;
            if (is_league != 0) {
                *(s32 *)is_league = 0;
            }
            *(s16 *)round_count = 4;
            *(s16 *)stage_id = 0;
            s32 knockout_rounds = allocate(416);
            if (knockout_rounds == 0) {
                REPORT_ERROR(olympics_source, 222);
                return 0;
            }
            set_round_day(knockout_rounds, 0, 21, 8, 0, 3, this->year);
            set_round_dates_with_time(knockout_rounds, 0, 23, 8, 0, 5, 1, this->year, 0);
            set_round_broadcast_slot(knockout_rounds, 0, 0, 5, 2, 3, 256);
            set_round_broadcast_slot(knockout_rounds, 0, 1, 5, 2, 3, 128);
            set_round_broadcast_slot(knockout_rounds, 0, 2, 5, 2, 3, 64);
            set_round_broadcast_slot(knockout_rounds, 0, 3, 5, 2, 3, 4);
            set_round_broadcast_slot(knockout_rounds, 0, 4, -1, -1, -1, 0);
            *(s16 *)(knockout_rounds + 7) = 120;
            *(s16 *)(knockout_rounds + 9) = 0;
            *(s16 *)(knockout_rounds + 11) = 0;
            *(s16 *)(knockout_rounds + 13) = 771;
            *(s8 *)(knockout_rounds + 23) = 10;
            *(s16 *)(knockout_rounds + 24) = 8;
            *(s16 *)(knockout_rounds + 26) = 4;
            *(s16 *)(knockout_rounds + 28) = 8;
            *(s16 *)(knockout_rounds + 15) = 0;
            *(s16 *)(knockout_rounds + 30) = 0;
            *(s8 *)(knockout_rounds + 32) = 0;
            *(s8 *)(knockout_rounds + 33) = 1;
            *(s8 *)(knockout_rounds + 34) = 0;
            *(s32 *)(knockout_rounds + 92) = 0;
            *(s32 *)(knockout_rounds + 96) = 0;
            *(s32 *)(knockout_rounds + 100) = 0;
            set_round_day(knockout_rounds, 1, 24, 8, 0, 6, this->year);
            set_round_dates_with_time(knockout_rounds, 1, 26, 8, 0, 1, 1, this->year, 0);
            set_round_broadcast_slot(knockout_rounds, 1, 0, 2, 2, 3, 64);
            set_round_broadcast_slot(knockout_rounds, 1, 1, 2, 1, 3, 4);
            set_round_broadcast_slot(knockout_rounds, 1, 2, -1, -1, -1, 0);
            *(s16 *)(knockout_rounds + 111) = 130;
            *(s16 *)(knockout_rounds + 113) = 1;
            *(s16 *)(knockout_rounds + 115) = 0;
            *(s16 *)(knockout_rounds + 117) = 771;
            *(s8 *)(knockout_rounds + 127) = 10;
            *(s16 *)(knockout_rounds + 128) = 4;
            *(s16 *)(knockout_rounds + 130) = 2;
            *(s16 *)(knockout_rounds + 132) = 0;
            *(s16 *)(knockout_rounds + 119) = 0;
            *(s16 *)(knockout_rounds + 134) = 0;
            *(s8 *)(knockout_rounds + 136) = 0;
            *(s8 *)(knockout_rounds + 137) = 1;
            *(s8 *)(knockout_rounds + 138) = 0;
            *(s32 *)(knockout_rounds + 196) = 0;
            *(s32 *)(knockout_rounds + 200) = 0;
            *(s32 *)(knockout_rounds + 204) = 0;
            set_round_day(knockout_rounds, 2, 28, 8, 0, 3, this->year);
            set_round_dates_with_time(knockout_rounds, 2, 30, 8, 0, 5, 1, this->year, 4);
            *(s16 *)(knockout_rounds + 215) = 150;
            *(s16 *)(knockout_rounds + 217) = 2;
            *(s16 *)(knockout_rounds + 219) = 0;
            *(s16 *)(knockout_rounds + 221) = 3;
            *(s8 *)(knockout_rounds + 231) = 10;
            *(s16 *)(knockout_rounds + 232) = 2;
            *(s16 *)(knockout_rounds + 234) = 1;
            *(s16 *)(knockout_rounds + 236) = 0;
            *(s16 *)(knockout_rounds + 223) = 0;
            *(s16 *)(knockout_rounds + 238) = 0;
            *(s8 *)(knockout_rounds + 240) = 0;
            *(s8 *)(knockout_rounds + 241) = 1;
            *(s8 *)(knockout_rounds + 242) = 0;
            *(s32 *)(knockout_rounds + 300) = 0;
            *(s32 *)(knockout_rounds + 304) = 0;
            *(s32 *)(knockout_rounds + 308) = 0;
            set_round_day(knockout_rounds, 3, 28, 8, 0, 3, this->year);
            set_round_dates_with_time(knockout_rounds, 3, 29, 8, 0, 4, 1, this->year, 64);
            *(s16 *)(knockout_rounds + 321) = 3;
            *(s16 *)(knockout_rounds + 325) = 3;
            *(s16 *)(knockout_rounds + 319) = 140;
            *(s16 *)(knockout_rounds + 323) = 0;
            *(s8 *)(knockout_rounds + 335) = 10;
            *(s16 *)(knockout_rounds + 336) = 2;
            *(s16 *)(knockout_rounds + 338) = 1;
            *(s16 *)(knockout_rounds + 340) = 0;
            *(s16 *)(knockout_rounds + 327) = 0;
            *(s16 *)(knockout_rounds + 342) = 0;
            *(s8 *)(knockout_rounds + 344) = 0;
            *(s8 *)(knockout_rounds + 345) = 1;
            *(s8 *)(knockout_rounds + 346) = 0;
            *(s32 *)(knockout_rounds + 404) = 0;
            *(s32 *)(knockout_rounds + 408) = 0;
            *(s32 *)(knockout_rounds + 412) = 0;
            return knockout_rounds;
        }
        return 0;
    }
    left_button_down = left_button_down_2;
    return 0;
}
