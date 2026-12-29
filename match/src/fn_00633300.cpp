#include "game.h"

u32 IntertotoCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)prize_code = 0;
        s32 rounds = allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(intertoto_cup_source, 228);
        } else {
            set_round_day(rounds, 0, 25, 5, 0, 4, this->year);
            set_round_dates_with_time(rounds, 0, 26, 5, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 7) = 10;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 4;
            *(s8 *)(rounds + 23) = 7;
            *(s16 *)(rounds + 24) = 40;
            *(s16 *)(rounds + 26) = 20;
            *(s16 *)(rounds + 28) = 40;
            *(s16 *)(rounds + 15) = 7;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 2;
            *(s8 *)(rounds + 34) = 4;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 1, 6, 0, 3, this->year);
            set_round_dates_with_time(rounds, 1, 3, 6, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 111) = 20;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 0;
            *(s16 *)(rounds + 119) = 3;
            *(s8 *)(rounds + 127) = 7;
            *(s16 *)(rounds + 128) = 32;
            *(s16 *)(rounds + 130) = 16;
            *(s16 *)(rounds + 132) = 12;
            *(s16 *)(rounds + 134) = 40;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 2;
            *(s8 *)(rounds + 138) = 7;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = 0;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 11, 6, 0, 6, this->year);
            set_round_dates_with_time(rounds, 2, 17, 6, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 215) = 30;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 0;
            *(s16 *)(rounds + 223) = 3;
            *(s8 *)(rounds + 231) = 7;
            *(s16 *)(rounds + 232) = 24;
            *(s16 *)(rounds + 234) = 12;
            *(s16 *)(rounds + 236) = 8;
            *(s16 *)(rounds + 238) = 52;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 2;
            *(s8 *)(rounds + 242) = 7;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = 0;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 25, 6, 0, 6, this->year);
            set_round_dates_with_time(rounds, 3, 28, 6, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 319) = 130;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 0;
            *(s8 *)(rounds + 335) = 8;
            *(s16 *)(rounds + 336) = 12;
            *(s16 *)(rounds + 338) = 6;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 327) = 3;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 0;
            *(s8 *)(rounds + 345) = 2;
            *(s8 *)(rounds + 346) = 7;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = 0;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 5, 7, 0, 3, this->year);
            set_round_dates_with_time(rounds, 4, 10, 7, 0, 1, 2, this->year, 0);
            *(s16 *)(rounds + 442) = 3;
            *(s16 *)(rounds + 431) = 3;
            *(s16 *)(rounds + 423) = 150;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s16 *)(rounds + 429) = 0;
            *(s8 *)(rounds + 439) = 8;
            *(s16 *)(rounds + 440) = 6;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 0;
            *(s8 *)(rounds + 449) = 2;
            *(s8 *)(rounds + 450) = 14;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = 0;
            *(s32 *)(rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}
