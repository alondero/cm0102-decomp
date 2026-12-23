#include "match.h"

struct T {
    u32 fn_008aa9d0(s8, s32, s32);
};

u32 T::fn_008aa9d0(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    if (a1 >= 0) {
        if (a1 <= 19) {
            if (a3 != 0 && *(s32 *)(self + 3557) == 0) {
                return 0;
            }
            v2 = *(s32 *)(self + 4);
            if (v2 != 0) {
                if (a3 != 0) {
                    v1 = v2 + a1 * 446 + *(s8 *)(self + 3562) * 0x22d8 + 0x4796;
                } else {
                    v1 = self + a1 * 446 + 0x2735;
                }
                v3 = *(s8 *)(v1 + 25);
                if (v3 < 0) {
                    if (*(s8 *)(v2 + 0x8eb3) == 0) {
                        if (v3 != -2) {
                            return 0;
                        }
                    } else {
                        return 0;
                    }
                }
                if (a2 != 0) {
                    *(s8 *)a2 = v3;
                    if (v3 == -2) {
                        *(s8 *)a2 = *(s8 *)(v1 + 26);
                    }
                }
                return 1;
            }
            if (a1 < 11) {
                if (a2 != 0) {
                    *(s8 *)a2 = a1;
                }
                return 1;
            }
        }
    }
    return 0;
}
