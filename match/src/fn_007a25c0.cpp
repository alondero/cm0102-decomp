#include "match.h"

struct T {
    u8 fn_007a25c0(s32);
};

u8 T::fn_007a25c0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    if (a1 != 0) {
        v3 = *(s32 *)(a1 + 97);
        if (v3 != 0) {
            v1 = *(s8 *)(a1 + 24);
            if (*(s8 *)(v3 + 15) == 20) {
                v2 = 33;
            } else {
                if (*(s8 *)(v3 + 17) != 20 && *(s8 *)(v3 + 18) != 20) {
                    if (*(s8 *)(v3 + 19) != 20 && *(s8 *)(v3 + 20) != 20) {
                        v2 = 28;
                    } else {
                        v2 = 29;
                    }
                } else {
                    v2 = 31;
                }
            }
            if ((float)v1 > (float)v2 * 1.1 && v1 > 32) {
                return 4;
            }
            if (v1 < 18) {
                return 1;
            }
            if (v1 < 24) {
                return 2;
            }
            return 8;
        }
    }
    return 0;
}
