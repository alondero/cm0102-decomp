#include "match.h"

struct T {
    u8 fn_008b4f50(u32);
};

u8 T::fn_008b4f50(u32 selector)
{
    u32 self = (u32)this;
    u32 index;
    u8 value;
    index = (u32)(s32)(s8)selector;
    value = *(u8 *)(self + index + 4);
    return value;
}
