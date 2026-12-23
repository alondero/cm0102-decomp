#include "match.h"

struct T {
    s32 fn_0077a980(u32);
    s32 fn_007fc7c0(u32);
};

s32 T::fn_007fc7c0(u32 param_1)
{
    u32 self = (u32)this;
    u32 argument;
    u32 receiver;
    argument = param_1;
    receiver = *(u32 *)(self + 0x3840u);
    return ((T *)receiver)->fn_0077a980(argument);
}
