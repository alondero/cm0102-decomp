#include "game.h"

void AustraliaRules2::present_season_awards()
{
    s32 player = staff_records->find_manager_of_month(AUSTRALIAN_NATIONAL_SOCCER_LEAGUE);
    if (player != 0) {
        ((MonthAward *)*(s32 *)(this->field_4 + 4))->record_winner(*(s32 *)player, *(s32 *)*(s32 *)(player + 57), staff_records->field_14, staff_records->field_16);
    }
    ((MonthAward *)*(s32 *)(this->field_4 + 8))->pick_month_winner(this->field_a, -1);
    ((MonthAward *)*(s32 *)(this->field_4 + 12))->pick_month_winner(this->field_a, 21);
}
