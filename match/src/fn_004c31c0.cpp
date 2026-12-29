#include "game.h"

s32 ConmebolLiber::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_stage_name, s32 out_is_group)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage_index < 7) {
        value = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 1;
        }
        *(s16 *)out_round_count = 6;
        *(s16 *)out_stage_name = stage_index + 1001;
        s32 rounds = allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(conmebol_liber_source, 159);
            return 0;
        }
        set_round_date(rounds, 0, 25, 1, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 4, 2, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 11, 2, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date(rounds, 3, 18, 2, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date(rounds, 4, 25, 2, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date(rounds, 5, 1, 3, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage_index == 7) {
        value = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 0;
        }
        *(s16 *)out_round_count = 4;
        *(s16 *)out_stage_name = 0;
        s32 ties = allocate(416);
        if (ties == 0) {
            REPORT_ERROR(conmebol_liber_source, 197);
            return 0;
        }
        set_round_day(ties, 0, 2, 3, 0, 3, this->year);
        set_round_dates_with_time(ties, 0, 15, 3, 0, 2, 2, this->year, 0);
        *(s16 *)(ties + 7) = 20;
        *(s16 *)(ties + 9) = 0;
        *(s16 *)(ties + 11) = 0;
        *(s16 *)(ties + 13) = 4;
        *(s8 *)(ties + 23) = 7;
        *(s16 *)(ties + 24) = 16;
        *(s16 *)(ties + 26) = 8;
        *(s16 *)(ties + 28) = 16;
        *(s16 *)(ties + 15) = 1;
        *(s16 *)(ties + 30) = 0;
        *(s8 *)(ties + 32) = 0;
        *(s8 *)(ties + 33) = 2;
        *(s8 *)(ties + 34) = 14;
        *(s32 *)(ties + 92) = 0;
        *(s32 *)(ties + 96) = -1;
        *(s32 *)(ties + 100) = 0;
        set_round_day(ties, 1, 30, 3, 0, 3, this->year);
        set_round_dates_with_time(ties, 1, 20, 4, 0, 2, 2, this->year, 0);
        *(s16 *)(ties + 111) = 120;
        *(s16 *)(ties + 113) = 1;
        *(s16 *)(ties + 115) = 0;
        *(s16 *)(ties + 117) = 4;
        *(s8 *)(ties + 127) = 8;
        *(s16 *)(ties + 128) = 8;
        *(s16 *)(ties + 130) = 4;
        *(s16 *)(ties + 132) = 0;
        *(s16 *)(ties + 119) = 1;
        *(s16 *)(ties + 134) = 0;
        *(s8 *)(ties + 136) = 0;
        *(s8 *)(ties + 137) = 2;
        *(s8 *)(ties + 138) = 7;
        *(s32 *)(ties + 196) = 0;
        *(s32 *)(ties + 200) = -1;
        *(s32 *)(ties + 204) = 0;
        set_round_day(ties, 2, 28, 4, 0, 3, this->year);
        set_round_dates_with_time(ties, 2, 3, 5, 0, 2, 2, this->year, 0);
        *(s16 *)(ties + 215) = 130;
        *(s16 *)(ties + 217) = 2;
        *(s16 *)(ties + 219) = 0;
        *(s16 *)(ties + 221) = 4;
        *(s8 *)(ties + 231) = 8;
        *(s16 *)(ties + 232) = 4;
        *(s16 *)(ties + 234) = 2;
        *(s16 *)(ties + 236) = 0;
        *(s16 *)(ties + 223) = 1;
        *(s16 *)(ties + 238) = 0;
        *(s8 *)(ties + 240) = 0;
        *(s8 *)(ties + 241) = 2;
        *(s8 *)(ties + 242) = 7;
        *(s32 *)(ties + 300) = 0;
        *(s32 *)(ties + 304) = -1;
        *(s32 *)(ties + 308) = 0;
        set_round_day(ties, 3, 11, 5, 0, 3, this->year);
        set_round_dates_with_time(ties, 3, 17, 5, 0, 2, 2, this->year, 0);
        *(s16 *)(ties + 338) = 1;
        *(s16 *)(ties + 327) = 1;
        *(s16 *)(ties + 319) = 150;
        *(s16 *)(ties + 321) = 3;
        *(s16 *)(ties + 323) = 0;
        *(s16 *)(ties + 325) = 4;
        *(s8 *)(ties + 335) = 8;
        *(s16 *)(ties + 336) = 2;
        *(s16 *)(ties + 340) = 0;
        *(s16 *)(ties + 342) = 0;
        *(s8 *)(ties + 344) = 0;
        *(s8 *)(ties + 345) = 2;
        *(s8 *)(ties + 346) = 7;
        *(s32 *)(ties + 404) = 0;
        *(s32 *)(ties + 408) = 0x1e8480;
        *(s32 *)(ties + 412) = 0xc3500;
        return ties;
    }
    return 0;
}
