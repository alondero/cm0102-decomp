#include "game.h"

u32 Cash::step_amount_up(s32 flags)
{
    s32 self = (s32)this;
    s64 amount = (s64)((float)*(s32 *)self * exchange_rate);
    if ((s8)(flags & 32) == 0) {
        s64 step = get_money_rounding_step(amount, flags);
        amount = (step / 2 + amount) / step * step;
    }
    s32 base_amount = (s32)((double)(get_money_rounding_step(amount + 1, flags) + amount) / exchange_rate);
    *(s32 *)self = base_amount;
    return base_amount;
}
