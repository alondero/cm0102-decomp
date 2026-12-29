#include "game.h"
extern "C" u8 g_00adadfc[];
SLOT(23, V5c_0, void, ());
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 ConmebolLiber::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, s32 match, s32 extra)
{
    Nation *nation;
    if (stage_index < 7) {
        if (fate == 6) {
            staff_records->record_individual_award(club, this->competition, 0, 20, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 7) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(match + 48), here::fn_004bf850(50, 100, *(s16 *)(match + 52), 4));
                return 0;
            }
            if (fate == 0) {
                staff_records->record_individual_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 28) + 163) + *(s16 *)(match + 52) * 104 + 111), (s8)here::fn_004bf850(50, 100, *(s16 *)(match + 52), 4));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (Preferences *)match, extra);
                s32 value_2 = ((s32 *)*(s32 *)g_00adadfc)[WORLD_CLUB_CUP];
                s32 value_3 = *(s32 *)(value_2 + 167);
                nation = (Nation *)*(s32 *)(*(s32 *)value_3 + 83);
                if (nation != 0 && *(s32 *)nation->continent == SOUTH_AMERICA) {
                    *(s32 *)value_3 = (s32)club;
                } else {
                    *(s32 *)(value_3 + 6) = (s32)club;
                }
                ((CompStats *)*(s32 *)(value_2 + 8))->close_stats_season(1);
                ((V5c_0 *)value_2)->call();
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)match, extra);
            }
        }
    }
    return 0;
}
