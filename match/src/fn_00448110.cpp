#include "match.h"

struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
    u32 copy_match_record(u32);  // fn_00448110
};

u32 T::copy_match_record(u32 src)
{
    u32 self = (u32)this;
    u32 scratch[2];
    ((T *)(u32 *)self)->copy_date(scratch, (u16 *)src);
    *(u32 *)(self + 0x08u) = *(u32 *)(src + 0x08u);
    *(u16 *)(self + 0x0cu) = *(u16 *)(src + 0x0cu);
    *(u16 *)(self + 0x0eu) = *(u16 *)(src + 0x0eu);
    *(u8 *)(self + 0x10u) = *(u8 *)(src + 0x10u);
    *(u32 *)(self + 0x11u) = *(u32 *)(src + 0x11u);
    *(u32 *)(self + 0x15u) = *(u32 *)(src + 0x15u);
    *(u8 *)(self + 0x19u) = *(u8 *)(src + 0x19u);
    *(u8 *)(self + 0x1au) = *(u8 *)(src + 0x1au);
    *(u32 *)(self + 0x1bu) = *(u32 *)(src + 0x1bu);
    return self;
}
