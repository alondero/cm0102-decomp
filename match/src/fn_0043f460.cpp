#include "game.h"

s64 Cash::get_converted_amount(s32 flags)
{
    s64 amount = (s64)((float)this->field_0 * exchange_rate);
    if ((s8)(flags & 32) == 0) {
        s64 step = get_money_rounding_step(amount, flags);
        return (step / 2 + amount) / step * step;
    }
    return amount;
}
