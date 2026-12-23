#include "match.h"

struct T {
    void fn_00417c10(u32 *, u16 *);
    u32 fn_007af580(u32);
};

u32 T::fn_007af580(u32 src)
{
    u32 self = (u32)this;
    u32 scratch[2];
    *(u32 *)(self + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(self + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(self + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(self + 0x0c) = *(u32 *)(src + 0x0c);
    ((T *)(u32 *)(self + 0x10))->fn_00417c10(scratch, (u16 *)(src + 0x10));
    ((T *)(u32 *)(self + 0x18))->fn_00417c10(scratch, (u16 *)(src + 0x18));
    *(u8 *)(self + 0x20) = *(u8 *)(src + 0x20);
    *(u32 *)(self + 0x21) = *(u32 *)(src + 0x21);
    *(u32 *)(self + 0x25) = *(u32 *)(src + 0x25);
    *(u8 *)(self + 0x29) = *(u8 *)(src + 0x29);
    *(u8 *)(self + 0x2a) = *(u8 *)(src + 0x2a);
    *(u8 *)(self + 0x2b) = *(u8 *)(src + 0x2b);
    *(u8 *)(self + 0x2c) = *(u8 *)(src + 0x2c);
    return self;
}
