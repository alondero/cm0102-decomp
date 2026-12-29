#include "game.h"

s32 GreCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 10) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 6;
        *(s16 *)prize_code = stage + 1001;
        s32 rounds = allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(gre_cup_source, 195);
            return 0;
        }
        set_round_date(rounds, 0, 11, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 18, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 22, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 25, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 29, 7, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 8, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 10) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)prize_code = 0;
        s32 allocate_2 = allocate(520);
        if (allocate_2 == 0) {
            REPORT_ERROR(gre_cup_source, 238);
            return 0;
        }
        set_round_day(allocate_2, 0, 16, 8, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 0, 15, 11, 0, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 7) = 20;
        *(s16 *)(allocate_2 + 9) = 0;
        *(s16 *)(allocate_2 + 11) = 0;
        *(s16 *)(allocate_2 + 13) = 3;
        *(s8 *)(allocate_2 + 23) = 4;
        *(s16 *)(allocate_2 + 24) = 12;
        *(s16 *)(allocate_2 + 26) = 6;
        *(s16 *)(allocate_2 + 28) = 12;
        *(s16 *)(allocate_2 + 15) = 0;
        *(s16 *)(allocate_2 + 30) = 0;
        *(s8 *)(allocate_2 + 32) = 0;
        *(s8 *)(allocate_2 + 33) = 1;
        *(s8 *)(allocate_2 + 34) = 0;
        *(s32 *)(allocate_2 + 92) = 0;
        *(s32 *)(allocate_2 + 96) = -1;
        *(s32 *)(allocate_2 + 100) = 0;
        set_round_day(allocate_2, 1, 16, 11, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 1, 13, 0, 1, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 111) = 30;
        *(s16 *)(allocate_2 + 113) = 1;
        *(s16 *)(allocate_2 + 115) = 0;
        *(s16 *)(allocate_2 + 117) = 3;
        *(s8 *)(allocate_2 + 127) = 4;
        *(s16 *)(allocate_2 + 128) = 16;
        *(s16 *)(allocate_2 + 130) = 8;
        *(s16 *)(allocate_2 + 132) = 10;
        *(s16 *)(allocate_2 + 119) = 0;
        *(s16 *)(allocate_2 + 134) = 12;
        *(s8 *)(allocate_2 + 136) = 0;
        *(s8 *)(allocate_2 + 137) = 1;
        *(s8 *)(allocate_2 + 138) = 0;
        *(s32 *)(allocate_2 + 196) = 0;
        *(s32 *)(allocate_2 + 200) = -1;
        *(s32 *)(allocate_2 + 204) = 0;
        set_round_day(allocate_2, 2, 14, 0, 1, 3, this->year);
        set_round_dates_with_time(allocate_2, 2, 24, 1, 1, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 215) = 120;
        *(s16 *)(allocate_2 + 217) = 2;
        *(s16 *)(allocate_2 + 219) = 0;
        *(s16 *)(allocate_2 + 221) = 0;
        *(s8 *)(allocate_2 + 231) = 4;
        *(s16 *)(allocate_2 + 232) = 8;
        *(s16 *)(allocate_2 + 234) = 4;
        *(s16 *)(allocate_2 + 236) = 0;
        *(s16 *)(allocate_2 + 223) = 3;
        *(s16 *)(allocate_2 + 238) = 0;
        *(s8 *)(allocate_2 + 240) = 0;
        *(s8 *)(allocate_2 + 241) = 2;
        *(s8 *)(allocate_2 + 242) = 14;
        *(s32 *)(allocate_2 + 300) = 0;
        *(s32 *)(allocate_2 + 304) = -1;
        *(s32 *)(allocate_2 + 308) = 0;
        set_round_day(allocate_2, 3, 8, 2, 1, 3, this->year);
        set_round_dates_with_time(allocate_2, 3, 5, 3, 1, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 319) = 130;
        *(s16 *)(allocate_2 + 321) = 3;
        *(s16 *)(allocate_2 + 323) = 0;
        *(s16 *)(allocate_2 + 325) = 0;
        *(s8 *)(allocate_2 + 335) = 6;
        *(s16 *)(allocate_2 + 336) = 4;
        *(s16 *)(allocate_2 + 338) = 2;
        *(s16 *)(allocate_2 + 340) = 0;
        *(s16 *)(allocate_2 + 327) = 3;
        *(s16 *)(allocate_2 + 342) = 0;
        *(s8 *)(allocate_2 + 344) = 0;
        *(s8 *)(allocate_2 + 345) = 2;
        *(s8 *)(allocate_2 + 346) = 14;
        *(s32 *)(allocate_2 + 404) = 0;
        *(s32 *)(allocate_2 + 408) = -1;
        *(s32 *)(allocate_2 + 412) = 0;
        set_round_day(allocate_2, 4, 20, 3, 1, 3, this->year);
        set_round_dates_with_time(allocate_2, 4, 10, 4, 1, 2, 2, this->year, 4);
        *(s16 *)(allocate_2 + 423) = 150;
        *(s16 *)(allocate_2 + 425) = 4;
        *(s16 *)(allocate_2 + 427) = 0;
        *(s16 *)(allocate_2 + 429) = 3;
        *(s8 *)(allocate_2 + 439) = 6;
        *(s16 *)(allocate_2 + 440) = 2;
        *(s16 *)(allocate_2 + 442) = 1;
        *(s16 *)(allocate_2 + 444) = 0;
        *(s16 *)(allocate_2 + 431) = 0;
        *(s16 *)(allocate_2 + 446) = 0;
        *(s8 *)(allocate_2 + 448) = 0;
        *(s8 *)(allocate_2 + 449) = 1;
        *(s8 *)(allocate_2 + 450) = 0;
        *(s32 *)(allocate_2 + 508) = 0;
        *(s32 *)(allocate_2 + 512) = -1;
        *(s32 *)(allocate_2 + 516) = 0;
        return allocate_2;
    }
    return 0;
}
