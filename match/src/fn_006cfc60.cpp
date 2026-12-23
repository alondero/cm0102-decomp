#include "match.h"

struct T {
    u8 fn_006cfc60(u32, u32, u32, u32, u32, u32, u32);
    u8 fn_006e9820(u32, u32, u32, u32, u32, u32, u32);
};

u8 T::fn_006cfc60(u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, u32 a7)
{
    u32 self = (u32)this;
    return ((T *)(self + 0xf5b2u))->fn_006e9820(a1, a2, a3, a4, a5, a6, a7);
}
