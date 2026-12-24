#include "match.h"

struct T {
    u8 fn_006cd3d0(s8, s32, s32, s16, s8, s8, s8);
    s8 fn_0070dfd0(s16, s32, s8, u8);
};

u8 T::fn_006cd3d0(s8 a1, s32 a2, s32 a3, s16 a4, s8 a5, s8 a6, s8 a7)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    v3 = 0;
    v3 = 0;
    for (v2 = 0; v2 < *(s8 *)(a1 + a2 + 88); v2 = v2 + 1) {
        v1 = *(s32 *)(a2 + a1 * 44 + v2 * 4);
        if (*(s8 *)(v1 + 43) <= 1 && *(s8 *)(v1 + 25) >= 0) {
            if (a5 == 2) {
                v3 = v3 + 1;
            } else {
                v4 = ((T *)v1)->fn_0070dfd0(a4, a3, a6, a7);
                switch (v4) {
                default:
                    break;
                case 2:
                    *(s32 *)(self + 0xf5ae) = v1;
                    return 2;
                case 1:
                    *(s8 *)(v1 + 18) += 1;
                    *(s32 *)(self + 0xf5ae) = v1;
                    return 1;
                }
            }
        }
    }
    return v3;
}
