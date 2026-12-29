#include "game.h"

s32 OceaniaNations::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (this->year % 4 == 2) {
        if (stage < 1) {
            value = 0;
            if (is_league != 0) {
                *(s32 *)is_league = 1;
            }
            *(s16 *)round_count = 3;
            *(s16 *)stage_id = stage + 1001;
            s32 group_rounds = allocate(195);
            if (group_rounds == 0) {
                REPORT_ERROR(oceania_nations_source, 160);
                return 0;
            }
            set_round_date(group_rounds, 0, 10, 10, 0, 4, 1, this->year, 1);
            set_round_draw(group_rounds, 0, 1, -1, -1, -1, 0);
            set_round_date(group_rounds, 1, 13, 10, 0, 0, 1, this->year, 1);
            set_round_draw(group_rounds, 1, 1, -1, -1, -1, 0);
            set_round_date(group_rounds, 2, 15, 10, 0, 2, 1, this->year, 1);
            set_round_draw(group_rounds, 2, 1, -1, -1, -1, 0);
            if (stage != -1) {
                if (stage == 0) {
                    set_round_draw(group_rounds, 0, 0, 4, 2, 3, 64);
                    set_round_draw(group_rounds, 1, 0, 0, 2, 3, 4);
                    set_round_draw(group_rounds, 2, 0, 2, 2, 3, 64);
                }
                return group_rounds;
            }
            set_round_draw(group_rounds, 0, 0, 4, 1, 3, 4);
            set_round_draw(group_rounds, 1, 0, 0, 1, 3, 64);
            set_round_draw(group_rounds, 2, 0, 2, 1, 3, 4);
            return group_rounds;
        }
        if (stage != 1) {
            return 0;
        }
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        s32 knockout_rounds = allocate(312);
        if (knockout_rounds == 0) {
            REPORT_ERROR(oceania_nations_source, 204);
            return 0;
        }
        set_round_day(knockout_rounds, 0, 16, 10, 0, 3, this->year);
        set_round_dates_with_time(knockout_rounds, 0, 17, 10, 0, 4, 1, this->year, 1);
        set_round_broadcast_slot(knockout_rounds, 0, 0, 4, 2, 3, 64);
        set_round_broadcast_slot(knockout_rounds, 0, 1, 4, 1, 3, 4);
        set_round_broadcast_slot(knockout_rounds, 0, 2, -1, -1, -1, 0);
        *(s16 *)(knockout_rounds + 7) = 130;
        *(s16 *)(knockout_rounds + 9) = 0;
        *(s16 *)(knockout_rounds + 11) = 0;
        *(s16 *)(knockout_rounds + 13) = 771;
        *(s8 *)(knockout_rounds + 23) = 10;
        *(s16 *)(knockout_rounds + 24) = 4;
        *(s16 *)(knockout_rounds + 26) = 2;
        *(s16 *)(knockout_rounds + 28) = 4;
        *(s16 *)(knockout_rounds + 15) = 0;
        *(s16 *)(knockout_rounds + 30) = 0;
        *(s8 *)(knockout_rounds + 32) = 0;
        *(s8 *)(knockout_rounds + 33) = 1;
        *(s8 *)(knockout_rounds + 34) = 0;
        *(s32 *)(knockout_rounds + 92) = 0;
        *(s32 *)(knockout_rounds + 96) = 0;
        *(s32 *)(knockout_rounds + 100) = 0;
        set_round_day(knockout_rounds, 1, 18, 10, 0, 5, this->year);
        set_round_dates_with_time(knockout_rounds, 1, 19, 10, 0, 6, 2, this->year, 4);
        *(s16 *)(knockout_rounds + 111) = 150;
        *(s16 *)(knockout_rounds + 113) = 1;
        *(s16 *)(knockout_rounds + 115) = 0;
        *(s16 *)(knockout_rounds + 117) = 3;
        *(s8 *)(knockout_rounds + 127) = 10;
        *(s16 *)(knockout_rounds + 128) = 2;
        *(s16 *)(knockout_rounds + 130) = 1;
        *(s16 *)(knockout_rounds + 132) = 0;
        *(s16 *)(knockout_rounds + 119) = 0;
        *(s16 *)(knockout_rounds + 134) = 0;
        *(s8 *)(knockout_rounds + 136) = 0;
        *(s8 *)(knockout_rounds + 137) = 1;
        *(s8 *)(knockout_rounds + 138) = 0;
        *(s32 *)(knockout_rounds + 196) = 0;
        *(s32 *)(knockout_rounds + 200) = 0;
        *(s32 *)(knockout_rounds + 204) = 0;
        set_round_day(knockout_rounds, 2, 18, 10, 0, 5, this->year);
        s16 year = this->year;
        set_round_dates_with_time(knockout_rounds, 2, 19, 10, 0, 6, 1, year, 64);
        *(s16 *)(knockout_rounds + 215) = 140;
        *(s16 *)(knockout_rounds + 217) = 2;
        *(s16 *)(knockout_rounds + 219) = 0;
        *(s16 *)(knockout_rounds + 221) = 3;
        *(s8 *)(knockout_rounds + 231) = 10;
        *(s16 *)(knockout_rounds + 232) = 2;
        *(s16 *)(knockout_rounds + 234) = 1;
        *(s16 *)(knockout_rounds + 236) = 0;
        *(s16 *)(knockout_rounds + 223) = 0;
        *(s16 *)(knockout_rounds + 238) = 0;
        *(s8 *)(knockout_rounds + 240) = 0;
        *(s8 *)(knockout_rounds + 241) = 1;
        *(s8 *)(knockout_rounds + 242) = 0;
        *(s32 *)(knockout_rounds + 300) = 0;
        *(s32 *)(knockout_rounds + 304) = 0;
        *(s32 *)(knockout_rounds + 308) = 0;
        return knockout_rounds;
    }
    if (stage < 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = stage + 1001;
        s32 june_groups = allocate(195);
        if (june_groups == 0) {
            REPORT_ERROR(oceania_nations_source, 287);
            return 0;
        }
        set_round_date(june_groups, 0, 19, 5, 0, 0, 1, this->year, 1);
        set_round_draw(june_groups, 0, 1, -1, -1, -1, 0);
        set_round_date(june_groups, 1, 21, 5, 0, 2, 1, this->year, 1);
        set_round_draw(june_groups, 1, 1, -1, -1, -1, 0);
        set_round_date(june_groups, 2, 23, 5, 0, 4, 1, this->year, 1);
        set_round_draw(june_groups, 2, 1, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage == 0) {
                set_round_draw(june_groups, 0, 0, 0, 2, 3, 64);
                set_round_draw(june_groups, 1, 0, 2, 2, 3, 4);
                set_round_draw(june_groups, 2, 0, 4, 2, 3, 64);
                return june_groups;
            }
        } else {
            set_round_draw(june_groups, 0, 0, 0, 1, 3, 4);
            set_round_draw(june_groups, 1, 0, 2, 1, 3, 64);
            set_round_draw(june_groups, 2, 0, 4, 1, 3, 4);
        }
        return june_groups;
    }
    if (stage == 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        s32 june_knockout = allocate(312);
        if (june_knockout == 0) {
            REPORT_ERROR(oceania_nations_source, 331);
            return 0;
        }
        set_round_day(june_knockout, 0, 24, 5, 0, 5, this->year);
        set_round_dates_with_time(june_knockout, 0, 25, 5, 0, 6, 1, this->year, 1);
        set_round_broadcast_slot(june_knockout, 0, 0, 6, 2, 3, 64);
        set_round_broadcast_slot(june_knockout, 0, 1, 6, 1, 3, 4);
        set_round_broadcast_slot(june_knockout, 0, 2, -1, -1, -1, 0);
        *(s16 *)(june_knockout + 7) = 130;
        *(s16 *)(june_knockout + 9) = 0;
        *(s16 *)(june_knockout + 11) = 0;
        *(s16 *)(june_knockout + 13) = 771;
        *(s8 *)(june_knockout + 23) = 10;
        *(s16 *)(june_knockout + 24) = 4;
        *(s16 *)(june_knockout + 26) = 2;
        *(s16 *)(june_knockout + 28) = 4;
        *(s16 *)(june_knockout + 15) = 0;
        *(s16 *)(june_knockout + 30) = 0;
        *(s8 *)(june_knockout + 32) = 0;
        *(s8 *)(june_knockout + 33) = 1;
        *(s8 *)(june_knockout + 34) = 0;
        *(s32 *)(june_knockout + 92) = 0;
        *(s32 *)(june_knockout + 96) = 0;
        *(s32 *)(june_knockout + 100) = 0;
        set_round_day(june_knockout, 1, 26, 5, 0, 0, this->year);
        set_round_dates_with_time(june_knockout, 1, 28, 5, 0, 2, 2, this->year, 4);
        *(s16 *)(june_knockout + 111) = 150;
        *(s16 *)(june_knockout + 113) = 1;
        *(s16 *)(june_knockout + 115) = 0;
        *(s16 *)(june_knockout + 117) = 3;
        *(s8 *)(june_knockout + 127) = 10;
        *(s16 *)(june_knockout + 128) = 2;
        *(s16 *)(june_knockout + 130) = 1;
        *(s16 *)(june_knockout + 132) = 0;
        *(s16 *)(june_knockout + 119) = 0;
        *(s16 *)(june_knockout + 134) = 0;
        *(s8 *)(june_knockout + 136) = 0;
        *(s8 *)(june_knockout + 137) = 1;
        *(s8 *)(june_knockout + 138) = 0;
        *(s32 *)(june_knockout + 196) = 0;
        *(s32 *)(june_knockout + 200) = 0;
        *(s32 *)(june_knockout + 204) = 0;
        set_round_day(june_knockout, 2, 26, 5, 0, 0, this->year);
        s16 year_2 = this->year;
        set_round_dates_with_time(june_knockout, 2, 28, 5, 0, 2, 1, year_2, 64);
        *(s16 *)(june_knockout + 215) = 140;
        *(s16 *)(june_knockout + 217) = 2;
        *(s16 *)(june_knockout + 219) = 0;
        *(s16 *)(june_knockout + 221) = 3;
        *(s8 *)(june_knockout + 231) = 10;
        *(s16 *)(june_knockout + 232) = 2;
        *(s16 *)(june_knockout + 234) = 1;
        *(s16 *)(june_knockout + 236) = 0;
        *(s16 *)(june_knockout + 223) = 0;
        *(s16 *)(june_knockout + 238) = 0;
        *(s8 *)(june_knockout + 240) = 0;
        *(s8 *)(june_knockout + 241) = 1;
        *(s8 *)(june_knockout + 242) = 0;
        *(s32 *)(june_knockout + 300) = 0;
        *(s32 *)(june_knockout + 304) = 0;
        *(s32 *)(june_knockout + 308) = 0;
        return june_knockout;
    }
    return 0;
}
