#include "match.h"

struct T {
    u32 fn_006c2fe0(u32, u32);
};

u32 T::fn_006c2fe0(u32 first, u32 second)
{
    u32 self = (u32)this;
    u32 a;
    u32 b;
    u32 index;
    a = (u32)(s32)(s8)first;
    b = (u32)(s32)(s8)second;
    index = a * 20u + b;
    return self + index * 446u + 0x4796u;
}
