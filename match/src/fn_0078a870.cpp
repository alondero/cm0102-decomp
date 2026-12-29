#include "game.h"

u32 NirCup::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)stage_id = 0;
        s32 rounds = allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(nir_cup_source, 156);
        } else {
            set_round_day(rounds, 0, 10, 11, 0, 6, this->year);
            set_round_dates_with_time(rounds, 0, 20, 0, 1, 5, 1, this->year, 0);
            *(s16 *)(rounds + 7) = 50;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 8;
            *(s16 *)(rounds + 13) = 0;
            *(s8 *)(rounds + 23) = 4;
            *(s16 *)(rounds + 24) = 32;
            *(s16 *)(rounds + 26) = 16;
            *(s16 *)(rounds + 28) = 32;
            *(s16 *)(rounds + 15) = 3;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 1;
            *(s8 *)(rounds + 33) = 1;
            *(s8 *)(rounds + 34) = 4;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = 0;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 21, 0, 1, 6, this->year);
            set_round_dates_with_time(rounds, 1, 17, 1, 1, 5, 1, this->year, 0);
            *(s16 *)(rounds + 111) = 60;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 8;
            *(s16 *)(rounds + 117) = 0;
            *(s8 *)(rounds + 127) = 4;
            *(s16 *)(rounds + 128) = 16;
            *(s16 *)(rounds + 130) = 8;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 119) = 3;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 1;
            *(s8 *)(rounds + 137) = 1;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = 0;
            *(s32 *)(rounds + 204) = 250;
            set_round_day(rounds, 2, 18, 1, 1, 6, this->year);
            set_round_dates_with_time(rounds, 2, 10, 2, 1, 5, 1, this->year, 0);
            *(s16 *)(rounds + 215) = 120;
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 219) = 8;
            *(s16 *)(rounds + 221) = 0;
            *(s16 *)(rounds + 223) = 3;
            *(s8 *)(rounds + 231) = 4;
            *(s16 *)(rounds + 232) = 8;
            *(s16 *)(rounds + 234) = 4;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 1;
            *(s8 *)(rounds + 241) = 1;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = 0;
            *(s32 *)(rounds + 308) = 1500;
            set_round_day(rounds, 3, 11, 2, 1, 6, this->year);
            set_round_dates_with_time(rounds, 3, 7, 3, 1, 5, 1, this->year, 1);
            set_round_broadcast_slot(rounds, 3, 0, 4, 2, 1, 64);
            set_round_broadcast_slot(rounds, 3, 1, 5, 1, 1, 128);
            set_round_broadcast_slot(rounds, 3, 2, -1, -1, -1, 0);
            *(s16 *)(rounds + 319) = 130;
            *(s16 *)(rounds + 321) = 3;
            *(s16 *)(rounds + 323) = 0;
            *(s16 *)(rounds + 325) = 256;
            *(s16 *)(rounds + 327) = 3;
            *(s8 *)(rounds + 335) = 4;
            *(s16 *)(rounds + 336) = 4;
            *(s16 *)(rounds + 338) = 2;
            *(s16 *)(rounds + 340) = 0;
            *(s16 *)(rounds + 342) = 0;
            *(s8 *)(rounds + 344) = 1;
            *(s8 *)(rounds + 345) = 1;
            *(s8 *)(rounds + 346) = 0;
            *(s32 *)(rounds + 404) = 0;
            *(s32 *)(rounds + 408) = 0;
            *(s32 *)(rounds + 412) = 3000;
            set_round_day(rounds, 4, 8, 3, 1, 6, this->year);
            set_round_dates_with_time(rounds, 4, 5, 4, 1, 5, 1, this->year, 4);
            *(s16 *)(rounds + 431) = 3;
            *(s16 *)(rounds + 429) = 2;
            *(s16 *)(rounds + 440) = 2;
            *(s16 *)(rounds + 423) = 150;
            *(s16 *)(rounds + 425) = 4;
            *(s16 *)(rounds + 427) = 0;
            *(s8 *)(rounds + 439) = 4;
            *(s16 *)(rounds + 442) = 1;
            *(s16 *)(rounds + 444) = 0;
            *(s16 *)(rounds + 446) = 0;
            *(s8 *)(rounds + 448) = 1;
            *(s8 *)(rounds + 449) = 1;
            *(s8 *)(rounds + 450) = 0;
            *(s32 *)(rounds + 508) = 0;
            *(s32 *)(rounds + 512) = 0x2710;
            *(s32 *)(rounds + 516) = 0x157c;
            return rounds;
        }
    }
    return 0;
}
