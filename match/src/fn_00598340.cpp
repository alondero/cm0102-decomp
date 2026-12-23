#include "match.h"

extern "C" u8 g_00967898[];
struct T {
    u32 fn_00598340(u32);
};

u32 T::fn_00598340(u32 adjustment)
{
    u32 self = (u32)this;
    double value;
    u32 result;
    adjustment = (u32)((s32)(s8)adjustment + 100);
    value = (double)(s32)adjustment;
    value *= *(double *)g_00967898;
    value *= (double)*(s32 *)(self + 0x14u);
    result = (u32)(s64)value;
    *(u32 *)(self + 0x14u) = result;
    return result;
}
