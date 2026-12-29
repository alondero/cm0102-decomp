#include "game.h"

u32 ConChamp::build_champion_cup_rounds(s8 stage_index, s32 out_round_count, s32 out_type, s32 out_extra)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_extra != 0) {
            *(s32 *)out_extra = 0;
        }
        *(s16 *)out_round_count = 3;
        *(s16 *)out_type = 0;
        s32 rounds = allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(con_champ_source, 151);
        } else {
            set_round_day(rounds, 0, 1, 7, 0, 5, this->year);
            set_round_dates_with_time(rounds, 0, 28, 8, 0, 3, 2, this->year, 0);
            set_round_broadcast_slot(rounds, 0, 0, -1, -1, -1, 0);
            *(s16 *)(rounds + 7) = 10;
            *(s16 *)(rounds + 9) = 0;
            *(s16 *)(rounds + 11) = 0;
            *(s16 *)(rounds + 13) = 3;
            *(s8 *)(rounds + 23) = 8;
            *(s16 *)(rounds + 24) = 8;
            *(s16 *)(rounds + 26) = 4;
            *(s16 *)(rounds + 28) = 8;
            *(s16 *)(rounds + 15) = 0;
            *(s16 *)(rounds + 30) = 0;
            *(s8 *)(rounds + 32) = 0;
            *(s8 *)(rounds + 33) = 0;
            *(s8 *)(rounds + 34) = 0;
            *(s32 *)(rounds + 92) = 0;
            *(s32 *)(rounds + 96) = -1;
            *(s32 *)(rounds + 100) = 0;
            set_round_day(rounds, 1, 29, 8, 0, 4, this->year);
            set_round_dates_with_time(rounds, 1, 1, 9, 0, 6, 2, this->year, 0);
            set_round_broadcast_slot(rounds, 1, 0, -1, -1, -1, 0);
            *(s16 *)(rounds + 111) = 130;
            *(s16 *)(rounds + 113) = 1;
            *(s16 *)(rounds + 115) = 0;
            *(s16 *)(rounds + 117) = 3;
            *(s8 *)(rounds + 127) = 8;
            *(s16 *)(rounds + 128) = 4;
            *(s16 *)(rounds + 130) = 2;
            *(s16 *)(rounds + 132) = 0;
            *(s16 *)(rounds + 119) = 0;
            *(s16 *)(rounds + 134) = 0;
            *(s8 *)(rounds + 136) = 0;
            *(s8 *)(rounds + 137) = 0;
            *(s8 *)(rounds + 138) = 0;
            *(s32 *)(rounds + 196) = 0;
            *(s32 *)(rounds + 200) = -1;
            *(s32 *)(rounds + 204) = 0;
            set_round_day(rounds, 2, 2, 9, 0, 0, this->year);
            set_round_dates_with_time(rounds, 2, 4, 9, 0, 2, 2, this->year, 0);
            *(s16 *)(rounds + 217) = 2;
            *(s16 *)(rounds + 232) = 2;
            *(s16 *)(rounds + 215) = 150;
            *(s16 *)(rounds + 219) = 0;
            *(s16 *)(rounds + 221) = 3;
            *(s8 *)(rounds + 231) = 8;
            *(s16 *)(rounds + 234) = 1;
            *(s16 *)(rounds + 236) = 0;
            *(s16 *)(rounds + 223) = 0;
            *(s16 *)(rounds + 238) = 0;
            *(s8 *)(rounds + 240) = 0;
            *(s8 *)(rounds + 241) = 0;
            *(s8 *)(rounds + 242) = 0;
            *(s32 *)(rounds + 300) = 0;
            *(s32 *)(rounds + 304) = -1;
            *(s32 *)(rounds + 308) = 0;
            return rounds;
        }
    }
    return 0;
}
