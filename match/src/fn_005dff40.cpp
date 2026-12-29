#include "game.h"
struct T {
    s32 pick_month_winner(s32, s32);  // fn_00767150
};

s32 GermanyRules::refresh_monthly_awards()
{
    ((T *)*(s32 *)(this->field_4 + 28))->pick_month_winner((s32)this->field_a, -1);
    return ((T *)*(s32 *)(this->field_4 + 44))->pick_month_winner((s32)this->field_a, 20);
}
