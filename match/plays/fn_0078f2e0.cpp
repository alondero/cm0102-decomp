#include "game.h"
struct Words2 {
    u32 at[2];
};
void before() {}

u32 NorCup::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char text[8];
    s32 rounds;
    s32 is_early;
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 7;
        *(s16 *)stage_id = 0;
        rounds = allocate(728);
        if (rounds == 0) {
            REPORT_ERROR(nor_cup_source, 165);
        } else {
            set_round_day(rounds, 0, 7, 3, 0, 2, this->year);
            set_round_dates_with_time(rounds, 0, 5, 4, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 7) = 10;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 1027;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 128;
            *(s16 *)(rounds + 26) = 64;
            *(s16 *)(rounds + 28) = 128;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 6, 4, 0, 3, this->year);
            set_round_dates_with_time(rounds, 1, 26, 4, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 111) = 20;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 1027;
            *(s16 *)(rounds + 119) = 0;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 64;
            *(s16 *)(rounds + 130) = 32;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 27, 4, 0, 3, this->year);
            set_round_dates_with_time(rounds, 2, 2, 5, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 215) = 30;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 3;
            *(s16 *)(rounds + 223) = 0;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 32;
            *(s16 *)(rounds + 234) = 16;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 3, 5, 0, 3, this->year);
            set_round_dates_with_time(rounds, 3, 30, 5, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 319) = 40;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 2;
            *(s16 *)(rounds + 327) = 3;
            *(s8 *)(rounds + 335) = 4;
            *(s16 *)(rounds + 336) = 16;
            *(s16 *)(rounds + 338) = 8;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 1;
            *(s8 *)(rounds + 345) = 0;
            *(s8 *)(rounds + 346) = 0;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = -1;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 1, 6, 0, 3, this->year);
            set_round_dates_with_time(rounds, 4, 4, 7, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 423) = 120;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s16 *)(rounds + 429) = 2;
            *(s8 *)(rounds + 439) = 6;
            *(s16 *)(rounds + 440) = 8;
            *(s16 *)(rounds + 442) = 4;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 431) = 3;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 1;
            *(s8 *)(rounds + 449) = 1;
            *(s8 *)(rounds + 450) = 0;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = -1;
            *(s32 *)(rounds + 516) = 0;
            set_round_day(rounds, 5, 5, 7, 0, 3, this->year);
            set_round_dates_with_time(rounds, 5, 25, 8, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 527) = 130;
            *(s16 *)(rounds + 529) = 5;
            *(s16 *)(rounds + 531) = 0;
            *(s16 *)(rounds + 533) = 2;
            *(s8 *)(rounds + 543) = 6;
            *(s16 *)(rounds + 544) = 4;
            *(s16 *)(rounds + 546) = 2;
            *(s16 *)(rounds + 548) = 0;
            *(s16 *)(rounds + 535) = 3;
            *(s16 *)(rounds + 550) = 0;
            *(s8 *)(rounds + 552) = 1;
            *(s8 *)(rounds + 553) = 1;
            *(s8 *)(rounds + 554) = 3;
            *(s32 *)(rounds + 612) = 0;
            *(s32 *)(rounds + 616) = -1;
            *(s32 *)(rounds + 620) = 0;
            set_round_day(rounds, 6, 29, 8, 0, 2, this->year);
            {
            Date date(1, 10, this->year, -1);
            s32 first_day = (u32)&date;
            s16 year = this->year;
            is_early = (((((((*(Words2 *)(s32)text = *(Words2 *)first_day)))))), date_earlier((u32)text, (u32)&Date(31, 9, year, 6)));
            }
            if (is_early != 0) {
                set_round_dates_with_time(rounds, 6, 24, 9, 0, 6, 1, this->year, 4);
                *(s16 *)(rounds + 631) = 150;
                *(s16 *)(rounds + 633) = 6;
                *(s16 *)(rounds + 635) = 0;
                *(s16 *)(rounds + 637) = 2;
                *(s8 *)(rounds + 647) = 6;
                *(s16 *)(rounds + 648) = 2;
                *(s16 *)(rounds + 650) = 1;
                *(s16 *)(rounds + 652) = 0;
                *(s16 *)(rounds + 639) = 3;
                *(s16 *)(rounds + 654) = 0;
                *(s8 *)(rounds + 656) = 1;
                *(s8 *)(rounds + 657) = 0;
                *(s8 *)(rounds + 658) = 3;
                *(s32 *)(rounds + 716) = 0;
                *(s32 *)(rounds + 720) = -1;
                *(s32 *)(rounds + 724) = 0;
                return rounds;
            }
            set_round_dates_with_time(rounds, 6, 31, 9, 0, 6, 1, this->year, 4);
            *(s16 *)(rounds + 631) = 150;
            *(s16 *)(rounds + 633) = 6;
            *(s16 *)(rounds + 635) = 0;
            *(s16 *)(rounds + 637) = 2;
            *(s8 *)(rounds + 647) = 6;
            *(s16 *)(rounds + 648) = 2;
            *(s16 *)(rounds + 650) = 1;
            *(s16 *)(rounds + 652) = 0;
            *(s16 *)(rounds + 639) = 3;
            *(s16 *)(rounds + 654) = 0;
            *(s8 *)(rounds + 656) = 1;
            *(s8 *)(rounds + 657) = 0;
            *(s8 *)(rounds + 658) = 3;
            *(s32 *)(rounds + 716) = 0;
            *(s32 *)(rounds + 720) = -1;
            *(s32 *)(rounds + 724) = 0;
            return rounds;
        }
    }
    rounds = 0;
    return rounds;
}
