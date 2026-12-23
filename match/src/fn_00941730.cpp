#include "match.h"


u32 fn_00941730(u32 address)
{
    u32 value;
    value = *(u32 *)(address + 0xcu);
    *(u32 *)(address + 4u) = value;
    return address;
}
