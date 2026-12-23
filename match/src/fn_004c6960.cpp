#include "match.h"

struct T {
    u32 fn_004c6960(u32);
};

u32 T::fn_004c6960(u32 source)
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)source;
    *(u32 *)(self + 0x71u) = value;
    return source;
}
