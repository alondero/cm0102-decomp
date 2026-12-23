#include "match.h"

struct T {
    u32 fn_005a5960(u32);
};

u32 T::fn_005a5960(u32 entry)
{
    u32 self = (u32)this;
    u32 base;
    u32 index;
    if (entry != 0) {
        base = *(u32 *)(self + 8u);
        index = *(u32 *)entry;
        *(u8 *)(base + index) = 0;
    }
    return entry;
}
