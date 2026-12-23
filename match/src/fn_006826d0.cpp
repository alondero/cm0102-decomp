#include "match.h"

struct T {
    u32 fn_006826d0(u32);
};

u32 T::fn_006826d0(u32 arg)
{
    void *self = (void *)this;
    u32 scaled;
    scaled = arg * 0x3b;
    return *(u32 *)((u8 *)self + 0xb1) + scaled;
}
