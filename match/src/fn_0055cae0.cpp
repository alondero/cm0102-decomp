#include "match.h"

struct T {
    u32 fn_0055cae0(s32, s8, s8);
};

u32 T::fn_0055cae0(s32 a1, s8 a2, s8 a3)
{
    s32 self = (s32)this;
    if (*(s8 *)(a2 * 5 + a1 * 29 + *(s32 *)(self + 20)) == a3) {
        return *(s32 *)(a2 * 5 + a1 * 29 + *(s32 *)(self + 20) + 1);
    }
    return -1;
}
