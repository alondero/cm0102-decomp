#include "game.h"
extern "C" s32 g_00adadfc;

s32 WcAsiaLeague::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    s8 host_count;
    if (stage < 9) {
        if (outcome == 6) {
            staff_records->record_individual_award(club, this->competition, 20, 0, 30);
            return this->host_count;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 10, 30);
            competition_manager->activate_next_competition(club->nation);
        }
    } else if (stage < 11) {
        if (outcome == 7) {
            staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
            ((WorldCup *)*(s32 *)(g_00adadfc + FIFA_WORLD_CUP * 4))->add_qualified_club(club);
            *(s8 *)out_status = 4;
            competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
            return -1;
        }
        if (outcome == 1) {
            staff_records->record_individual_award(club, this->competition, 30, 150, 60);
            return this->host_count;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 20, 60);
            competition_manager->activate_next_competition(club->nation);
        }
    } else {
        if (stage == 11) {
            host_count = this->host_count;
            if (host_count != 0 && host_count != 2) {
                if (outcome == 2) {
                    staff_records->record_individual_award(club, this->competition, 160, 0, 70);
                    return this->host_count;
                }
            } else {
                if (outcome == 2) {
                    staff_records->record_yearly_award(club, this->competition, 30, 60);
                    goto L26_l;
                }
                staff_records->record_individual_award(club, this->competition, 160, 0, 70);
                return this->host_count;
            }
        } else if (stage == 12) {
            if (outcome != 1) {
                staff_records->record_yearly_award(club, this->competition, 160, 60);
                goto L26_l;
            }
        } else {
            goto L30_l;
        }
        staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
        ((WorldCup *)*(s32 *)(g_00adadfc + FIFA_WORLD_CUP * 4))->add_qualified_club(club);
        *(s8 *)out_status = 4;
        competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
        return -1;
    L26_l:;
        ;
        competition_manager->activate_next_competition(club->nation);
    }
L30_l:;
    ;
    return this->host_count;
}
