#include "match.h"

struct T {
    void fn_0062c660(u32, u32);
};

void T::fn_0062c660(u32 entry, u32 value)
{
    u32 self = (u32)this;
    u32 index;
    u32 base;
    index = *(u32 *)entry;
    base = *(u32 *)self;
    *(u8 *)(base + index * 31u + 0x1eu) = (u8)value;
    base;
}
