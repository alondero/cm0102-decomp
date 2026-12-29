#include "game.h"

s32 HolCup::build_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 19) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)prize_code = stage + 1001;
        s32 rounds = allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(hol_cup_source, 167);
            return 0;
        }
        set_round_date(rounds, 0, 4, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 11, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 18, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 19) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 6;
        *(s16 *)prize_code = 0;
        s32 allocate_2 = allocate(624);
        if (allocate_2 == 0) {
            REPORT_ERROR(hol_cup_source, 198);
            return 0;
        }
        set_round_day(allocate_2, 0, 26, 7, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 0, 25, 8, 0, 5, 2, this->year, 0);
        *(s16 *)(allocate_2 + 7) = 10;
        *(s16 *)(allocate_2 + 9) = 0;
        *(s16 *)(allocate_2 + 11) = 0;
        *(s16 *)(allocate_2 + 13) = 643;
        *(s8 *)(allocate_2 + 23) = 4;
        *(s16 *)(allocate_2 + 24) = 40;
        *(s16 *)(allocate_2 + 26) = 20;
        *(s16 *)(allocate_2 + 28) = 40;
        *(s16 *)(allocate_2 + 15) = 0;
        *(s16 *)(allocate_2 + 30) = 0;
        *(s8 *)(allocate_2 + 32) = 0;
        *(s8 *)(allocate_2 + 33) = 1;
        *(s8 *)(allocate_2 + 34) = 0;
        *(s32 *)(allocate_2 + 92) = 0;
        *(s32 *)(allocate_2 + 96) = -1;
        *(s32 *)(allocate_2 + 100) = 0;
        set_round_day(allocate_2, 1, 30, 8, 0, 3, this->year);
        set_round_dates_with_time(allocate_2, 1, 31, 9, 0, 6, 2, this->year, 0);
        *(s16 *)(allocate_2 + 111) = 20;
        *(s16 *)(allocate_2 + 113) = 1;
        *(s16 *)(allocate_2 + 115) = 0;
        *(s16 *)(allocate_2 + 117) = 131;
        *(s8 *)(allocate_2 + 127) = 4;
        *(s16 *)(allocate_2 + 128) = 20;
        *(s16 *)(allocate_2 + 130) = 10;
        *(s16 *)(allocate_2 + 132) = 0;
        *(s16 *)(allocate_2 + 119) = 0;
        *(s16 *)(allocate_2 + 134) = 0;
        *(s8 *)(allocate_2 + 136) = 0;
        *(s8 *)(allocate_2 + 137) = 1;
        *(s8 *)(allocate_2 + 138) = 0;
        *(s32 *)(allocate_2 + 196) = 0;
        *(s32 *)(allocate_2 + 200) = -1;
        *(s32 *)(allocate_2 + 204) = 0;
        set_round_day(allocate_2, 2, 5, 10, 0, 4, this->year);
        set_round_dates_with_time(allocate_2, 2, 29, 0, 1, 5, 1, this->year, 0);
        *(s16 *)(allocate_2 + 215) = 30;
        *(s16 *)(allocate_2 + 217) = 2;
        *(s16 *)(allocate_2 + 219) = 0;
        *(s16 *)(allocate_2 + 221) = 131;
        *(s8 *)(allocate_2 + 231) = 4;
        *(s16 *)(allocate_2 + 232) = 16;
        *(s16 *)(allocate_2 + 234) = 8;
        *(s16 *)(allocate_2 + 236) = 6;
        *(s16 *)(allocate_2 + 223) = 0;
        *(s16 *)(allocate_2 + 238) = 40;
        *(s8 *)(allocate_2 + 240) = 0;
        *(s8 *)(allocate_2 + 241) = 1;
        *(s8 *)(allocate_2 + 242) = 0;
        *(s32 *)(allocate_2 + 300) = 0;
        *(s32 *)(allocate_2 + 304) = -1;
        *(s32 *)(allocate_2 + 308) = 0;
        set_round_day(allocate_2, 3, 30, 0, 1, 6, this->year);
        set_round_dates_with_time(allocate_2, 3, 12, 1, 1, 5, 2, this->year, 0);
        *(s16 *)(allocate_2 + 319) = 120;
        *(s16 *)(allocate_2 + 321) = 3;
        *(s16 *)(allocate_2 + 323) = 0;
        *(s16 *)(allocate_2 + 325) = 131;
        *(s8 *)(allocate_2 + 335) = 6;
        *(s16 *)(allocate_2 + 336) = 8;
        *(s16 *)(allocate_2 + 338) = 4;
        *(s16 *)(allocate_2 + 340) = 0;
        *(s16 *)(allocate_2 + 327) = 0;
        *(s16 *)(allocate_2 + 342) = 0;
        *(s8 *)(allocate_2 + 344) = 0;
        *(s8 *)(allocate_2 + 345) = 1;
        *(s8 *)(allocate_2 + 346) = 0;
        *(s32 *)(allocate_2 + 404) = 0;
        *(s32 *)(allocate_2 + 408) = -1;
        *(s32 *)(allocate_2 + 412) = 0;
        set_round_day(allocate_2, 4, 13, 1, 1, 6, this->year);
        set_round_dates_with_time(allocate_2, 4, 12, 3, 1, 2, 2, this->year, 0);
        *(s16 *)(allocate_2 + 423) = 130;
        *(s16 *)(allocate_2 + 425) = 4;
        *(s16 *)(allocate_2 + 427) = 0;
        *(s16 *)(allocate_2 + 429) = 131;
        *(s8 *)(allocate_2 + 439) = 6;
        *(s16 *)(allocate_2 + 440) = 4;
        *(s16 *)(allocate_2 + 442) = 2;
        *(s16 *)(allocate_2 + 444) = 0;
        *(s16 *)(allocate_2 + 431) = 0;
        *(s16 *)(allocate_2 + 446) = 0;
        *(s8 *)(allocate_2 + 448) = 0;
        *(s8 *)(allocate_2 + 449) = 1;
        *(s8 *)(allocate_2 + 450) = 0;
        *(s32 *)(allocate_2 + 508) = 0;
        *(s32 *)(allocate_2 + 512) = -1;
        *(s32 *)(allocate_2 + 516) = 0;
        set_round_day(allocate_2, 5, 13, 3, 1, 3, this->year);
        set_round_dates_with_time(allocate_2, 5, 21, 4, 1, 6, 1, this->year, 4);
        *(s16 *)(allocate_2 + 527) = 150;
        *(s16 *)(allocate_2 + 529) = 5;
        *(s16 *)(allocate_2 + 531) = 0;
        *(s16 *)(allocate_2 + 533) = 131;
        *(s8 *)(allocate_2 + 543) = 6;
        *(s16 *)(allocate_2 + 544) = 2;
        *(s16 *)(allocate_2 + 546) = 1;
        *(s16 *)(allocate_2 + 548) = 0;
        *(s16 *)(allocate_2 + 535) = 0;
        *(s16 *)(allocate_2 + 550) = 0;
        *(s8 *)(allocate_2 + 552) = 0;
        *(s8 *)(allocate_2 + 553) = 1;
        *(s8 *)(allocate_2 + 554) = 0;
        *(s32 *)(allocate_2 + 612) = 0;
        *(s32 *)(allocate_2 + 616) = -1;
        *(s32 *)(allocate_2 + 620) = 0;
        return allocate_2;
    }
    return 0;
}
