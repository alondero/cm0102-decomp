#include "match.h"

struct T {
    void fn_008b2230();
    void fn_008b50f0();
};

void T::fn_008b2230()
{
    u8 *self = (u8 *)this;
    u32 address;
    u32 count;
    address = (u32)self;
    count = 0xa7u;
    do {
        ((T *)(u8 *)address)->fn_008b50f0();
        address += 0x9bu;
        count -= 1u;
    } while (count != 0u);
}
