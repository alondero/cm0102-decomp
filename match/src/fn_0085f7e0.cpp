#include "match.h"

struct T {
    u32 fn_0085f7e0(u32);
};

u32 T::fn_0085f7e0(u32 selector)
{
    u32 self = (u32)this;
    u32 index;
    index = (u32)(s32)(s8)selector;
    *(u8 *)(self + index + 0x1cu) = 0;
    return index;
}
