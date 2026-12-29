#include "game.h"
struct T {
    void record_individual_award(s32, s32, s32, s32, s32);  // fn_0086bdd0
    void record_monthly_award(s32, s32, s32, s32, s32);  // fn_0086c000
};
namespace here {
    s32 fn_004bf850(s32, s32, s32, s32);
}

s32 EuropeanCup::award_club_outcome(Club *club, s8 stage, s8 event, s32 param_a, s32 match_info, s32 param_b)
{
    s16 value;
    if (event == -1) {
        if (stage != 0 && stage != 1) {
            if (stage != -1 && stage != 2) {
                goto L35_l;
            }
            ((T *)staff_records)->record_monthly_award((s32)club, (s32)this->competition, *(s16 *)(match_info + 50), *(s16 *)(match_info + 48), here::fn_004bf850(1, 20, *(s16 *)(match_info + 52), 2));
        } else {
            value = *(s16 *)(match_info + 52);
            if (value == 0) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, this->field_3a, *(s16 *)(this->rounds + 111), (s8)here::fn_004bf850(1, 20, 0, 2));
                return 0;
            }
            ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 1052, 0, (s8)here::fn_004bf850(1, 20, value, 2));
            return 0;
        }
    } else {
        if (event < 8) {
            if (stage == 6) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 1098, -1, 50);
                return 0;
            }
            if (stage == -2) {
                staff_records->record_yearly_award(club, this->competition, 1097, 50);
                club->euro_flag = -1;
                return 0;
            }
            goto L35_l;
        }
        if (event < 12) {
            if (stage == 6) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 0, 120, 50);
                return 0;
            }
            if (stage == -2) {
                staff_records->record_yearly_award(club, this->competition, 1098, 50);
                club->euro_flag = -1;
                return 0;
            }
            goto L35_l;
        }
        if (event == 12) {
            if (stage == 1) {
                staff_records->record_cup_win(club, (Preferences *)match_info, param_b);
                club->euro_flag = -1;
                return 0;
            }
            if (stage == 2) {
                staff_records->record_cup_runner_up(club, (Preferences *)match_info, param_b);
                club->euro_flag = -1;
                return 0;
            }
            if (stage == 0) {
                ((T *)staff_records)->record_individual_award((s32)club, (s32)this->competition, 0, *(s16 *)(*(s32 *)(*(s32 *)(this->field_c + 48) + 163) + *(s16 *)(match_info + 52) * 104 + 111), (s8)here::fn_004bf850(75, 100, *(s16 *)(match_info + 52), 2));
                return 0;
            }
            if (stage == -1) {
                ((T *)staff_records)->record_monthly_award((s32)club, (s32)this->competition, 0, *(s16 *)(match_info + 48), here::fn_004bf850(75, 100, *(s16 *)(match_info + 52), 2));
            } else {
                goto L35_l;
            }
        } else {
            goto L35_l;
        }
    }
    club->euro_flag = -1;
L35_l:;
    ;
    return 0;
}
