#include "game.h"
struct T {
    void record_individual_award(s32, s32, s32, s32, s32);  // fn_0086bdd0
    void record_monthly_award(s32, s32, s32, s32, s32);  // fn_0086c000
};
extern "C" s32 g_00adadfc;

s32 WcConcacafCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    if (stage == -1) {
        if (outcome == 0) {
            ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, *(s16 *)(tie + 50), *(s16 *)(this->field_a3 + *(s16 *)(tie + 52) * 104 + 111), 20);
            return 0;
        }
        if (outcome != -1) {
            if (outcome == 1) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 130, 0, 30);
                return 0;
            }
            ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 0, 370, 30);
            return -1;
        }
    } else {
        if (stage < 2) {
            if (outcome == 6) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 130, 0, 30);
                return -1;
            }
            if (outcome == 1) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 0, 370, 30);
                return -1;
            }
            if (outcome == -2) {
                competition_manager->activate_next_competition(club->nation);
            }
            return -1;
        }
        if (stage == 2) {
            if (outcome == 1) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 130, 0, 30);
                return 0;
            }
        } else {
            if (stage < 6) {
                if (outcome == 6) {
                    ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 150, 0, 75);
                    return 0;
                }
                if (outcome == -2) {
                    staff_records->record_yearly_award(club, this->competition, 130, 75);
                    competition_manager->activate_next_competition(club->nation);
                    return 0;
                }
            } else if (stage == 6) {
                if (outcome == 7) {
                    ((T *)staff_records)->record_individual_award((s32)club, (s32)&competitions[FIFA_WORLD_CUP], 0, 0, 100);
                    ((WorldCup *)*(s32 *)(g_00adadfc + FIFA_WORLD_CUP * 4))->add_qualified_club(club);
                    *(s8 *)out_status = 4;
                    competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
                    return -1;
                }
                if (outcome == -2) {
                    staff_records->record_yearly_award(club, this->competition, 150, 100);
                    competition_manager->activate_next_competition(club->nation);
                }
            }
            return 0;
        }
    }
    ((T *)staff_records)->record_monthly_award((s32)club, (s32)this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 20);
    competition_manager->activate_next_competition(club->nation);
    return 0;
}
