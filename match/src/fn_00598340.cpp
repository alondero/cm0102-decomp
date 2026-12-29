#include "game.h"

Finance *Finance::adjust_wage_budget(u32 adjustment)
{
    Finance *self = this;
    Finance *result;
    adjustment = (u32)((s32)(s8)adjustment + 100);
    double value = (double)(s32)adjustment;
    value *= g_00967898;
    value *= (double)self->field_14;
    result = (Finance *)(u32)(s64)value;
    self->field_14 = (u32)result;
    return result;
}
