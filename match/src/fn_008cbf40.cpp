#include "match.h"

struct T {
    void fn_00417c10(u32 *, u16 *);
    u32 fn_008cbf40(u8 *);
};

u32 T::fn_008cbf40(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    ((T *)(u32 *)self)->fn_00417c10(temporary, (u16 *)source);
    *(u32 *)(self + 8u) = *(u32 *)(source + 8u);
    return (u32)self;
}
