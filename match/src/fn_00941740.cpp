#include "match.h"


u32 fn_00941740(u32 address, u32 offset)
{
    u32 base;
    base = *(u32 *)(address + 12u);
    *(u32 *)(address + 4u) = base + offset;
    return address;
}
