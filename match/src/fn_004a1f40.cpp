#include "match.h"

struct T {
    u32 fn_00448490(u8 *);
    u32 fn_004a1f40(u8 *);
};

u32 T::fn_004a1f40(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    ((T *)(self + 1))->fn_00448490(source + 1);
    *(u32 *)(self + 0x19) = *(u32 *)(source + 0x19);
    *(u16 *)(self + 0x1d) = *(u16 *)(source + 0x1d);
    return (u32)self;
}
