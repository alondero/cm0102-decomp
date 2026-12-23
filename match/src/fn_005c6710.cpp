#include "match.h"

extern "C" u8 g_00ae2378[];
struct T {
    u32 fn_005c6710(s32);
};

u32 T::fn_005c6710(s32 a1)
{
    s32 self = (s32)this;
    if (a1 == *(s32 *)(self + 4)) {
        return 1;
    }
    return *(s32 *)a1 >= *(s32 *)g_00ae2378 - 127;
}
