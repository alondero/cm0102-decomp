#include "match.h"

struct T {
    u32 fn_008676d0(u32);
};

u32 T::fn_008676d0(u32 mask)
{
    u32 self = (u32)this;
    u32 flags;
    u32 result;
    flags = *(u32 *)(self + 0x40u);
    result = ~mask;
    *(u32 *)(self + 0x40u) = flags & result;
    return result;
}
