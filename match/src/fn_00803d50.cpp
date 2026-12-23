#include "match.h"

struct T {
    u16 fn_00803d50();
};

u16 T::fn_00803d50()
{
    u32 self = (u32)this;
    u32 cursor;
    u32 outer;
    u16 sum;
    u32 inner;
    outer = 16;
    sum = 0;
    cursor = self + 0x7e6u;
    do {
        inner = 16;
        do {
            sum = (u16)(sum + *(u16 *)cursor);
            cursor += 0x30u;
            --inner;
        } while (inner != 0);
        --outer;
    } while (outer != 0);
    return sum;
}
