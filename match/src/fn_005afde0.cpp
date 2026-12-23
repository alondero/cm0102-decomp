#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    u32 fn_005afde0(s32);
};

u32 T::fn_005afde0(s32 a1)
{
    s32 self = (s32)this;
    if (a1 == 0) {
        return a1;
    }
    return *(s32 *)(self + *(s32 *)g_00ae2364 * 4 - *(s32 *)a1 * 4 - 4);
}
