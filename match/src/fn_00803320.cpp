#include "match.h"

struct T {
    s32 fn_004032e0();
    u32 fn_00803320(s16);
};

u32 T::fn_00803320(s16 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    v1 = *(s16 *)(self + 0x382a);
    if (*(s16 *)(v1 * 768 + self + 2004) == 0) {
        v2 = *(s32 *)(v1 * 768 + self + 2044);
        if (a1 != -1) {
            return ((T *)(a1 * 3057 + v2 + 4))->fn_004032e0();
        }
        return 0;
    }
    if (a1 == *(s16 *)(v1 * 768 + self + 2038)) {
        return *(s32 *)(v1 * 768 + self + 2040);
    }
    return 0;
}
