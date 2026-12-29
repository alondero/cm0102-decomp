#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_queue_entry(u8 *);  // fn_007a8b70
};

u32 T::copy_queue_entry(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    *(u32 *)self = *(u32 *)source;
    ((T *)(u32 *)(self + 4))->copy_date(temporary, (u16 *)(source + 4));
    return (u32)self;
}
