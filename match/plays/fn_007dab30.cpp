#include "match.h"

struct T {
    u32 fn_007dab30(s32, s32);
};

u32 T::fn_007dab30(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    v2 = 0;
    v1 = 0;
    v4 = 0;
    while (1) {
        v3 = *(s8 *)(v1 + a1);
        v1 = v1 + 1;
        if (v3 == 34) {
            if (v4 == 0) {
                v4 = 1;
            } else {
                break;
            }
        } else if (v3 != 32 && v3 != 13 || v2 != 0) {
            if (v3 == 10) {
                if (v2 == 0) {
                    continue;
                }
            } else if (v3 == 0) {
                break;
            }
            if (v2 <= 97) {
                if (v4 != 0) {
                    *(s8 *)(v2 + a2) = v3;
                    v2 = v2 + 1;
                }
            } else {
                break;
            }
        }
    }
    *(s8 *)(v2 + a2) = 0;
    return v1 + a1 + 1;
}
