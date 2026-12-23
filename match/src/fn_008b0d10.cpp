#include "match.h"

struct T {
    u8 fn_008b0d10(s8);
    s8 fn_008b5000(s32, s32, s32);
};

u8 T::fn_008b0d10(s8 a1)
{
    s32 self = (s32)this;
    if (a1 == -1) {
        return ((T *)(*(s8 *)(self + 2009) * 155 + self + 250))->fn_008b5000(0, self, 0);
    }
    return ((T *)(a1 * 155 + self + 250))->fn_008b5000(0, self, 0);
}
