#include "game.h"

Finance *Finance::adjust_wage_budget(u32 adjustment)
{
    u32 self = (u32)this;
    Finance *result;
    adjustment = (u32)((s32)(s8)adjustment + 100);
    double value = (double)(s32)adjustment;
    value *= g_00967898;
    value *= (double)*(s32 *)(self + 0x14u);
    result = (Finance *)(u32)(s64)value;
    *(u32 *)(self + 0x14u) = (u32)result;
    return result;
}
