#include "match.h"

struct T {
    u32 fn_00448110(u32);
    u32 fn_00448490(u8 *);
    u32 fn_00451570(u8 *);
};

u32 T::fn_00451570(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    ((T *)(self + 1))->fn_00448490(source + 1);
    ((T *)((u32)self + 0x19))->fn_00448110((u32)source + 0x19);
    return (u32)self;
}
