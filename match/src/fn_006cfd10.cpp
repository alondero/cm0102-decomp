#include "match.h"

struct T {
    u32 fn_006cfd10(u32, u32, u32, u32, u32, u32);
    u32 fn_006e9630(u32, u32, u32, u32, u32, u32);
};

u32 T::fn_006cfd10(u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    u32 self = (u32)this;
    return ((T *)(self + 0xf5b2u))->fn_006e9630(arg1, arg2, arg3, arg4, arg5, arg6);
}
