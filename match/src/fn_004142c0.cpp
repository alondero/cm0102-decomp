#include "match.h"

struct T {
    u32 fn_004142c0(u32, u32, u32);
    u32 fn_0058e340(u32, u32, u32);
};

u32 T::fn_004142c0(u32 first, u32 second, u32 third)
{
    u32 self = (u32)this;
    u32 receiver;
    receiver = *(u32 *)self;
    return ((T *)receiver)->fn_0058e340(second, third, first);
}
