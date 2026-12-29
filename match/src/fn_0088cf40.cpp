#include "game.h"

u32 SweCup::get_round_schedule(s8 round, s32 stage_count, s32 name_id, s32 draw_flag)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s32 team_count;
    if (round < 7) {
        value = 0;
        if (draw_flag != 0) {
            *(s32 *)draw_flag = 0;
        }
        *(s16 *)stage_count = 2;
        *(s16 *)name_id = round + 1124;
        s32 group_stages = allocate(208);
        if (group_stages == 0) {
            REPORT_ERROR(swe_cup_source, 203);
            return 0;
        }
        set_round_day(group_stages, 0, 15, 6, 0, 5, this->year);
        set_round_dates_with_time(group_stages, 0, 27, 6, 0, 6, 1, this->year, 0);
        *(s16 *)(group_stages + 7) = 10;
        *(s16 *)(group_stages + 9) = 0;
        *(s16 *)(group_stages + 11) = 1;
        *(s16 *)(group_stages + 13) = 131;
        *(s8 *)(group_stages + 23) = 4;
        if (round % 2 == 0) {
            team_count = 30;
            *(s16 *)(group_stages + 24) = 30;
            *(s16 *)(group_stages + 26) = 15;
        } else {
            team_count = 28;
            *(s16 *)(group_stages + 26) = 14;
            *(s16 *)(group_stages + 24) = 28;
        }
        *(s16 *)(group_stages + 28) = team_count;
        *(s16 *)(group_stages + 15) = 0;
        *(s16 *)(group_stages + 30) = 0;
        *(s8 *)(group_stages + 32) = 0;
        *(s8 *)(group_stages + 33) = 1;
        *(s8 *)(group_stages + 34) = 0;
        *(s32 *)(group_stages + 92) = 0;
        *(s32 *)(group_stages + 96) = -1;
        *(s32 *)(group_stages + 100) = 0;
        set_round_day(group_stages, 1, 28, 6, 0, 0, this->year);
        set_round_dates_with_time(group_stages, 1, 27, 7, 0, 2, 2, this->year, 0);
        *(s16 *)(group_stages + 111) = 20;
        *(s16 *)(group_stages + 113) = 1;
        *(s16 *)(group_stages + 115) = 1;
        *(s16 *)(group_stages + 117) = 131;
        *(s16 *)(group_stages + 119) = 0;
        *(s8 *)(group_stages + 127) = 4;
        *(s16 *)(group_stages + 128) = 16;
        *(s16 *)(group_stages + 130) = 8;
        if (round % 2 == 0) {
            *(s16 *)(group_stages + 132) = 1;
            *(s16 *)(group_stages + 134) = 30;
        } else {
            *(s16 *)(group_stages + 132) = 2;
            *(s16 *)(group_stages + 134) = 28;
        }
        *(s8 *)(group_stages + 136) = 0;
        *(s8 *)(group_stages + 137) = 1;
        *(s8 *)(group_stages + 138) = 0;
        *(s32 *)(group_stages + 196) = 0;
        *(s32 *)(group_stages + 200) = -1;
        *(s32 *)(group_stages + 204) = 0;
        return group_stages;
    }
    if (round == 7) {
        value = 0;
        if (draw_flag != 0) {
            *(s32 *)draw_flag = 0;
        }
        *(s16 *)stage_count = 6;
        *(s16 *)name_id = 0;
        s32 cup_stages = allocate(624);
        if (cup_stages == 0) {
            REPORT_ERROR(swe_cup_source, 281);
            return 0;
        }
        set_round_day(cup_stages, 0, 29, 7, 0, 3, this->year);
        set_round_dates_with_time(cup_stages, 0, 25, 8, 0, 2, 2, this->year, 0);
        *(s16 *)(cup_stages + 7) = 30;
        *(s16 *)(cup_stages + 9) = 0;
        *(s16 *)(cup_stages + 11) = 1;
        *(s16 *)(cup_stages + 13) = 131;
        *(s16 *)(cup_stages + 15) = 0;
        *(s8 *)(cup_stages + 23) = 4;
        *(s16 *)(cup_stages + 24) = 64;
        *(s16 *)(cup_stages + 26) = 32;
        *(s16 *)(cup_stages + 28) = 64;
        *(s16 *)(cup_stages + 30) = 0;
        *(s8 *)(cup_stages + 32) = 0;
        *(s8 *)(cup_stages + 33) = 1;
        *(s8 *)(cup_stages + 34) = 0;
        *(s32 *)(cup_stages + 92) = 0;
        *(s32 *)(cup_stages + 96) = -1;
        *(s32 *)(cup_stages + 100) = 0;
        set_round_day(cup_stages, 1, 26, 8, 0, 3, this->year);
        set_round_dates_with_time(cup_stages, 1, 29, 2, 1, 6, 1, this->year, 0);
        *(s16 *)(cup_stages + 111) = 40;
        *(s16 *)(cup_stages + 113) = 1;
        *(s16 *)(cup_stages + 115) = 1;
        *(s16 *)(cup_stages + 117) = 131;
        *(s16 *)(cup_stages + 119) = 0;
        *(s8 *)(cup_stages + 127) = 4;
        *(s16 *)(cup_stages + 128) = 32;
        *(s16 *)(cup_stages + 130) = 16;
        *(s16 *)(cup_stages + 132) = 0;
        *(s16 *)(cup_stages + 134) = 0;
        *(s8 *)(cup_stages + 136) = 0;
        *(s8 *)(cup_stages + 137) = 0;
        *(s8 *)(cup_stages + 138) = 0;
        *(s32 *)(cup_stages + 196) = 0;
        *(s32 *)(cup_stages + 200) = -1;
        *(s32 *)(cup_stages + 204) = 0;
        set_round_day(cup_stages, 2, 30, 2, 1, 0, this->year);
        set_round_dates_with_time(cup_stages, 2, 9, 3, 1, 2, 2, this->year, 0);
        *(s16 *)(cup_stages + 215) = 50;
        *(s16 *)(cup_stages + 217) = 2;
        *(s16 *)(cup_stages + 219) = 1;
        *(s16 *)(cup_stages + 221) = 131;
        *(s8 *)(cup_stages + 231) = 4;
        *(s16 *)(cup_stages + 232) = 16;
        *(s16 *)(cup_stages + 234) = 8;
        *(s16 *)(cup_stages + 236) = 0;
        *(s16 *)(cup_stages + 223) = 3;
        *(s16 *)(cup_stages + 238) = 0;
        *(s8 *)(cup_stages + 240) = 0;
        *(s8 *)(cup_stages + 241) = 1;
        *(s8 *)(cup_stages + 242) = 0;
        *(s32 *)(cup_stages + 300) = 0;
        *(s32 *)(cup_stages + 304) = -1;
        *(s32 *)(cup_stages + 308) = 0;
        set_round_day(cup_stages, 3, 10, 3, 1, 3, this->year);
        set_round_dates_with_time(cup_stages, 3, 30, 3, 1, 2, 2, this->year, 0);
        *(s16 *)(cup_stages + 319) = 120;
        *(s16 *)(cup_stages + 321) = 3;
        *(s16 *)(cup_stages + 323) = 0;
        *(s16 *)(cup_stages + 325) = 131;
        *(s8 *)(cup_stages + 335) = 6;
        *(s16 *)(cup_stages + 336) = 8;
        *(s16 *)(cup_stages + 338) = 4;
        *(s16 *)(cup_stages + 340) = 0;
        *(s16 *)(cup_stages + 327) = 0;
        *(s16 *)(cup_stages + 342) = 0;
        *(s8 *)(cup_stages + 344) = 0;
        *(s8 *)(cup_stages + 345) = 1;
        *(s8 *)(cup_stages + 346) = 0;
        *(s32 *)(cup_stages + 404) = 0;
        *(s32 *)(cup_stages + 408) = -1;
        *(s32 *)(cup_stages + 412) = 0;
        set_round_day(cup_stages, 4, 1, 4, 1, 3, this->year);
        set_round_dates_with_time(cup_stages, 4, 7, 4, 1, 2, 1, this->year, 0);
        *(s16 *)(cup_stages + 423) = 130;
        *(s16 *)(cup_stages + 425) = 4;
        *(s16 *)(cup_stages + 427) = 0;
        *(s16 *)(cup_stages + 429) = 131;
        *(s8 *)(cup_stages + 439) = 6;
        *(s16 *)(cup_stages + 440) = 4;
        *(s16 *)(cup_stages + 442) = 2;
        *(s16 *)(cup_stages + 444) = 0;
        *(s16 *)(cup_stages + 431) = 0;
        *(s16 *)(cup_stages + 446) = 0;
        *(s8 *)(cup_stages + 448) = 0;
        *(s8 *)(cup_stages + 449) = 0;
        *(s8 *)(cup_stages + 450) = 0;
        *(s32 *)(cup_stages + 508) = 0;
        *(s32 *)(cup_stages + 512) = -1;
        *(s32 *)(cup_stages + 516) = 0;
        set_round_day(cup_stages, 5, 8, 4, 1, 3, this->year);
        set_round_dates_with_time(cup_stages, 5, 21, 4, 1, 2, 1, this->year, 4);
        *(s16 *)(cup_stages + 527) = 150;
        *(s16 *)(cup_stages + 529) = 5;
        *(s16 *)(cup_stages + 531) = 0;
        *(s16 *)(cup_stages + 533) = 0;
        *(s8 *)(cup_stages + 543) = 6;
        *(s16 *)(cup_stages + 544) = 2;
        *(s16 *)(cup_stages + 546) = 1;
        *(s16 *)(cup_stages + 548) = 0;
        *(s16 *)(cup_stages + 535) = 131;
        *(s16 *)(cup_stages + 550) = 0;
        *(s8 *)(cup_stages + 552) = 0;
        *(s8 *)(cup_stages + 553) = 2;
        *(s8 *)(cup_stages + 554) = 7;
        *(s32 *)(cup_stages + 612) = 0;
        *(s32 *)(cup_stages + 616) = -1;
        *(s32 *)(cup_stages + 620) = 0;
        return cup_stages;
    }
    return 0;
}
