#include "match.h"

struct T {
    u32 fn_00567ae0(u32, u32, u32, u32);
};

u32 T::fn_00567ae0(u32 first, u32 second, u32 third, u32 fourth)
{
    u32 self = (u32)this;
    u32 a;
    u32 c;
    u32 b;
    u32 d;
    a = first;
    c = third;
    *(u32 *)(self + 0x10u) = a;
    b = second;
    *(u32 *)(self + 0x18u) = c;
    d = fourth;
    *(u32 *)(self + 0x14u) = b;
    *(u32 *)(self + 0x1cu) = d;
    return b;
}
