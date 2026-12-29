#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 ItaSerC2a::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 arg_d, s32 arg_e, s32 arg_f)
{
    if (stage == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
            return 0;
        }
        if (outcome == 0) {
            staff_records->record_promotion(club, this->competition, 100);
            return 0;
        }
        if (outcome == 1) {
            staff_records->record_individual_award(club, this->competition, 160, 130, 40);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage == 0) {
            for (s32 i = 0; i < this->team_count; i++) {
                if (*(s32 *)(this->table + i * 59) == (s32)club) {
                    if (outcome == 1) {
                        staff_records->record_promotion(club, this->competition, 50);
                        *(s8 *)(i * 59 + this->table + 55) = 0;
                        return 0;
                    }
                    if (outcome == 2 || outcome == -1) {
                        staff_records->record_monthly_award(club, this->competition, *(s16 *)(arg_e + 50), *(s16 *)(arg_e + 48), here::fn_004bf850(30, 50, *(s16 *)(arg_e + 52), 2));
                        *(s8 *)(i * 59 + this->table + 55) = -2;
                        return 0;
                    }
                }
            }
        } else {
            if (stage == 1) {
                for (s32 j = 0; j < this->team_count; j++) {
                    if (*(s32 *)(this->table + j * 59) == (s32)club) {
                        if (outcome == 1) {
                            *(s8 *)(this->table + j * 59 + 55) = -2;
                            return 0;
                        }
                        if (outcome == 2 || outcome == -1) {
                            staff_records->record_relegation(club, this->competition);
                            *(s8 *)(j * 59 + this->table + 55) = 3;
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
