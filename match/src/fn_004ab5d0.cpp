#include "match.h"

struct T {
    u32 fn_00448170(u8 *);
    u32 fn_004ab5d0(u8 *);
};

u32 T::fn_004ab5d0(u8 *source)
{
    u8 *self = (u8 *)this;
    ((T *)self)->fn_00448170(source);
    *(u32 *)(self + 0x14u) = *(u32 *)(source + 0x14u);
    return (u32)self;
}
