#include "match.h"

struct T {
    u8 fn_006cfca0(u32, u32, u32, u32);
    u8 fn_006e9540(u32, u32, u32, u32);
};

u8 T::fn_006cfca0(u32 a, u32 b, u32 c, u32 d)
{
    u32 self = (u32)this;
    return ((T *)(self + 0xf5b2u))->fn_006e9540(a, b, c, d);
}
