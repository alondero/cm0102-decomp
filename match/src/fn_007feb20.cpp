#include "game.h"

void Scrman::set_initial_page(u32 a, char *b, u32 c, char *d, u32 e, char *f, u32 g)
{
    u32 self = (u32)this;
    char *edx;
    u32 eax = a;
    edx = b;
    *(u32 *)(self + 0x37d4u) = eax;
    eax = c;
    *(u32 *)(self + 0x37d8u) = (u32)edx;
    edx = d;
    *(u32 *)(self + 0x37dcu) = eax;
    eax = e;
    *(u32 *)(self + 0x37e0u) = (u32)edx;
    edx = f;
    *(u32 *)(self + 0x37e4u) = eax;
    eax = eax & 0xffff0000u | (u16)g;
    *(u32 *)(self + 0x37e8u) = (u32)edx;
    *(u16 *)(self + 0x37ecu) = (u16)eax;
    eax;
}
