#include "match.h"

struct T {
    u32 fn_005d5ac0(u32);
};

u32 T::fn_005d5ac0(u32 arg)
{
    u32 self = (u32)this;
    u32 base;
    u32 pointer;
    u32 index;
    base = *(u32 *)(self + 0x651du);
    pointer = *(u32 *)(arg + 0x61u);
    index = *(u32 *)pointer;
    return base + index * 6u;
}
