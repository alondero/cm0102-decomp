#include "game.h"
namespace here {
    s32 fn_004bf850(s8, s8, s16, s16);
}
void before() {}

s32 BraChampCup::award_placing_news(Club *club, s8 round, s8 stage, u32 prize, u32 match, u32 extra)
{
    s32 *self = (s32 *)this;
    if (stage == 0) {
        if (round == 6) {
            staff_records->record_individual_award(club, (Competition *)self[1], 0, 10, 40);
            return 0;
        }
        if (round == -2) {
            staff_records->record_yearly_award(club, (Competition *)self[1], 1052, 40);
            return 0;
        }
    } else if (stage < 2) {
        if (round == 6) {
            staff_records->record_individual_award(club, (Competition *)self[1], 0, 130, 40);
            return 0;
        }
        if (round == -2) {
            staff_records->record_yearly_award(club, (Competition *)self[1], 10, 40);
            return 0;
        }
    } else if (stage == 2) {
        if (round == -1) {
            staff_records->record_monthly_award(club, (Competition *)self[1], *(s16 *)(match + 50), *(s16 *)(match + 48), here::fn_004bf850(50, 100, *(s16 *)(match + 52), 2));
            return 0;
        }
        if (round == 0) {
            staff_records->record_individual_award(club, (Competition *)self[1], *(s16 *)(match + 50), *(s16 *)(*(s32 *)(*(s32 *)(self[3] + 8) + 163) + *(s16 *)(match + 52) * 104 + 111), (s8)here::fn_004bf850(50, 100, *(s16 *)(match + 52), 2));
            return 0;
        }
        if (round == 1) {
            staff_records->record_cup_win(club, (Preferences *)match, extra);
            ((ContractManager2 *)contract_manager)->set_holder_club(club);
            return 0;
        }
        if (round == 2) {
            staff_records->record_cup_runner_up(club, (Preferences *)match, extra);
        }
    }
    return 0;
}
