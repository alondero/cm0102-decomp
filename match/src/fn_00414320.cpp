#include "match.h"

struct T {
    s32 fn_00414320(u32, u32);
    s32 fn_0058f120(u32, u32);
};

s32 T::fn_00414320(u32 arg1, u32 arg2)
{
    u32 *self = (u32 *)this;
    u32 receiver;
    receiver = *(u32 *)((u32)self + 4);
    return ((T *)(u32 *)receiver)->fn_0058f120(arg1, arg2);
}
