#include "match.h"

struct T {
    s16 fn_005b18a0(s32, s32, s32);
    void fn_005b1a00(s32, s32);
    s32 fn_005b1ba0(s32, s32, s16);
};

s16 T::fn_005b18a0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    if (*(s32 *)*(s32 *)self == 0) {
        return 0;
    }
    ((T *)self)->fn_005b1a00(a1, a2);
    v5 = 0;
    v1 = 0;
    v1 = 0;
    v3 = *(s16 *)a3;
    v5 = 0;
    if (v3 != 0) {
        do {
            v2 = ((T *)self)->fn_005b1ba0(a1, a2, v3);
            if (*(s16 *)(a3 + v5 * 2 + 2) != 0) {
                v1 = v1 + *(s32 *)(v2 + 24);
            } else {
                v1 = v1 + *(s32 *)(v2 + 8) * 0x10000 + *(s32 *)v2 * 1024 - 1;
            }
            v5 = v5 + 1;
            v3 = *(s16 *)(a3 + v5 * 2);
        } while (v3 != 0);
    }
    return v1 + 0x8000 >> 16;
}
