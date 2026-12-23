#include "match.h"

extern "C" u8 g_00ad9c64[];
struct T {
    u32 fn_007fee80();
};

u32 T::fn_007fee80()
{
    u32 self = (u32)this;
    u32 index;
    u32 pointer;
    index = (u32)(s32)*(s16 *)(self + 0x382au);
    pointer = *(u32 *)(self + index * 0x300u + 0x7e2u);
    if (pointer == 0) {
        return (u32)g_00ad9c64;
    }
    return pointer + 0x1fcu;
}
