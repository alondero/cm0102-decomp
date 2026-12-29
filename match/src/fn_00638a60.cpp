#include "game.h"

u32 IreMunsterCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = 0;
        s32 rounds = allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(ire_munster_cup_source, 156);
        } else {
            set_round_day(rounds, 0, 1, 7, 0, 1, this->year);
            set_round_dates_with_time(rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 7) = 10;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 3;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 16;
            *(s16 *)(rounds + 26) = 8;
            *(s16 *)(rounds + 28) = 16;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 25, 7, 0, 4, this->year);
            set_round_dates_with_time(rounds, 1, 18, 9, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 111) = 20;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 3;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 8;
            *(s16 *)(rounds + 130) = 4;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 119) = 0;
            *(s16 *)(rounds + 134) = 20;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 20, 9, 0, 4, this->year);
            set_round_dates_with_time(rounds, 2, 17, 0, 1, 2, 2, this->year, 0);
            *(s16 *)(rounds + 215) = 120;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 3;
            *(s16 *)(rounds + 223) = 0;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 8;
            *(s16 *)(rounds + 234) = 4;
            *(s16 *)(rounds + 236) = 4;
            *(s16 *)(rounds + 238) = 16;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 19, 0, 1, 4, this->year);
            set_round_dates_with_time(rounds, 3, 14, 2, 1, 2, 2, this->year, 0);
            *(s16 *)(rounds + 319) = 130;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 3;
            *(s16 *)(rounds + 327) = 0;
            *(s8 *)(rounds + 335) = 4;
            *(s16 *)(rounds + 336) = 4;
            *(s16 *)(rounds + 338) = 2;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 0;
            *(s8 *)(rounds + 345) = 1;
            *(s8 *)(rounds + 346) = 0;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = -1;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 15, 2, 1, 3, this->year);
            set_round_dates_with_time(rounds, 4, 9, 4, 1, 2, 1, this->year, 512);
            *(s16 *)(rounds + 429) = 3;
            *(s16 *)(rounds + 423) = 150;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s16 *)(rounds + 431) = 0;
            *(s8 *)(rounds + 439) = 6;
            *(s16 *)(rounds + 440) = 2;
            *(s16 *)(rounds + 442) = 1;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 0;
            *(s8 *)(rounds + 449) = 1;
            *(s8 *)(rounds + 450) = 0;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = -1;
            *(s32 *)(rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}
