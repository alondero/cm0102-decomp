#include "game.h"
extern "C" u8 g_00adadfc[];

s32 WcSouthAmericanLeague::record_club_achievement(Club *club, s8 outcome, s32 stage, s32 out_status, s32 tie, s32 extra)
{
    if (outcome == 7) {
        staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
        ((WorldCup *)((s32 *)*(s32 *)g_00adadfc)[FIFA_WORLD_CUP])->add_qualified_club(club);
        *(s8 *)out_status = 4;
        competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
        return -1;
    }
    if (outcome == 1) {
        staff_records->record_individual_award(club, &competitions[WORLD_CUP_OCEANIA_QUALIFYING_SECTION], 160, 0, 70);
        return 0;
    }
    if (outcome == -2) {
        staff_records->record_yearly_award(club, this->competition, 0, 100);
        competition_manager->activate_next_competition(club->nation);
    }
    return 0;
}
