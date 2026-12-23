#include "match.h"

struct T {
    void fn_00417c10(u32 *, u16 *);
    u32 fn_007a8b70(u8 *);
};

u32 T::fn_007a8b70(u8 *source)
{
    u8 *self = (u8 *)this;
    u32 temporary[2];
    *(u32 *)self = *(u32 *)source;
    ((T *)(u32 *)(self + 4))->fn_00417c10(temporary, (u16 *)(source + 4));
    return (u32)self;
}
