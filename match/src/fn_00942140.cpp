#include "match.h"

void fn_009445d0(u32, u32);

void fn_00942140(u32 param_1)
{
    u32 value;
    u32 first;
    u32 slot;
    u32 k;
    if (param_1 == 0) {
        return;
    }
    value = *(u32 *)(param_1 + 0xa4);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    value = *(u32 *)(param_1 + 0x18);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    value = *(u32 *)(param_1 + 0x1c);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    value = *(u32 *)(param_1 + 0x20);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    value = *(u32 *)(param_1 + 0xa8);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    value = *(u32 *)(param_1 + 0xac);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    slot = param_1 + 0xb4;
    for (k = 0; k < 2; k++) {
        value = *(u32 *)slot;
        first = *(u32 *)(param_1 + 0);
        fn_009445d0(first, value);
        slot += 4;
    }
    value = *(u32 *)(param_1 + 0x14);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    value = *(u32 *)(param_1 + 0xc);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    value = *(u32 *)(param_1 + 0xf4);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, value);
    first = *(u32 *)(param_1 + 0);
    fn_009445d0(first, param_1);
}
