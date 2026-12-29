#include "game.h"
extern "C" u8 g_00adadfc[];

s32 WcAfricanCup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 money, s32 unused_value)
{
    s32 self = (s32)this;
    s8 format;
    if (stage == -1) {
        if (outcome == 1) {
            staff_records->record_individual_award(club, (Competition *)*(s32 *)(self + 4), 0, 20, 25);
            return 0;
        }
        if (outcome != 2) {
            goto L32_l;
        }
        staff_records->record_monthly_award(club, (Competition *)*(s32 *)(self + 4), *(s16 *)(money + 50), *(s16 *)(money + 48), 25);
        competition_manager->activate_next_competition(club->nation);
    } else {
        format = *(s8 *)(self + 186);
        if (format == 0 && stage < 5 || format == 1 && stage < 4 || format == 2 && stage < 6 || format == 3 && stage < 4) {
            if (outcome == 7) {
                staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
                ((WorldCup *)((s32 *)*(s32 *)g_00adadfc)[FIFA_WORLD_CUP])->add_qualified_club(club);
                *(s8 *)out_status = 4;
                competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
                return -1;
            }
            if (outcome == 6) {
                staff_records->record_individual_award(club, (Competition *)*(s32 *)(self + 4), 0, 150, 45);
                return 0;
            }
            if (outcome == -2) {
                staff_records->record_yearly_award(club, (Competition *)*(s32 *)(self + 4), 20, 45);
                competition_manager->activate_next_competition(club->nation);
                return 0;
            }
            goto L32_l;
        }
        if ((format != 2 || stage != 6) && (format != 3 || stage != 4)) {
            goto L32_l;
        }
        if (outcome == 1) {
            staff_records->record_individual_award(club, &competitions[FIFA_WORLD_CUP], 0, 0, 55);
            ((WorldCup *)((s32 *)*(s32 *)g_00adadfc)[FIFA_WORLD_CUP])->add_qualified_club(club);
            competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
            *(s8 *)out_status = 4;
            return -1;
        }
        if (outcome != 2) {
            goto L32_l;
        }
        staff_records->record_monthly_award(club, (Competition *)*(s32 *)(self + 4), *(s16 *)(money + 50), *(s16 *)(money + 48), 100);
        competition_manager->activate_next_competition(club->nation);
    }
L32_l:;
    ;
    return 0;
}
