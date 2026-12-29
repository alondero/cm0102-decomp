#include "game.h"
extern "C" u8 g_00adadfc[];

s32 EuroChampQual::award_club_outcome(Club *club, s8 stage, s8 event, s32 flag_out, s32 match_info, s32 param_b)
{
    if (event < this->playoff_round) {
        if (stage == 7) {
            staff_records->record_individual_award(club, &competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP], 0, 0, 100);
            ((EuroChamp *)((s32 *)*(s32 *)g_00adadfc)[EUROPEAN_FOOTBALL_CHAMPIONSHIP])->add_qualified_club(club);
            if (flag_out != 0) {
                *(s8 *)flag_out = 3;
            }
            competition_manager->queue_qualification(club, &competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]);
            return -1;
        }
        if (stage == 1) {
            return -1;
        }
        if (stage == -2) {
            return -1;
        }
    } else {
        if (stage == 1) {
            staff_records->record_individual_award(club, &competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP], 0, 0, 40);
            ((EuroChamp *)((s32 *)*(s32 *)g_00adadfc)[EUROPEAN_FOOTBALL_CHAMPIONSHIP])->add_qualified_club(club);
            if (flag_out != 0) {
                *(s8 *)flag_out = 3;
                return 0;
            }
        } else {
            if (stage == 2) {
                staff_records->record_monthly_award(club, this->competition, *(s16 *)(match_info + 50), *(s16 *)(match_info + 48), 40);
                competition_manager->activate_next_competition(club->nation);
            }
        }
    }
    return 0;
}
