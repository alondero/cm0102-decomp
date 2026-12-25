#include "match.h"

struct T {
    u32 fn_0085f7a0(s8);
};

u32 T::fn_0085f7a0(s8 a1)
{
    s32 self = (s32)this;
    if (a1 == 1) {
        *(s32 *)(self + 28) = 0;
        *(s8 *)(self + 32) = 0;
        *(s8 *)(a1 + self + 28) = 1;
        return a1;
    }
    *(s8 *)(self + 29) = 0;
    *(s8 *)(a1 + self + 28) = 1;
    return a1;
}
