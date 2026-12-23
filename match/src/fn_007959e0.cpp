#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    u32 fn_007959e0(u32);
};

u32 T::fn_007959e0(u32 entry)
{
    u32 self = (u32)this;
    u32 count;
    u32 index;
    u32 result;
    count = *(u32 *)g_00ae2364;
    index = *(u32 *)entry;
    result = count - index - 1u;
    if ((s32)result < 0 || (s32)result >= 16) {
        return 0;
    }
    return self + result * 255u + 0x80u;
}
