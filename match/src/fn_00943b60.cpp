#include "match.h"

u32 fn_00941580(u32);
u32 fn_009443a0(u32, u32);

u32 fn_00943b60(u32 owner, u32 input)
{
    u32 output;
    u32 value;
    output = fn_009443a0(owner, 0x14);
    *(u32 *)output = owner;
    value = fn_00941580(input);
    *(u32 *)(output + 4) = value;
    value = fn_00941580(input);
    *(u32 *)(output + 8) = value;
    value = fn_00941580(input);
    *(u32 *)(output + 0xc) = value;
    value = fn_00941580(input);
    *(u32 *)(output + 0x10) = value;
    return output;
}
