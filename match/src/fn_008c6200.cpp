#include "match.h"

struct T {
    u32 fn_008c6200(u32);
};

u32 T::fn_008c6200(u32 index)
{
    void *self = (void *)this;
    u32 address;
    u32 count;
    u32 base;
    address = (u32)self;
    count = *(u32 *)(address + 0x10u);
    if ((s32)index < (s32)count) {
        return *(u32 *)(address + 0xcu) + index * 4u;
    }
    return *(u32 *)(address + 0xcu);
}
