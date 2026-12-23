#include "match.h"

struct T {
    u32 fn_00448490(u8 *);
    u32 fn_004485b0(u8 *);
};

u32 T::fn_004485b0(u8 *source)
{
    u8 *self = (u8 *)this;
    ((T *)self)->fn_00448490(source);
    *(u16 *)(self + 0x18u) = *(u16 *)(source + 0x18u);
    return (u32)self;
}
