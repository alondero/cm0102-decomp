#include "match.h"

struct T {
    void fn_0076d7e0(u32 *, u32);
};

void T::fn_0076d7e0(u32 *entry, u32 selector)
{
    void *self = (void *)this;
    u32 index;
    u32 offset;
    u32 base;
    index = *entry;
    offset = index * 110u + (u32)(s32)(s8)selector * 20u;
    base = *(u32 *)((u32)self + 4u);
    *(u8 *)(base + offset + 0x45u) = 0;
    base;
}
