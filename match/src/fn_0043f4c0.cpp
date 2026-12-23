#include "match.h"

extern "C" u8 g_00ad9cb8[];
struct T {
    u32 fn_0043f4c0(s64);
};

u32 T::fn_0043f4c0(s64 input)
{
    u32 self = (u32)this;
    double value;
    u32 result;
    value = (double)input;
    value /= *(double *)g_00ad9cb8;
    result = (u32)(s64)value;
    *(u32 *)self = result;
    return result;
}
