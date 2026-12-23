#include "match.h"

struct T {
    s32 fn_006f09f0(s8, s8, s32, s32, s32);
    s32 fn_006f46b0(s8, s8);
    u32 fn_006f5b80(s8);
};

u32 T::fn_006f5b80(s8 a1)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(self + 259);
    if (*(s8 *)(self + 39) == 1) {
        if (v1 < 11) {
            v1 = v1 + 1;
        }
        if (a1 != 0) {
            return ((T *)self)->fn_006f46b0(*(s8 *)(self + 258), (s8)(*(s8 *)(*(s32 *)(self + 414) + 0x8eb0) + 1));
        }
        return ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), v1, -1, 0, 0);
    }
    if (v1 > 0) {
        v1 = v1 - 1;
    }
    if (a1 != 0) {
        return ((T *)self)->fn_006f46b0(*(s8 *)(self + 258), (s8)(*(s8 *)(*(s32 *)(self + 414) + 0x8eaf) - 1));
    }
    return ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), v1, -1, 0, 0);
}
