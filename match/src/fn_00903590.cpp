#include "match.h"

struct T {
    u8 fn_00903590(u32);
};

u8 T::fn_00903590(u32 destination)
{
    u32 self = (u32)this;
    u8 value;
    *(u32 *)destination = self;
    value = *(u8 *)(self + 0x438);
    return value;
}
