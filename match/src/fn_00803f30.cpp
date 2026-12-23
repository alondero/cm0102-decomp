#include "match.h"

struct T {
    s16 fn_0055f990(u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32, u32);
    void fn_00803f30(u32, u32, u32);
};

void T::fn_00803f30(u32 arg1, u32 arg2, u32 arg3)
{
    u32 self = (u32)this;
    s32 index;
    u32 offset;
    u32 receiver;
    index = (s32)*(s16 *)(self + 0x382au);
    offset = (u32)index * 3u << 8;
    receiver = *(u32 *)(self + 0x7fcu + offset);
    ((T *)(s32)receiver)->fn_0055f990(1u, 0x64u, 0xau, 0x316u, 0x46u, 0u, 0u, 0x30u, arg1, 0u, 0xcu, 7u, arg2, arg3, 0u, 0u, 0u, 0xffffffffu);
}
