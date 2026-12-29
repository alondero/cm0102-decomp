#include "game.h"
struct T {
    void record_individual_award(s32, s32, s32, s32, s32);  // fn_0086bdd0
    void record_monthly_award(s32, s32, s32, s32, s32);  // fn_0086c000
};
namespace here {
    s32 fn_004bf850(s32, s32, s32, s32);
}

s32 WorldCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    if (stage < 7) {
        if (outcome == 6) {
            ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 0, 20, 30);
            return 0;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 30);
            competition_manager->activate_next_competition(club->nation);
            return 0;
        }
    } else if (stage == 7) {
        if (outcome == 0) {
            ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, *(s16 *)(tie + 50), *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 28) + 163) + *(s16 *)(tie + 52) * 104 + 111), (s8)here::fn_004bf850(50, 100, *(s16 *)(tie + 52), 5));
            return 0;
        }
        if (outcome == -1) {
            ((T *)staff_records)->record_monthly_award((s32)club, (s32)this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), here::fn_004bf850(50, 100, *(s16 *)(tie + 52), 5));
        } else {
            if (outcome == 4) {
                competition_manager->activate_next_competition(club->nation);
                return 0;
            }
            if (outcome == 1) {
                staff_records->record_cup_win(club, (Preferences *)tie, extra);
                *(s8 *)out_status = 4;
            } else if (outcome == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)tie, extra);
            } else if (outcome == 3) {
                staff_records->record_cup_third_place(club, (Preferences *)tie, extra);
            } else {
                return 0;
            }
        }
        competition_manager->activate_next_competition(club->nation);
    }
    return 0;
}
