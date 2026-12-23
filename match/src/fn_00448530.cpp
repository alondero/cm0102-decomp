#include "match.h"

struct T {
    u32 fn_00448490(u8 *);
    u32 fn_00448530(u8 *);
};

u32 T::fn_00448530(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u16 *)self = *(u16 *)source;
    ((T *)(self + 2))->fn_00448490(source + 2);
    return (u32)self;
}
