#include "match.h"

extern "C" u8 g_009693c8[];
struct T {
    u32 fn_0048c580();
    u32 fn_00518640();
};

u32 T::fn_00518640()
{
    u32 self = (u32)this;
    ((T *)(void *)self)->fn_0048c580();
    *(u32 *)self = (u32)g_009693c8;
    *(u8 *)(self + 0xabu) = 0;
    *(u8 *)(self + 0xacu) = 0;
    *(u8 *)(self + 0x43u) = 1;
    return self;
}
