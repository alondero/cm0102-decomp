#include "match.h"

struct T {
    u32 fn_007feb70();
};

u32 T::fn_007feb70()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    v4 = *(s16 *)(self + 0x382a);
    v1 = 0;
    v3 = *(s16 *)(self + v4 * 2 + 0x380a);
    if (v3 > 0) {
        v1 = 0;
        v5 = v4 * 768 + self + 2034;
        v2 = v3;
        do {
            if (*(s32 *)(v5 - 4) == 0 && *(s32 *)v5 == 0) {
                v1 = v1 + 1;
            }
            v5 = v5 + 48;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    return v1;
}
