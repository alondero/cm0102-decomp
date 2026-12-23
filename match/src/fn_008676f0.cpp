#include "match.h"

struct T {
    u32 fn_008676f0();
};

u32 T::fn_008676f0()
{
    u8 *self = (u8 *)this;
    return *(u32 *)(self + 0x40);
}
