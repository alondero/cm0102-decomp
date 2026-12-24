#include "match.h"

struct T {
    u32 fn_005b2680();
};

u32 T::fn_005b2680()
{
    u32 self = (u32)this;
    u16 first;
    u16 second;
    u16 third;
    first = *(u16 *)self;
    *(u16 *)self = (u16)(first >> 8 | first << 8);
    *(u16 *)(self + 2u) = (u16)(*(u16 *)(self + 2u) >> 8 | *(u16 *)(self + 2u) << 8);
    *(u16 *)(self + 4u) = (u16)(*(u16 *)(self + 4u) >> 8 | *(u16 *)(self + 4u) << 8);
    *(u16 *)(self + 6u) = (u16)(*(u16 *)(self + 6u) >> 8 | *(u16 *)(self + 6u) << 8);
    *(u16 *)(self + 8u) = (u16)(*(u16 *)(self + 8u) >> 8 | *(u16 *)(self + 8u) << 8);
    *(u16 *)(self + 10u) = (u16)(*(u16 *)(self + 10u) >> 8 | *(u16 *)(self + 10u) << 8);
    return 1;
}
