#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_future_transfer(u8 *);  // fn_008cbf40
};

u32 T::copy_future_transfer(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    ((T *)(u32 *)self)->copy_date(temporary, (u16 *)source);
    *(u32 *)(self + 8u) = *(u32 *)(source + 8u);
    return (u32)self;
}
