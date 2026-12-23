#include "match.h"

struct T {
    u32 fn_004142e0(u32, u32);
    u32 fn_0058f120(u32, u32);
};

u32 T::fn_004142e0(u32 arg1, u32 arg2)
{
    u32 *self = (u32 *)this;
    u32 receiver;
    receiver = *self;
    return ((T *)(u32 *)receiver)->fn_0058f120(arg1, arg2);
}
