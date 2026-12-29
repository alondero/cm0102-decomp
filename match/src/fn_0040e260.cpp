#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}

s32 AsiaCupWinner::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, s32 match, s32 extra)
{
    if (stage < 1) {
        if (round == -1 || round == 2) {
            staff_records->record_monthly_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(match + 48), here::fn_004bf850(1, 80, *(s16 *)(match + 52), 3));
            return 0;
        }
        if (round == 0) {
            staff_records->record_individual_award(club, this->competition, *(s16 *)(match + 50), *(s16 *)(this->field_a3 + *(s16 *)(match + 52) * 104 + 111), here::fn_004bf850(1, 80, *(s16 *)(match + 52), 3));
        } else {
            if (round == 1) {
                staff_records->record_individual_award(club, this->competition, 0, 130, 90);
                return 0;
            }
        }
    } else {
        if (stage == 1) {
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
            return -1;
        }
    }
    return 0;
}
