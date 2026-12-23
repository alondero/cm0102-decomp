#include "match.h"

struct T {
    u32 fn_00802ce0(u32);
};

u32 T::fn_00802ce0(u32 selector)
{
    u32 self = (u32)this;
    u32 row;
    u32 column;
    u32 index;
    row = (u32)(s32)*(s16 *)(self + 0x382au);
    column = (u32)(s32)(s8)selector;
    index = row * 10u + column;
    *(u32 *)(self + index * 4u + 0x26250au) = 0;
    return index;
}
