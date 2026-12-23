#include "match.h"

struct T {
    u8 fn_006d4280();
};

u8 T::fn_006d4280()
{
    u32 self = (u32)this;
    u32 pointer;
    u32 value;
    pointer = *(u32 *)(self + 0x4792);
    value = *(u32 *)pointer;
    return value == 0xfffffffeu;
}
