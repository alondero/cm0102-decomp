#include "match.h"

struct T {
    u32 fn_007bd830(u32);
};

u32 T::fn_007bd830(u32 argument)
{
    u32 self = (u32)this;
    s32 position;
    s8 index;
    s8 count;
    index = (s8)argument;
    count = (s8)*(u8 *)(self + 0x1a1u);
    if (index >= count) {
        return 0;
    }
    position = (s8)*(u8 *)(self + 0x1a0u);
    position += index;
    if (position >= 10) {
        position -= 10;
    }
    return self + (u32)position * 41u + 6u;
}
