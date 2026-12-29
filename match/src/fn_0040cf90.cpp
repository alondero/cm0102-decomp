#include "game.h"

u32 AsiaCupWinner::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 rounds;
    if (stage == -1 || stage == 0) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage != -1 ? 1153 : 1152;
        rounds = allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(asia_cup_winner_source, 198);
            return 0;
        }
        set_round_day(rounds, 0, 1, 7, 0, 5, this->year);
        set_round_dates_with_time(rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
        *(s16 *)(rounds + 7) = 10;
        *(s16 *)(rounds + 9) = 0;
        *(s16 *)(rounds + 11) = 0;
        *(s16 *)(rounds + 13) = 0;
        *(s8 *)(rounds + 23) = 4;
        *(s16 *)(rounds + 24) = 16;
        *(s16 *)(rounds + 26) = 8;
        *(s16 *)(rounds + 28) = 16;
        *(s16 *)(rounds + 15) = 131;
        *(s16 *)(rounds + 30) = 0;
        *(s8 *)(rounds + 32) = 0;
        *(s8 *)(rounds + 33) = 2;
        *(s8 *)(rounds + 34) = 21;
        *(s32 *)(rounds + 92) = 0;
        *(s32 *)(rounds + 96) = 0;
        *(s32 *)(rounds + 100) = 0;
        set_round_day(rounds, 1, 14, 8, 0, 3, this->year);
        set_round_dates_with_time(rounds, 1, 20, 8, 0, 2, 2, this->year, 0);
        *(s16 *)(rounds + 111) = 20;
        *(s16 *)(rounds + 113) = 1;
        *(s16 *)(rounds + 115) = 0;
        *(s16 *)(rounds + 117) = 0;
        *(s16 *)(rounds + 119) = 131;
        *(s8 *)(rounds + 127) = 4;
        *(s16 *)(rounds + 128) = 8;
        *(s16 *)(rounds + 130) = 4;
        *(s16 *)(rounds + 132) = 0;
        *(s16 *)(rounds + 134) = 0;
        *(s8 *)(rounds + 136) = 0;
        *(s8 *)(rounds + 137) = 2;
        *(s8 *)(rounds + 138) = 7;
        *(s32 *)(rounds + 196) = 0;
        *(s32 *)(rounds + 200) = 0;
        *(s32 *)(rounds + 204) = 0;
        set_round_day(rounds, 2, 28, 8, 0, 3, this->year);
        set_round_dates_with_time(rounds, 2, 24, 2, 1, 2, 2, this->year, 0);
        *(s16 *)(rounds + 215) = 120;
        *(s16 *)(rounds + 217) = 2;
        *(s16 *)(rounds + 219) = 0;
        *(s16 *)(rounds + 221) = 0;
        *(s16 *)(rounds + 223) = 131;
        *(s8 *)(rounds + 231) = 4;
        *(s16 *)(rounds + 232) = 4;
        *(s16 *)(rounds + 234) = 2;
        *(s16 *)(rounds + 236) = 0;
        *(s16 *)(rounds + 238) = 0;
        *(s8 *)(rounds + 240) = 0;
        *(s8 *)(rounds + 241) = 2;
        *(s8 *)(rounds + 242) = 7;
    L19_l:;
        ;
        *(s32 *)(rounds + 300) = 0;
        *(s32 *)(rounds + 304) = 0;
        *(s32 *)(rounds + 308) = 0;
        return rounds;
    }
    if (stage == 1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        if (name_id != 0) {
            *(s16 *)name_id = 0;
        }
        rounds = allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(asia_cup_winner_source, 274);
            return 0;
        }
        set_round_day(rounds, 0, 15, 3, 1, 6, this->year);
        set_round_dates_with_time(rounds, 0, 24, 4, 1, 3, 2, this->year, 1);
        set_round_broadcast_slot(rounds, 0, 0, 3, 1, 3, 16);
        set_round_broadcast_slot(rounds, 0, 1, 3, 2, 3, 16);
        set_round_broadcast_slot(rounds, 0, 2, -1, -1, -1, 0);
        *(s16 *)(rounds + 7) = 130;
        *(s16 *)(rounds + 9) = 0;
        *(s16 *)(rounds + 11) = 0;
        *(s16 *)(rounds + 13) = 899;
        *(s8 *)(rounds + 23) = 6;
        *(s16 *)(rounds + 24) = 4;
        *(s16 *)(rounds + 26) = 2;
        *(s16 *)(rounds + 28) = 4;
        *(s16 *)(rounds + 15) = 0;
        *(s16 *)(rounds + 30) = 0;
        *(s8 *)(rounds + 32) = 0;
        *(s8 *)(rounds + 33) = 1;
        *(s8 *)(rounds + 34) = 0;
        *(s32 *)(rounds + 92) = 0;
        *(s32 *)(rounds + 96) = 0;
        *(s32 *)(rounds + 100) = 0;
        set_round_day(rounds, 1, 25, 4, 1, 4, this->year);
        set_round_dates_with_time(rounds, 1, 26, 4, 1, 5, 2, this->year, 16);
        *(s16 *)(rounds + 111) = 150;
        *(s16 *)(rounds + 113) = 1;
        *(s16 *)(rounds + 115) = 0;
        *(s16 *)(rounds + 117) = 131;
        *(s16 *)(rounds + 119) = 0;
        *(s8 *)(rounds + 127) = 6;
        *(s16 *)(rounds + 128) = 2;
        *(s16 *)(rounds + 130) = 1;
        *(s16 *)(rounds + 132) = 0;
        *(s16 *)(rounds + 134) = 0;
        *(s8 *)(rounds + 136) = 0;
        *(s8 *)(rounds + 137) = 1;
        *(s8 *)(rounds + 138) = 0;
        *(s32 *)(rounds + 196) = 0;
        *(s32 *)(rounds + 200) = 0;
        *(s32 *)(rounds + 204) = 0;
        set_round_day(rounds, 2, 25, 4, 1, 4, this->year);
        set_round_dates_with_time(rounds, 2, 26, 4, 1, 5, 1, this->year, 16);
        *(s16 *)(rounds + 215) = 140;
        *(s16 *)(rounds + 217) = 2;
        *(s16 *)(rounds + 219) = 0;
        *(s16 *)(rounds + 221) = 131;
        *(s16 *)(rounds + 223) = 0;
        *(s8 *)(rounds + 231) = 6;
        *(s16 *)(rounds + 232) = 2;
        *(s16 *)(rounds + 234) = 1;
        *(s16 *)(rounds + 236) = 0;
        *(s16 *)(rounds + 238) = 0;
        *(s8 *)(rounds + 240) = 0;
        *(s8 *)(rounds + 241) = 1;
        *(s8 *)(rounds + 242) = 0;
        goto L19_l;
    }
    return 0;
}
