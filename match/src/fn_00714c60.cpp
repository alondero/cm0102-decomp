#include "match.h"

struct T {
    u8 fn_00714c60(u32);
};

u8 T::fn_00714c60(u32 value)
{
    u32 self = (u32)this;
    s8 count;
    s8 index;
    count = *(s8 *)(self + 0x101u);
    for (index = 0; index < count; ++index) {
        if (*(u32 *)(self + 0x1aeu + (u32)index * 4u) == value) {
            return 1;
        }
    }
    return 0;
}
