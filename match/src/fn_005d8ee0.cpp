#include "game.h"

u32 GerCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 6;
        *(s16 *)prize_code = 0;
        s32 rounds = allocate(624);
        if (rounds == 0) {
            REPORT_ERROR(ger_cup_source, 166);
        } else {
            set_round_day(rounds, 0, 10, 6, 0, 5, this->year);
            set_round_dates_with_time(rounds, 0, 26, 7, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 7) = 10;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 1;
            *(s16 *)(rounds + 13) = 1027;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 64;
            *(s16 *)(rounds + 26) = 32;
            *(s16 *)(rounds + 28) = 64;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 27, 7, 0, 6, this->year);
            set_round_dates_with_time(rounds, 1, 11, 9, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 111) = 20;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 1;
            *(s16 *)(rounds + 117) = 1027;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 32;
            *(s16 *)(rounds + 130) = 16;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 119) = 0;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 12, 10, 0, 6, this->year);
            set_round_dates_with_time(rounds, 2, 29, 10, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 215) = 30;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 1;
            *(s16 *)(rounds + 221) = 1027;
            *(s16 *)(rounds + 223) = 0;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 16;
            *(s16 *)(rounds + 234) = 8;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 30, 10, 0, 3, this->year);
            set_round_dates_with_time(rounds, 3, 20, 11, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 319) = 120;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 1;
            *(s16 *)(rounds + 325) = 3;
            *(s16 *)(rounds + 327) = 0;
            *(s8 *)(rounds + 335) = 4;
            *(s16 *)(rounds + 336) = 8;
            *(s16 *)(rounds + 338) = 4;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 0;
            *(s8 *)(rounds + 345) = 1;
            *(s8 *)(rounds + 346) = 0;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = -1;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 21, 11, 0, 3, this->year);
            set_round_dates_with_time(rounds, 4, 7, 1, 1, 2, 2, this->year, 0);
            *(s16 *)(rounds + 423) = 130;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 1;
            *(s16 *)(rounds + 429) = 3;
            *(s8 *)(rounds + 439) = 6;
            *(s16 *)(rounds + 440) = 4;
            *(s16 *)(rounds + 442) = 2;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 431) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 0;
            *(s8 *)(rounds + 449) = 1;
            *(s8 *)(rounds + 450) = 0;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = -1;
            *(s32 *)(rounds + 516) = 0;
            set_round_day(rounds, 5, 8, 1, 1, 3, this->year);
            s16 year = this->year;
            if (year == 2001) {
                set_round_dates_with_time(rounds, 5, 11, 4, 1, 5, 1, 2001, 4);
            } else {
                set_round_dates_with_time(rounds, 5, 26, 4, 1, 5, 1, year, 4);
            }
            *(s16 *)(rounds + 546) = 1;
            *(s16 *)(rounds + 527) = 150;
            *(s16 *)(rounds + 529) = 5;
            *(s16 *)(rounds + 531) = 0;
            *(s16 *)(rounds + 533) = 3;
            *(s8 *)(rounds + 543) = 6;
            *(s16 *)(rounds + 544) = 2;
            *(s16 *)(rounds + 548) = 0;
            *(s16 *)(rounds + 535) = 0;
            *(s16 *)(rounds + 550) = 0;
            *(s8 *)(rounds + 552) = 0;
            *(s8 *)(rounds + 553) = 1;
            *(s8 *)(rounds + 554) = 0;
            *(s32 *)(rounds + 612) = 0;
            *(s32 *)(rounds + 616) = -1;
            *(s32 *)(rounds + 620) = 0;
            return rounds;
        }
    }
    return 0;
}
