#include "match.h"

struct T {
    u32 fn_00448490(u32);
    u32 fn_004a1f70(u8 *);
};

u32 T::fn_004a1f70(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    self[1] = source[1];
    ((T *)((u32)self + 2))->fn_00448490((u32)source + 2);
    *(u32 *)(self + 0x1a) = *(u32 *)(source + 0x1a);
    *(u16 *)(self + 0x1e) = *(u16 *)(source + 0x1e);
    return (u32)self;
}
