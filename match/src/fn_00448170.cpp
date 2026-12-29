#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_dated_pair(u8 *);  // fn_00448170
};

u32 T::copy_dated_pair(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    *(u32 *)self = *(u32 *)source;
    ((T *)(u32 *)(self + 4))->copy_date(temporary, (u16 *)(source + 4));
    ((T *)(u32 *)(self + 0xc))->copy_date(temporary, (u16 *)(source + 0xc));
    return (u32)self;
}
