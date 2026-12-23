#include "match.h"

struct T {
    void fn_007feb20(u32, u32, u32, u32, u32, u32, u32);
};

void T::fn_007feb20(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g)
{
    u32 self = (u32)this;
    u32 eax;
    u32 edx;
    eax = a;
    edx = b;
    *(u32 *)(self + 0x37d4u) = eax;
    eax = c;
    *(u32 *)(self + 0x37d8u) = edx;
    edx = d;
    *(u32 *)(self + 0x37dcu) = eax;
    eax = e;
    *(u32 *)(self + 0x37e0u) = edx;
    edx = f;
    *(u32 *)(self + 0x37e4u) = eax;
    eax = eax & 0xffff0000u | (u16)g;
    *(u32 *)(self + 0x37e8u) = edx;
    *(u16 *)(self + 0x37ecu) = (u16)eax;
    eax;
}
