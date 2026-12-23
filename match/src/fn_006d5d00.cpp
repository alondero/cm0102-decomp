#include "match.h"

struct T {
    u32 fn_006d5d00(s32, s32, s32, s32, s32, s32, s32);
    s32 fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
};

u32 T::fn_006d5d00(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    if (*(s16 *)(self + 8) == 0) {
        *(s16 *)(self + 8) = 11;
    } else {
        *(s16 *)(self + 8) = *(s16 *)(self + 8) - 1;
    }
    if (*(s16 *)(self + 6) > 0 && *(s16 *)(self + *(s16 *)(self + 6) * 14 + 1810) == *(s16 *)(self + *(s16 *)(self + 8) * 14 + 48)) {
        *(s16 *)(self + 6) = *(s16 *)(self + 6) - 1;
    }
    return ((T *)self)->fn_006d6f70(a1, a2, a3, a4, a5, a6, a7);
}
