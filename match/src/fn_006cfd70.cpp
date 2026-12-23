#include "match.h"

struct T {
    u32 fn_006cfd70(u32, u32, u32, u32);
    u32 fn_006ea760(u32, u32, u32, u32);
};

u32 T::fn_006cfd70(u32 a, u32 b, u32 c, u32 d)
{
    u32 self = (u32)this;
    return ((T *)(self + 0xf5b2u))->fn_006ea760(a, b, c, d);
}
