#include "match.h"

struct T {
    u32 fn_00448230(u8 *);
    u32 fn_00448490(u8 *);
};

u32 T::fn_00448230(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u32 *)self = *(u32 *)source;
    ((T *)(self + 4))->fn_00448490(source + 4);
    self[0x1c] = source[0x1c];
    *(u16 *)(self + 0x1d) = *(u16 *)(source + 0x1d);
    return (u32)self;
}
