#include "game.h"
extern "C" u8 g_00adadfc[];

s32 PolSecond::award_club_outcome(Club *club, s8 fate, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    s32 other_league = *(s32 *)(*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[POLISH_FIRST_DIVISION] + 12) + 4);
    if (stage == -1) {
        if (fate == 5) {
            staff_records->record_league_title(club, this->competition);
        } else {
            if (fate == 0) {
                staff_records->record_promotion(club, this->competition, 100);
                return 0;
            }
            if (fate == 1) {
                staff_records->record_individual_award(club, this->competition, 0, 160, 40);
                return 0;
            }
            if (fate == 3) {
                staff_records->record_relegation(club, this->competition);
                return 0;
            }
        }
    } else {
        if (*(s32 *)club->division == POLISH_SECOND_DIVISION) {
            for (s32 i = 0; i < this->team_count; i++) {
                if (*(s32 *)(this->table + i * 59) == (s32)club) {
                    if (fate == 1) {
                        staff_records->record_promotion(club, this->competition, 50);
                        *(s8 *)(i * 59 + this->table + 55) = 0;
                        return POLISH_SECOND_DIVISION;
                    }
                    *(s8 *)(this->table + i * 59 + 55) = -2;
                    return POLISH_SECOND_DIVISION;
                }
            }
        } else {
            for (s32 j = 0; j < *(s16 *)(other_league + 62); j++) {
                if (*(s32 *)(*(s32 *)(other_league + 177) + j * 59) == (s32)club) {
                    if (fate == 1) {
                        *(s8 *)(*(s32 *)(other_league + 177) + j * 59 + 55) = -2;
                        return POLISH_FIRST_DIVISION;
                    }
                    staff_records->record_relegation(club, &competitions[POLISH_FIRST_DIVISION]);
                    *(s8 *)(j * 59 + *(s32 *)(other_league + 177) + 55) = 3;
                    return POLISH_FIRST_DIVISION;
                }
            }
        }
    }
    return 0;
}
