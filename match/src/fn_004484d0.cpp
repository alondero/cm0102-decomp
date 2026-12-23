#include "match.h"

struct T {
    u32 fn_00448490(u8 *);
    u32 fn_004484d0(u8 *);
};

u32 T::fn_004484d0(u8 *source)
{
    u8 *self = (u8 *)this;
    *self = *source;
    ((T *)(self + 1))->fn_00448490(source + 1);
    *(u16 *)(self + 0x19u) = *(u16 *)(source + 0x19u);
    return (u32)self;
}
