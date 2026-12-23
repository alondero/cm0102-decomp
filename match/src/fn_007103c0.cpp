#include "match.h"

struct T {
    u8 fn_007103c0();
};

u8 T::fn_007103c0()
{
    u32 self = (u32)this;
    u32 pointer;
    u32 other;
    pointer = *(u32 *)(self + 0x19e);
    other = *(u32 *)(pointer + 0xf582);
    return self == other;
}
