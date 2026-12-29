#include "game.h"

u32 ScoLgeCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 0;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_points = 0;
        s32 rounds = allocate(624);
        if (rounds == 0) {
            REPORT_ERROR(sco_lge_cup_source, 160);
        } else {
            set_round_day(rounds, 0, 10, 6, 0, 6, this->year);
            set_round_dates_with_time(rounds, 0, 31, 6, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 7) = 10;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 3;
            *(s8 *)(rounds + 23) = 4;
            if (this->year == 1999) {
                *(s16 *)(rounds + 24) = this->field_b2 + this->field_b2 + 16;
                *(s16 *)(rounds + 26) = this->field_b2 + 8;
                *(s16 *)(rounds + 28) = this->field_b2 + this->field_b2 + 16;
            } else {
                *(s16 *)(rounds + 24) = this->field_b2 + this->field_b2 + 20;
                *(s16 *)(rounds + 26) = this->field_b2 + 10;
                *(s16 *)(rounds + 28) = this->field_b2 + this->field_b2 + 20;
            }
            *(s16 *)(rounds + 30) = 0;
            *(s16 *)(rounds + 15) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 1, 7, 0, 6, this->year);
            set_round_dates_with_time(rounds, 1, 17, 7, 0, 1, 2, this->year, 0);
            *(s16 *)(rounds + 111) = 20;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 1027;
            *(s16 *)(rounds + 119) = 0;
            *(s8 *)(rounds + 127) = 4;
            s32 europe_count = (s32)&this->field_b2;
            if (this->year == 1999) {
                *(s16 *)(rounds + 128) = (16 - *(s8 *)europe_count) * 2;
                *(s16 *)(rounds + 130) = 16 - this->field_b2;
                *(s16 *)(rounds + 132) = 8 - this->field_b2 + (8 - this->field_b2) * 2;
                *(s16 *)(rounds + 134) = this->field_b2 + this->field_b2 + 16;
            } else {
                *(s16 *)(rounds + 128) = (16 - *(s8 *)europe_count) * 2;
                *(s16 *)(rounds + 130) = 16 - this->field_b2;
                *(s16 *)(rounds + 132) = 22 - (this->field_b2 + this->field_b2 * 2);
                *(s16 *)(rounds + 134) = this->field_b2 + this->field_b2 + 20;
            }
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = 0;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 19, 7, 0, 3, this->year);
            set_round_dates_with_time(rounds, 2, 22, 8, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 215) = 30;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 3;
            *(s16 *)(rounds + 223) = 0;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 16;
            *(s16 *)(rounds + 234) = 8;
            *(s16 *)(rounds + 236) = this->field_b2;
            if (this->year == 1999) {
                *(s16 *)(rounds + 238) = 40 - this->field_b2;
            } else {
                *(s16 *)(rounds + 238) = 42 - this->field_b2;
            }
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 23, 8, 0, 3, this->year);
            set_round_dates_with_time(rounds, 3, 1, 11, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 319) = 120;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 3;
            *(s8 *)(rounds + 335) = 6;
            *(s16 *)(rounds + 336) = 8;
            *(s16 *)(rounds + 338) = 4;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 327) = 0;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 0;
            *(s8 *)(rounds + 345) = 1;
            *(s8 *)(rounds + 346) = 4;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = -1;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 2, 11, 0, 3, this->year);
            set_round_dates_with_time(rounds, 4, 16, 1, 1, 2, 2, this->year, 40);
            *(s16 *)(rounds + 423) = 130;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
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
            set_round_day(rounds, 5, 17, 1, 1, 3, this->year);
            set_round_dates_with_time(rounds, 5, 19, 2, 1, 6, 1, this->year, 4);
            *(s32 *)(rounds + 616) = -1;
            *(s16 *)(rounds + 527) = 150;
            *(s16 *)(rounds + 529) = 5;
            *(s16 *)(rounds + 531) = 0;
            *(s16 *)(rounds + 533) = 3;
            *(s8 *)(rounds + 543) = 6;
            *(s16 *)(rounds + 544) = 2;
            *(s16 *)(rounds + 546) = 1;
            *(s16 *)(rounds + 548) = 0;
            *(s16 *)(rounds + 535) = 0;
            *(s16 *)(rounds + 550) = 0;
            *(s8 *)(rounds + 552) = 0;
            *(s8 *)(rounds + 553) = 1;
            *(s8 *)(rounds + 554) = 0;
            *(s32 *)(rounds + 612) = 0;
            *(s32 *)(rounds + 620) = 0;
            return rounds;
        }
    }
    return 0;
}
