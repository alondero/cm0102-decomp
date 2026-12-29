#include "game.h"

u32 EngAutoCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1 || stage == 0) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)extra_days = stage != -1 ? 1054 : 1053;
        s32 rounds = allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(eng_auto_cup_source, 202);
            return 0;
        }
        set_round_day(rounds, 0, 7, 10, 0, 5, this->year);
        set_round_dates_with_time(rounds, 0, 10, 11, 0, 1, 2, this->year, 0);
        *(s16 *)(rounds + 7) = 10;
        *(s16 *)(rounds + 9) = 0;
        *(s16 *)(rounds + 11) = 0;
        *(s16 *)(rounds + 13) = 131;
        *(s8 *)(rounds + 23) = 4;
        *(s16 *)(rounds + 24) = 24;
        *(s16 *)(rounds + 26) = 12;
        *(s16 *)(rounds + 28) = 24;
        *(s16 *)(rounds + 15) = 0;
        *(s16 *)(rounds + 30) = 0;
        *(s8 *)(rounds + 32) = 0;
        *(s8 *)(rounds + 33) = 1;
        *(s8 *)(rounds + 34) = 0;
        *(s32 *)(rounds + 92) = 0;
        *(s32 *)(rounds + 96) = 0;
        *(s32 *)(rounds + 100) = 0;
        set_round_day(rounds, 1, 11, 11, 0, 2, this->year);
        set_round_dates_with_time(rounds, 1, 14, 0, 1, 1, 2, this->year, 0);
        *(s16 *)(rounds + 111) = 20;
        *(s16 *)(rounds + 113) = 1;
        *(s16 *)(rounds + 115) = 0;
        *(s16 *)(rounds + 117) = 131;
        *(s16 *)(rounds + 119) = 0;
        *(s8 *)(rounds + 127) = 4;
        *(s16 *)(rounds + 128) = 16;
        *(s16 *)(rounds + 130) = 8;
        *(s16 *)(rounds + 132) = 4;
        *(s16 *)(rounds + 134) = 24;
        *(s8 *)(rounds + 136) = 0;
        *(s8 *)(rounds + 137) = 1;
        *(s8 *)(rounds + 138) = 0;
        *(s32 *)(rounds + 196) = 0;
        *(s32 *)(rounds + 200) = 0;
        *(s32 *)(rounds + 204) = 0;
        set_round_day(rounds, 2, 15, 0, 1, 2, this->year);
        set_round_dates_with_time(rounds, 2, 4, 1, 1, 1, 2, this->year, 0);
        *(s16 *)(rounds + 215) = 120;
        *(s16 *)(rounds + 217) = 2;
        *(s16 *)(rounds + 219) = 0;
        *(s16 *)(rounds + 221) = 131;
        *(s16 *)(rounds + 223) = 0;
        *(s8 *)(rounds + 231) = 4;
        *(s16 *)(rounds + 232) = 8;
        *(s16 *)(rounds + 234) = 4;
        *(s16 *)(rounds + 236) = 0;
        *(s16 *)(rounds + 238) = 0;
        *(s8 *)(rounds + 240) = 0;
        *(s8 *)(rounds + 241) = 1;
        *(s8 *)(rounds + 242) = 0;
        *(s32 *)(rounds + 300) = 0;
        *(s32 *)(rounds + 304) = 0;
        *(s32 *)(rounds + 308) = 0;
        set_round_day(rounds, 3, 5, 1, 1, 2, this->year);
        set_round_dates_with_time(rounds, 3, 18, 1, 1, 1, 2, this->year, 0);
        *(s16 *)(rounds + 319) = 130;
        *(s16 *)(rounds + 321) = 3;
        *(s16 *)(rounds + 323) = 0;
        *(s16 *)(rounds + 325) = 131;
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
        *(s32 *)(rounds + 408) = 0;
        *(s32 *)(rounds + 412) = 0;
        set_round_day(rounds, 4, 19, 1, 1, 2, this->year);
        set_round_dates_with_time(rounds, 4, 4, 2, 1, 1, 2, this->year, 0);
        *(s16 *)(rounds + 423) = 150;
        *(s16 *)(rounds + 425) = 4;
        *(s16 *)(rounds + 427) = 0;
        *(s16 *)(rounds + 429) = 0;
        *(s16 *)(rounds + 431) = 131;
        *(s8 *)(rounds + 439) = 6;
        *(s16 *)(rounds + 440) = 2;
        *(s16 *)(rounds + 442) = 1;
        *(s16 *)(rounds + 444) = 0;
        *(s16 *)(rounds + 446) = 0;
        *(s8 *)(rounds + 448) = 0;
        *(s8 *)(rounds + 449) = 2;
        *(s8 *)(rounds + 450) = 7;
        *(s32 *)(rounds + 508) = 0;
        *(s32 *)(rounds + 512) = 0;
        *(s32 *)(rounds + 516) = 0;
        return rounds;
    }
    if (stage == 1) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 0;
        s32 replay_rounds = allocate(104);
        if (replay_rounds == 0) {
            REPORT_ERROR(eng_auto_cup_source, 317);
            return 0;
        }
        set_round_day(replay_rounds, 0, 12, 2, 1, 3, this->year);
        set_round_dates_with_time(replay_rounds, 0, 20, 3, 1, 6, 1, this->year, 4);
        *(s16 *)(replay_rounds + 7) = 150;
        *(s16 *)(replay_rounds + 9) = 0;
        *(s16 *)(replay_rounds + 11) = 0;
        *(s16 *)(replay_rounds + 13) = 131;
        *(s8 *)(replay_rounds + 23) = 6;
        *(s16 *)(replay_rounds + 24) = 2;
        *(s16 *)(replay_rounds + 26) = 1;
        *(s16 *)(replay_rounds + 28) = 2;
        *(s16 *)(replay_rounds + 15) = 0;
        *(s16 *)(replay_rounds + 30) = 0;
        *(s8 *)(replay_rounds + 32) = 0;
        *(s8 *)(replay_rounds + 33) = 1;
        *(s8 *)(replay_rounds + 34) = 0;
        *(s32 *)(replay_rounds + 92) = 0;
        *(s32 *)(replay_rounds + 96) = -1;
        *(s32 *)(replay_rounds + 100) = 0;
        return replay_rounds;
    }
    return 0;
}
