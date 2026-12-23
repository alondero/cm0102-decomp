#include "match.h"

struct T {
    u32 fn_00448490(u32);
    u32 fn_004a2050(u8 *);
};

u32 T::fn_004a2050(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u32 *)self = *(u32 *)source;
    ((T *)((u32)self + 4))->fn_00448490((u32)source + 4);
    self[0x1c] = source[0x1c];
    *(u32 *)(self + 0x1d) = *(u32 *)(source + 0x1d);
    *(u16 *)(self + 0x21) = *(u16 *)(source + 0x21);
    return (u32)self;
}
