#include "game.h"

void OldFranceAwards::give_old_france_monthly_awards()
{
    ((MonthAward *)*(s32 *)(this->awards + 20))->pick_month_winner(this->field_a, -1);
}
