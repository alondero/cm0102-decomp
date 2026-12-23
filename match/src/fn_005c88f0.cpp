#include "match.h"

struct T {
    s32 fn_004a7f20(s32, s32);
    u32 fn_005c88f0(s32, s32);
    s32 fn_0068d1b0();
};

u32 T::fn_005c88f0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = 0;
    if (*(s32 *)(self + 0x34c8) == 0) {
        return *(s32 *)(self + 0x34c8);
    }
    *(s32 *)(*(s32 *)(self + 0x34c8) + 10) = *(s32 *)(*(s32 *)(self + 0x34c8) + 2);
    for (v1 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0(); v1 != 0; v1 = ((T *)*(s32 *)(self + 0x34c8))->fn_0068d1b0()) {
            if (a1 != 0) {
                if (((T *)v1)->fn_004a7f20(*(s32 *)a1, *(s32 *)(a1 + 4)) != 0 && *(s32 *)(v1 + 12) == a2) {
                    if (v2 != 0 || *(s32 *)(v1 + 16) != 0 && *(s32 *)(v1 + 20) != 0) {
                        return v1;
                    }
                    v2 = v1;
                }
            } else {
                if (*(s32 *)(v1 + 12) == a2 && (*(s32 *)(v1 + 16) == 0 || *(s32 *)(v1 + 20) == 0) && *(s32 *)(v1 + 8) != 0) {
                    return v1;
                }
            }
    }
    return v2;
}
