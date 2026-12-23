#include "match.h"

struct T {
    void fn_008b1730(u32);
};

void T::fn_008b1730(u32 source)
{
    u32 self = (u32)this;
    s32 value;
    s32 quotient;
    u16 count;
    value = *(s16 *)source;
    quotient = value / 7;
    if (value % 7 == 0) {
        count = *(u16 *)(self + 0x688du);
        *(u16 *)(self + 0x688du) = (u16)(count + 1u);
    }
    (u32)quotient;
}
