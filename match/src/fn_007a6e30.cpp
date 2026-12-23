#include "match.h"

struct T {
    void fn_007a6e30(u32, u32, u32);
    void fn_007a82b0(u32);
};

void T::fn_007a6e30(u32 first, u32 second, u32 third)
{
    u32 self = (u32)this;
    u32 source;
    source = *(u32 *)(self + 0x1cu);
    *(u32 *)first = *(u32 *)source;
    source = *(u32 *)(self + 0x1cu);
    *(u32 *)second = *(u32 *)(source + 4u);
    source = *(u32 *)(self + 0x1cu);
    *(u32 *)third = *(u32 *)(source + 8u);
    ((T *)(void *)self)->fn_007a82b0(*(u32 *)first);
}
