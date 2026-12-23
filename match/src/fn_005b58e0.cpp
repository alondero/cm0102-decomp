#include "match.h"

extern "C" u8 g_00ae23bc[];
struct T {
    u32 fn_005b58e0(u32);
};

u32 T::fn_005b58e0(u32 selector)
{
    u32 self = (u32)this;
    u32 index;
    u32 value;
    index = (u32)(s32)(s8)selector;
    value = *(u32 *)(self + index * 4u + 0x5bfu);
    if ((s32)value > -1) {
        return *(u32 *)g_00ae23bc + value * 110u;
    }
    return 0;
}
