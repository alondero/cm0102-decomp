#include "game.h"

u32 KorFaCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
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
            REPORT_ERROR(kor_fa_cup_source, 158);
        } else {
            set_round_day(rounds, 0, 21, 9, 0, 0, this->year);
            set_round_dates_with_time(rounds, 0, 30, 9, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 7) = 30;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 131;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 32;
            *(s16 *)(rounds + 26) = 16;
            *(s16 *)(rounds + 28) = 32;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 3;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 31, 9, 0, 3, this->year);
            set_round_dates_with_time(rounds, 1, 3, 10, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 111) = 40;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 131;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 16;
            *(s16 *)(rounds + 130) = 8;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 119) = 0;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 8;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 4, 10, 0, 6, this->year);
            set_round_dates_with_time(rounds, 2, 7, 10, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 215) = 120;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 131;
            *(s16 *)(rounds + 223) = 3;
            *(s8 *)(rounds + 231) = 6;
            *(s16 *)(rounds + 232) = 8;
            *(s16 *)(rounds + 234) = 4;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            set_round_day(rounds, 3, 8, 10, 0, 3, this->year);
            set_round_dates_with_time(rounds, 3, 17, 10, 0, 5, 1, this->year, 0);
            *(s16 *)(rounds + 319) = 130;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 131;
            *(s16 *)(rounds + 327) = 3;
            *(s8 *)(rounds + 335) = 6;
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
            set_round_day(rounds, 4, 18, 10, 0, 6, this->year);
            set_round_dates_with_time(rounds, 4, 25, 10, 0, 6, 1, this->year, 4);
            *(s16 *)(rounds + 429) = 131;
            *(s16 *)(rounds + 423) = 150;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s8 *)(rounds + 439) = 6;
            *(s16 *)(rounds + 440) = 2;
            *(s16 *)(rounds + 442) = 1;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 431) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 0;
            *(s8 *)(rounds + 449) = 1;
            *(s8 *)(rounds + 450) = 7;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = -1;
            *(s32 *)(rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}
