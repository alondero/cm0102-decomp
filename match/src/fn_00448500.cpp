#include "match.h"

struct T {
    u32 fn_00448490(u8 *);
    u32 fn_00448500(u8 *);
};

u32 T::fn_00448500(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    self[1] = source[1];
    ((T *)(self + 2))->fn_00448490(source + 2);
    *(u16 *)(self + 0x1a) = *(u16 *)(source + 0x1a);
    return (u32)self;
}
