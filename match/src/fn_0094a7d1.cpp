#include "match.h"
#pragma optimize("s", on)

extern "C" bool fn_0094fa73(u8, u32);
extern "C" u32 fn_0094faa0(s8, u32);

extern "C" s16 fn_0094a7d1(u32 flag, u32 destination, int input)
{
    u32 scratch[2];
    u32 local;
    if (flag) {
        fn_0094fa73((u32)scratch, input);
        *(u32 *)destination = scratch[0];
        *(u32 *)(destination + 4u) = scratch[1];
    } else {
        fn_0094faa0((u32)&(input), input);
        *(u32 *)destination = local;
    }
    return destination;
}
