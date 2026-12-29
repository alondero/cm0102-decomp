#include "game.h"

void KoreaRules::pick_monthly_winners()
{
    ((MonthAward *)*(s32 *)(this->field_4 + 4))->pick_month_winner(this->field_a, -1);
}
