#include "match.h"

struct T {
    u8 fn_006cd330(s8, s32, s32, s16, s8, s8, s8);
    s8 fn_006f5c30(s16, s8, s32, s8);
};

u8 T::fn_006cd330(s8 a1, s32 a2, s32 a3, s16 a4, s8 a5, s8 a6, s8 a7)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    v1 = 0;
    v1 = 0;
    for (v2 = 0; v2 < *(s8 *)(a1 + a2 + 88); v2 = v2 + 1) {
        v3 = *(s32 *)(a2 + a1 * 44 + v2 * 4);
        if (*(s8 *)(v3 + 43) <= 1 && *(s8 *)(v3 + 25) >= 0) {
            if (a7 == 2) {
                v1 = v1 + 1;
            } else {
                if (((T *)v3)->fn_006f5c30(a4, a5, a3, a6) != 0) {
                    *(s8 *)(self + 422) = 0;
                    *(s8 *)(self + 421) = 0;
                    return 1;
                }
            }
        }
    }
    return v1;
}
