#include "match.h"

struct T {
    void fn_007003a0(u16);
};

void T::fn_007003a0(u16 value)
{
    u32 self = (u32)this;
    *(u16 *)(self + 0x8ed8u) = value;
}
