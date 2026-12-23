#include "match.h"

struct T {
    u32 fn_0080ead0(u32);
};

u32 T::fn_0080ead0(u32 selector)
{
    u32 self = (u32)this;
    u8 chosen;
    u32 index;
    chosen = (u8)selector;
    if (chosen == 0xffu) {
        chosen = *(u8 *)self;
    }
    index = (u32)(s32)(s8)chosen;
    return *(u32 *)(self + index * 688u + 0x191u);
}
