#include "match.h"

struct T {
    u32 fn_005b5910(s8, s32);
};

u32 T::fn_005b5910(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    if (a2 != 0) {
        *(s32 *)(self + a1 * 4 + 1471) = *(s32 *)a2;
        *(s32 *)(self + 0x187f) = 0;
        return 1;
    }
    *(s32 *)(self + a1 * 4 + 1471) = -1;
    *(s32 *)(self + 0x187f) = 0;
    return 1;
}
