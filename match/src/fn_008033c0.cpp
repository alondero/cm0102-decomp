#include "match.h"

struct T {
    u16 fn_008033c0();
};

u16 T::fn_008033c0()
{
    u32 self = (u32)this;
    u16 sum;
    u32 cursor;
    u32 count;
    sum = 0;
    cursor = self + 0x380au;
    count = 16;
    do {
        sum = (u16)(sum + *(u16 *)cursor);
        cursor += 2u;
        --count;
    } while (count != 0);
    return sum;
}
