#include "game.h"
struct T {
    void record_individual_award(s32, s32, s32, s32, s32);  // fn_0086bdd0
    void record_monthly_award(s32, s32, s32, s32, s32);  // fn_0086c000
};
namespace here {
    s32 fn_004bf850(s32, s32, s32, s32);
}

s32 AsiaClubChamp::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, s32 match, s32 extra)
{
    if (stage < 1) {
        if (round != -1 && round != 2) {
            if (round == 0) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, *(s16 *)(match + 50), *(s16 *)(this->fixtures + *(s16 *)(match + 52) * 104 + 111), (s8)here::fn_004bf850(1, 80, *(s16 *)(match + 52), 2));
                return 0;
            }
            if (round == 1) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 0, 120, 90);
                return 0;
            }
        } else {
            ((T *)staff_records)->record_monthly_award((s32)club, (s32)this->competition, *(s16 *)(match + 50), *(s16 *)(match + 48), here::fn_004bf850(1, 80, *(s16 *)(match + 52), 2));
            return 0;
        }
    } else {
        if (stage < 3) {
            if (round == 6) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 0, 130, 90);
                return 0;
            }
        } else {
            if (stage != 3) {
                goto L9_l;
            }
            if (round == 1) {
                staff_records->record_cup_win(club, (Preferences *)match, extra);
                return 0;
            }
            if (round == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)match, extra);
                return 0;
            }
            if (round == 3) {
                staff_records->record_cup_third_place(club, (Preferences *)match, extra);
                return 0;
            }
        }
        return -1;
    }
L9_l:;
    ;
    return 0;
}
