#include "game.h"

u32 EngFaTrophy::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)extra_days = 0;
        s32 rounds = allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(eng_fa_trophy_source, 164);
        } else {
            set_round_day(rounds, 0, 8, 10, 0, 6, this->year);
            set_round_dates_with_time(rounds, 0, 25, 10, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 7) = 20;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 0;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 32;
            *(s16 *)(rounds + 26) = 16;
            *(s16 *)(rounds + 28) = 32;
            *(s16 *)(rounds + 15) = 2;
            *(s16 *)(rounds + 17) = 3;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 2;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 26, 10, 0, 6, this->year);
            set_round_dates_with_time(rounds, 1, 16, 0, 1, 5, 1, this->year, 0);
            *(s16 *)(rounds + 111) = 30;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 0;
            *(s16 *)(rounds + 119) = 2;
            *(s16 *)(rounds + 121) = 3;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 16;
            *(s16 *)(rounds + 130) = 8;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 2;
            *(s8 *)(rounds + 137) = 0;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 17, 0, 1, 6, this->year);
            set_round_dates_with_time(rounds, 2, 6, 1, 1, 5, 1, this->year, 0);
            *(s16 *)(rounds + 215) = 40;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 0;
            *(s16 *)(rounds + 223) = 2;
            *(s16 *)(rounds + 225) = 3;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 8;
            *(s16 *)(rounds + 234) = 4;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 2;
            *(s8 *)(rounds + 241) = 0;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 7, 1, 1, 6, this->year);
            set_round_dates_with_time(rounds, 3, 10, 3, 1, 5, 1, this->year, 0);
            *(s16 *)(rounds + 319) = 130;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 0;
            *(s8 *)(rounds + 335) = 6;
            *(s16 *)(rounds + 336) = 4;
            *(s16 *)(rounds + 338) = 2;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 327) = 4;
            *(s16 *)(rounds + 329) = 3;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 1;
            *(s8 *)(rounds + 345) = 2;
            *(s8 *)(rounds + 346) = 7;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = -1;
            *(s32 *)(rounds + 412) = 0;
            set_round_day(rounds, 4, 11, 3, 1, 6, this->year);
            set_round_dates_with_time(rounds, 4, 15, 4, 1, 5, 1, this->year, 0x4000);
            *(s16 *)(rounds + 431) = 3;
            *(s16 *)(rounds + 423) = 150;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s16 *)(rounds + 429) = 0;
            *(s8 *)(rounds + 439) = 6;
            *(s16 *)(rounds + 440) = 2;
            *(s16 *)(rounds + 442) = 1;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 1;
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
