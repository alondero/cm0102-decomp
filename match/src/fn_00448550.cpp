#include "match.h"

struct T {
    void fn_00417c10(u32, u32);
    u32 fn_00448550(u32);
};

u32 T::fn_00448550(u32 src)
{
    u32 self = (u32)this;
    u32 scratch[2];
    *(u32 *)(self + 0x00) = *(u32 *)(src + 0x00);
    *(u32 *)(self + 0x04) = *(u32 *)(src + 0x04);
    *(u32 *)(self + 0x08) = *(u32 *)(src + 0x08);
    *(u32 *)(self + 0x0c) = *(u32 *)(src + 0x0c);
    *(u32 *)(self + 0x10) = *(u32 *)(src + 0x10);
    ((T *)(self + 0x14))->fn_00417c10((u32)scratch, src + 0x14);
    *(u32 *)(self + 0x1c) = *(u32 *)(src + 0x1c);
    ((T *)(self + 0x20))->fn_00417c10((u32)scratch, src + 0x20);
    *(u8 *)(self + 0x28) = *(u8 *)(src + 0x28);
    return self;
}
