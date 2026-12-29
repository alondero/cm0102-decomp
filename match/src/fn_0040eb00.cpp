#include "game.h"

s32 AsiaNations::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(asia_nations_source, 153);
            return 0;
        }
        set_round_date(rounds, 0, 13, 9, 0, 4, 1, this->year, 1);
        set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(rounds, 1, 16, 9, 0, 0, 1, this->year, 1);
        set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(rounds, 2, 19, 9, 0, 3, 1, this->year, 1);
        set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage != 0) {
                if (stage == 1) {
                    set_round_draw(rounds, 0, 0, 5, 1, 3, 4);
                    set_round_draw(rounds, 0, 1, 5, 2, 3, 64);
                    set_round_draw(rounds, 1, 0, 1, 1, 3, 4);
                    set_round_draw(rounds, 1, 1, 1, 2, 3, 64);
                    set_round_draw(rounds, 2, 0, 4, 1, 3, 4);
                    set_round_draw(rounds, 2, 1, 4, 2, 3, 64);
                    return rounds;
                }
            } else {
                set_round_draw(rounds, 0, 0, 4, 1, 3, 4);
                set_round_draw(rounds, 0, 1, 4, 2, 3, 64);
                set_round_draw(rounds, 1, 0, 0, 1, 3, 4);
                set_round_draw(rounds, 1, 1, 0, 2, 3, 64);
                set_round_draw(rounds, 2, 0, 3, 1, 3, 4);
                set_round_draw(rounds, 2, 1, 3, 2, 3, 64);
                return rounds;
            }
        } else {
            set_round_draw(rounds, 0, 0, 3, 1, 3, 4);
            set_round_draw(rounds, 0, 1, 3, 2, 3, 64);
            set_round_draw(rounds, 1, 0, 6, 1, 3, 4);
            set_round_draw(rounds, 1, 1, 6, 2, 3, 64);
            set_round_draw(rounds, 2, 0, 2, 1, 3, 4);
            set_round_draw(rounds, 2, 1, 2, 2, 3, 64);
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
            REPORT_ERROR(asia_nations_source, 211);
            return 0;
        }
        set_round_day(final_rounds, 0, 21, 9, 0, 5, this->year);
        set_round_dates_with_time(final_rounds, 0, 23, 9, 0, 0, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 0, 0, 0, 2, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 1, 0, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 2, 1, 2, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 3, 1, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 4, -1, -1, -1, 0);
        *(s16 *)(final_rounds + 7) = 120;
        *(s16 *)(final_rounds + 9) = 0;
        *(s16 *)(final_rounds + 11) = 0;
        *(s16 *)(final_rounds + 13) = 771;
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
        set_round_day(final_rounds, 1, 25, 9, 0, 2, this->year);
        set_round_dates_with_time(final_rounds, 1, 26, 9, 0, 3, 2, this->year, 1);
        set_round_broadcast_slot(final_rounds, 1, 0, 3, 2, 3, 64);
        set_round_broadcast_slot(final_rounds, 1, 1, 3, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 1, 2, -1, -1, -1, 0);
        *(s16 *)(final_rounds + 111) = 130;
        *(s16 *)(final_rounds + 113) = 1;
        *(s16 *)(final_rounds + 115) = 0;
        *(s16 *)(final_rounds + 117) = 3;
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
        set_round_day(final_rounds, 2, 27, 9, 0, 4, this->year);
        set_round_dates_with_time(final_rounds, 2, 29, 9, 0, 6, 2, this->year, 4);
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
        set_round_day(final_rounds, 3, 27, 9, 0, 4, this->year);
        set_round_dates_with_time(final_rounds, 3, 29, 9, 0, 6, 1, this->year, 64);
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
