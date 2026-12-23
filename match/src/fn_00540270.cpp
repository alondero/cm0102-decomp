#include "match.h"

u32 fn_0053dba0(u32, u32, u32, u32);
s32 fn_0090c1d0(u8 *, u8 *, s32, u32);

s32 fn_00540270(u32 *left, u32 *right)
{
    u8 buffers[4000];
    u32 first;
    u32 second;
    buffers[2000] = 0;
    first = *left;
    second = *right;
    if (first) {
        fn_0053dba0(first, (u32)(buffers + 2000), 2000, 1);
    }
    buffers[0] = 0;
    if (second) {
        fn_0053dba0(second, (u32)buffers, 2000, 1);
    }
    return fn_0090c1d0(buffers + 2000, buffers, 1, 0);
}
