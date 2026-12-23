#include "match.h"

struct T {
    u32 fn_0085f7d0(u32, u32);
};

u32 T::fn_0085f7d0(u32 selector, u32 value)
{
    u32 self = (u32)this;
    u32 index;
    index = (u32)(s32)(s8)selector;
    *(u32 *)(self + index * 4u + 0x10u) = value;
    return index;
}
