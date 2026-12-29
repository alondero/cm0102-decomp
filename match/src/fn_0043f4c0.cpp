#include "game.h"

u32 Cash::set_from_converted(s64 input)
{
    u32 self = (u32)this;
    double value = (double)input;
    value /= exchange_rate;
    u32 result = (u32)(s64)value;
    *(u32 *)self = result;
    return result;
}
