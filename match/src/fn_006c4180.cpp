#include "match.h"

struct T {
    s8 fn_006c4180(s8, s8);
};

s8 T::fn_006c4180(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    if (a1 == 1) {
        return *(s8 *)(self + 0x8eb0) - a2;
    }
    return a2 - *(s8 *)(self + 0x8eaf);
}
