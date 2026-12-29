#include "game.h"

u32 Cash::set_from_converted(s64 input)
{
    Cash *self = this;
    double value = (double)input;
    value /= exchange_rate;
    u32 result = (u32)(s64)value;
    self->field_0 = result;
    return result;
}
