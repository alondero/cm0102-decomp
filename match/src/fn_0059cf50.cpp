#include "game.h"

void Finance::recalculate_wage_budgets()
{
    Finance *account = (Finance *)this->field_0;
    for (s32 index = 0; index < club_count; index = index + 1, account = (Finance *)((s32)account + 359)) {
        if (is_human_club(&clubs[index]) != 0) {
            break;
        }
        account->calculate_wage_budget();
    }
}
