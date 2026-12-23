#include "match.h"

struct T {
    void fn_007160d0(u8);
};

void T::fn_007160d0(u8 value)
{
    u32 self = (u32)this;
    u8 *field;
    field = (u8 *)(self + 0x2bu);
    *field = (u8)(*field + value);
}
