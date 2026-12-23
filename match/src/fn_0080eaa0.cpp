#include "match.h"

struct T {
    u8 fn_0080eaa0(u32);
};

u8 T::fn_0080eaa0(u32 selector)
{
    u32 self = (u32)this;
    u8 chosen;
    u32 index;
    u32 product;
    u8 value;
    chosen = (u8)selector;
    if (chosen == 0xff) {
        chosen = *(u8 *)self;
    }
    index = (u32)(s32)(s8)chosen;
    product = index * 21;
    value = *(u8 *)(self + index * 688 + 11);
    return value;
}
