#include "match.h"


u32 fn_00941620(u32 address)
{
    u32 first;
    u32 second;
    first = *(u32 *)(address + 8u);
    second = *(u32 *)(address + 12u);
    return first - second;
}
