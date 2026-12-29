#include "game.h"

void Finance::recalculate_wage_budgets()
{
    s32 account = *(s32 *)this;
    for (s32 index = 0; index < club_count; index = index + 1, account = account + 359) {
        if (is_human_club(&clubs[index]) != 0) {
            break;
        }
        ((Finance *)account)->calculate_wage_budget();
    }
}
