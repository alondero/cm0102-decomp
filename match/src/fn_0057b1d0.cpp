#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 EuroChamp::award_club_outcome(Club *club, s8 stage, s8 event, s32 param_a, s32 match_info, s32 param_b)
{
    if (event < 3) {
        if (stage == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (stage == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
        } else {
            return 0;
        }
        competition_manager->activate_next_competition(club->nation);
    } else {
        if (event != 3) {
            return 0;
        }
        if (stage == 0) {
            staff_records->record_individual_award(club, this->competition, 0, *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 12) + 163) + *(s16 *)(match_info + 52) * 104 + 111), (s8)here::fn_004bf850(40, 100, *(s16 *)(match_info + 52), 3));
            return 0;
        }
        if (stage == -1) {
            staff_records->record_monthly_award(club, this->competition, 0, *(s16 *)(match_info + 48), here::fn_004bf850(40, 100, *(s16 *)(match_info + 52), 3));
            competition_manager->activate_next_competition(club->nation);
            return 0;
        }
        if (stage == 1) {
            staff_records->record_cup_win(club, (Preferences *)match_info, param_b);
            competition_manager->activate_next_competition(club->nation);
            *(s8 *)param_a = 3;
            return 0;
        }
        if (stage != 2) {
            return 0;
        }
        staff_records->record_cup_runner_up(club, (Preferences *)match_info, param_b);
        competition_manager->activate_next_competition(club->nation);
    }
    ;
    return 0;
}
