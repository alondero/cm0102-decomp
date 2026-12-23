#include "match.h"

struct T {
    u8 fn_005b57c0(u32);
};

u8 T::fn_005b57c0(u32 index)
{
    u32 self = (u32)this;
    u32 extended;
    u8 value;
    extended = (u32)(s32)(s8)index;
    value = *(u8 *)(self + extended + 0x5b4);
    return value;
}
