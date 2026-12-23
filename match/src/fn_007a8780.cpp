#include "match.h"

struct T {
    void fn_00417c10(u32 *, u16 *);
    u32 fn_007a8780(u32);
};

u32 T::fn_007a8780(u32 source)
{
    u32 self = (u32)this;
    u32 scratch[2];
    u32 value;
    u8 byte;
    value = *(u32 *)source;
    *(u32 *)self = value;
    value = *(u32 *)(source + 4);
    *(u32 *)(self + 4) = value;
    ((T *)(u32 *)(self + 8))->fn_00417c10(scratch, (u16 *)(source + 8));
    ((T *)(u32 *)(self + 0x10))->fn_00417c10(scratch, (u16 *)(source + 0x10));
    byte = *(u8 *)(source + 0x18);
    *(u8 *)(self + 0x18) = byte;
    byte = *(u8 *)(source + 0x19);
    *(u8 *)(self + 0x19) = byte;
    return self;
}
