#include "game.h"

u32 Cash::step_amount_up(s32 flags)
{
    Cash *self = this;
    s64 amount = (s64)((float)self->field_0 * exchange_rate);
    if ((s8)(flags & 32) == 0) {
        s64 step = get_money_rounding_step(amount, flags);
        amount = (step / 2 + amount) / step * step;
    }
    s32 base_amount = (s32)((double)(get_money_rounding_step(amount + 1, flags) + amount) / exchange_rate);
    self->field_0 = base_amount;
    return base_amount;
}
