#include "game.h"

s32 JapJ1::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 handled_out, s32 arg_e, s32 arg_f)
{
    s16 i;
    s8 value;
    s16 count;
    s16 j;
    s16 k;
    s8 value_2;
    s16 count_2;
    s16 m;
    if (stage == 0) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 150, 40);
            *(s8 *)handled_out = 1;
            for (m = 0; m < this->team_count; m++) {
                if (*(s32 *)(m * 59 + this->table) == (s32)club) {
                    *(s8 *)(this->table + m * 59 + 55) = 6;
                    return 0;
                }
            }
        }
    } else {
        if (stage == 1) {
            if (*(s32 *)*(s32 *)(*(s32 *)this->stages + 177) == (s32)club) {
                count_2 = 0;
                value_2 = 5;
                if (this->team_count > 0) {
                    while (count_2 < this->team_count) {
                        if (*(s32 *)(count_2 * 59 + this->table) != (s32)club) {
                            count_2++;
                        } else {
                            value_2 = 5;
                            *(s8 *)(this->table + count_2 * 59 + 55) = 5;
                            goto L16_l;
                        }
                    }
                    value_2 = 5;
                }
            L16_l:;
                ;
                for (k = 0; k < this->team_count; k++) {
                    if (*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + k * 59) == (s32)club) {
                        *(s8 *)(*(s32 *)(*(s32 *)this->stages + 177) + k * 59 + 55) = value_2;
                    }
                    if (*(s32 *)(k * 59 + *(s32 *)(*(s32 *)(this->stages + 4) + 177)) == (s32)club) {
                        *(s8 *)(k * 59 + *(s32 *)(*(s32 *)(this->stages + 4) + 177) + 55) = value_2;
                    }
                }
                staff_records->record_league_title(club, this->competition);
                this->field_2c = 2;
                *(s8 *)handled_out = 1;
                return 1;
            }
            staff_records->record_individual_award(club, this->competition, 0, 150, 40);
            *(s8 *)handled_out = 1;
            for (j = 0; j < this->team_count; j++) {
                if (*(s32 *)(j * 59 + this->table) == (s32)club) {
                    *(s8 *)(this->table + j * 59 + 55) = outcome;
                    break;
                }
            }
            return 2;
        }
        if (stage == 2) {
            if (outcome == 1) {
                count = 0;
                value = 5;
                if (this->team_count > 0) {
                    do {
                        if (*(s32 *)(count * 59 + this->table) != (s32)club) {
                            count++;
                        } else {
                            value = 5;
                            *(s8 *)(this->table + count * 59 + 55) = 5;
                            goto L38_l;
                        }
                    } while (count < this->team_count);
                    value = 5;
                }
            L38_l:;
                ;
                for (i = 0; i < this->team_count; i++) {
                    if (*(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + i * 59) == (s32)club) {
                        *(s8 *)(*(s32 *)(*(s32 *)this->stages + 177) + i * 59 + 55) = value;
                    }
                    if (*(s32 *)(i * 59 + *(s32 *)(*(s32 *)(this->stages + 4) + 177)) == (s32)club) {
                        *(s8 *)(i * 59 + *(s32 *)(*(s32 *)(this->stages + 4) + 177) + 55) = value;
                    }
                }
                staff_records->record_league_title(club, this->competition);
                *(s8 *)handled_out = 1;
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_monthly_award(club, this->competition, 0, 150, 80);
            }
        }
    }
    return 0;
}
