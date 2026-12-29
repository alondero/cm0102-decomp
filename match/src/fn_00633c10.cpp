#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 IntertotoCup::award_club_outcome(Club *club, s8 outcome, s32 stage, s32 round, s32 fixture, s32 extra)
{
    if (outcome == 1) {
        staff_records->record_individual_award(club, &competitions[g_009cf6f0], 0, 10, (s8)here::fn_004bf850(60, 100, *(s16 *)(fixture + 52), this->field_3c));
        club->euro_flag = g_009cf6f0;
        return 0;
    }
    if (outcome == 0) {
        s16 value = this->field_3c;
        s16 value_2 = *(s16 *)(fixture + 52);
        s16 value_3 = value_2 + 1;
        if (value_3 < value) {
            staff_records->record_individual_award(club, this->competition, *(s16 *)(fixture + 50), *(s16 *)(this->field_a3 + value_3 * 104 + 7), (s8)(value_2 * 99 / (value - 1) + 1));
            return 0;
        }
    } else {
        if (outcome == -1 || outcome == 2) {
            staff_records->record_monthly_award(club, this->competition, 0, *(s16 *)(fixture + 48), here::fn_004bf850(20, 80, *(s16 *)(fixture + 52), this->field_3c));
            club->euro_flag = -1;
        }
    }
    return 0;
}
