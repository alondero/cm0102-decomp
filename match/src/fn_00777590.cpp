#include "match.h"

struct T {
    void fn_00417c10(u32 *, u16 *);
    u32 fn_00777590(u8 *);
};

u32 T::fn_00777590(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    ((T *)(u32 *)self)->fn_00417c10(temporary, (u16 *)source);
    *(self + 8u) = *(source + 8u);
    return (u32)self;
}
