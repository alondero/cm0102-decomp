#include "game.h"

s32 Goldcup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 2) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage + 1056;
        s32 rounds = allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(goldcup_source, 156);
            return 0;
        }
        set_round_date(rounds, 0, 6, 6, 0, 3, 1, this->year, 1);
        set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(rounds, 1, 10, 6, 0, 0, 1, this->year, 1);
        set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(rounds, 2, 13, 6, 0, 3, 1, this->year, 1);
        set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage != 0) {
                if (stage == 1) {
                    set_round_draw(rounds, 0, 0, 5, 1, 3, 128);
                    set_round_draw(rounds, 0, 1, 5, 2, 3, 4);
                    set_round_draw(rounds, 1, 0, 1, 1, 3, 256);
                    set_round_draw(rounds, 1, 1, 1, 2, 3, 64);
                    set_round_draw(rounds, 2, 0, 4, 1, 3, 4);
                    set_round_draw(rounds, 2, 1, 4, 2, 3, 128);
                    return rounds;
                }
            } else {
                set_round_draw(rounds, 0, 0, 4, 1, 3, 64);
                set_round_draw(rounds, 0, 1, 4, 2, 3, 256);
                set_round_draw(rounds, 1, 0, 0, 1, 3, 4);
                set_round_draw(rounds, 1, 1, 0, 2, 3, 128);
                set_round_draw(rounds, 2, 0, 3, 1, 3, 64);
                set_round_draw(rounds, 2, 1, 3, 2, 3, 256);
                return rounds;
            }
        } else {
            set_round_draw(rounds, 0, 0, 2, 2, 3, 4);
            set_round_draw(rounds, 0, 1, 3, 2, 3, 128);
            set_round_draw(rounds, 1, 0, 6, 1, 3, 256);
            set_round_draw(rounds, 1, 1, 6, 2, 3, 64);
            set_round_draw(rounds, 2, 0, 2, 1, 3, 4);
            set_round_draw(rounds, 2, 1, 2, 2, 3, 128);
        }
        return rounds;
    }
    if (stage == 2) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 4;
        *(s16 *)name_id = 0;
        s32 final_rounds = allocate(416);
        if (final_rounds == 0) {
            REPORT_ERROR(goldcup_source, 214);
            return 0;
        }
        set_round_day(final_rounds, 0, 15, 6, 0, 5, this->year);
        set_round_dates_with_time(final_rounds, 0, 16, 6, 0, 6, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 0, 0, 6, 2, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 1, 6, 1, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 2, 0, 1, 3, 256);
        set_round_broadcast_slot(final_rounds, 0, 3, 0, 2, 3, 128);
        set_round_broadcast_slot(final_rounds, 0, 4, -1, -1, -1, 0);
        *(s16 *)(final_rounds + 7) = 120;
        *(s16 *)(final_rounds + 9) = 0;
        *(s16 *)(final_rounds + 11) = 0;
        *(s16 *)(final_rounds + 13) = 259;
        *(s8 *)(final_rounds + 23) = 10;
        *(s16 *)(final_rounds + 24) = 8;
        *(s16 *)(final_rounds + 26) = 4;
        *(s16 *)(final_rounds + 28) = 8;
        *(s16 *)(final_rounds + 15) = 0;
        *(s16 *)(final_rounds + 30) = 0;
        *(s8 *)(final_rounds + 32) = 0;
        *(s8 *)(final_rounds + 33) = 1;
        *(s8 *)(final_rounds + 34) = 0;
        *(s32 *)(final_rounds + 92) = 0;
        *(s32 *)(final_rounds + 96) = 0;
        *(s32 *)(final_rounds + 100) = 0;
        set_round_day(final_rounds, 1, 18, 6, 0, 1, this->year);
        set_round_dates_with_time(final_rounds, 1, 19, 6, 0, 2, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 1, 0, 2, 1, 3, 64);
        set_round_broadcast_slot(final_rounds, 1, 1, 2, 2, 3, 4);
        set_round_broadcast_slot(final_rounds, 1, 2, -1, -1, -1, 0);
        *(s16 *)(final_rounds + 111) = 130;
        *(s16 *)(final_rounds + 113) = 1;
        *(s16 *)(final_rounds + 115) = 0;
        *(s16 *)(final_rounds + 117) = 259;
        *(s8 *)(final_rounds + 127) = 10;
        *(s16 *)(final_rounds + 128) = 4;
        *(s16 *)(final_rounds + 130) = 2;
        *(s16 *)(final_rounds + 132) = 0;
        *(s16 *)(final_rounds + 119) = 0;
        *(s16 *)(final_rounds + 134) = 0;
        *(s8 *)(final_rounds + 136) = 0;
        *(s8 *)(final_rounds + 137) = 1;
        *(s8 *)(final_rounds + 138) = 0;
        *(s32 *)(final_rounds + 196) = 0;
        *(s32 *)(final_rounds + 200) = 0;
        *(s32 *)(final_rounds + 204) = 0;
        set_round_day(final_rounds, 2, 20, 6, 0, 3, this->year);
        set_round_dates_with_time(final_rounds, 2, 23, 6, 0, 6, 1, this->year, 4);
        *(s16 *)(final_rounds + 215) = 150;
        *(s16 *)(final_rounds + 217) = 2;
        *(s16 *)(final_rounds + 219) = 0;
        *(s16 *)(final_rounds + 221) = 3;
        *(s8 *)(final_rounds + 231) = 10;
        *(s16 *)(final_rounds + 232) = 2;
        *(s16 *)(final_rounds + 234) = 1;
        *(s16 *)(final_rounds + 236) = 0;
        *(s16 *)(final_rounds + 223) = 0;
        *(s16 *)(final_rounds + 238) = 0;
        *(s8 *)(final_rounds + 240) = 0;
        *(s8 *)(final_rounds + 241) = 1;
        *(s8 *)(final_rounds + 242) = 0;
        *(s32 *)(final_rounds + 300) = 0;
        *(s32 *)(final_rounds + 304) = 0;
        *(s32 *)(final_rounds + 308) = 0;
        set_round_day(final_rounds, 3, 20, 6, 0, 3, this->year);
        set_round_dates_with_time(final_rounds, 3, 22, 6, 0, 5, 1, this->year, 128);
        *(s16 *)(final_rounds + 336) = 2;
        *(s16 *)(final_rounds + 321) = 3;
        *(s16 *)(final_rounds + 325) = 3;
        *(s16 *)(final_rounds + 319) = 140;
        *(s16 *)(final_rounds + 323) = 0;
        *(s8 *)(final_rounds + 335) = 10;
        *(s16 *)(final_rounds + 338) = 1;
        *(s16 *)(final_rounds + 340) = 0;
        *(s16 *)(final_rounds + 327) = 0;
        *(s16 *)(final_rounds + 342) = 0;
        *(s8 *)(final_rounds + 344) = 0;
        *(s8 *)(final_rounds + 345) = 1;
        *(s8 *)(final_rounds + 346) = 0;
        *(s32 *)(final_rounds + 404) = 0;
        *(s32 *)(final_rounds + 408) = 0;
        *(s32 *)(final_rounds + 412) = 0;
        return final_rounds;
    }
    return 0;
}
