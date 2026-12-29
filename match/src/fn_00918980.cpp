#include "game.h"
extern "C" u8 g_00adadfc[];

s32 WcEuropeLeague::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    if (!((this->playoff_index == -1 || stage >= this->playoff_index) && this->playoff_index != -1)) {
        if (outcome == 7) {
            staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
            ((WorldCup *)((s32 *)*(s32 *)g_00adadfc)[FIFA_WORLD_CUP])->add_qualified_club(club);
            if (out_status != 0) {
                *(s8 *)out_status = 4;
            }
            competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
            return -1;
        }
        if (outcome == 1) {
            return -1;
        }
        if (outcome == -2) {
            return -1;
        }
    } else {
        if (stage == this->playoff_index) {
            if (outcome == 1) {
                staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 50);
                ((WorldCup *)((s32 *)*(s32 *)g_00adadfc)[FIFA_WORLD_CUP])->add_qualified_club(club);
                competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
                return -1;
            }
            if (outcome == 2) {
                staff_records->record_monthly_award(club, this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 50);
                competition_manager->activate_next_competition(club->nation);
            }
        }
    }
    return 0;
}
