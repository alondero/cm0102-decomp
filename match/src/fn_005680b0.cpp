#include "match.h"

struct T {
    u32 fn_005680b0(u32, u32);
};

u32 T::fn_005680b0(u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 index;
    index = (u32)(s32)*(s16 *)(self + 0x382a) * 768u;
    *(u16 *)(self + index + 0x7f6) = (u16)first;
    index = (u32)(s32)*(s16 *)(self + 0x382a) * 768u;
    *(u32 *)(self + index + 0x7f8) = second;
    return index;
}
