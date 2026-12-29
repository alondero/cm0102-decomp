#include "game.h"
extern "C" u8 g_00adadfc[];

s32 WcOceaniaLeague::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    if (stage < 1) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 130, 20);
            return 0;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 20);
            competition_manager->activate_next_competition(club->nation);
            return 0;
        }
    } else {
        if (stage == 1) {
            if (outcome == 1) {
                staff_records->record_individual_award(club, this->competition, 160, 0, 30);
                return 0;
            }
            if (outcome != 2 && outcome != -1) {
                return 0;
            }
            staff_records->record_monthly_award(club, this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 30);
            competition_manager->activate_next_competition(club->nation);
        } else {
            if (stage != 2) {
                return 0;
            }
            if (outcome == 1) {
                staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
                ((WorldCup *)((s32 *)*(s32 *)g_00adadfc)[FIFA_WORLD_CUP])->add_qualified_club(club);
                *(s8 *)out_status = 4;
                return 0;
            }
            if (outcome != 2) {
                return 0;
            }
            staff_records->record_monthly_award(club, this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 100);
            competition_manager->activate_next_competition(club->nation);
        }
    }
    return 0;
}
