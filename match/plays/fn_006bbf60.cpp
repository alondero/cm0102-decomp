#include "match.h"

struct T {
    s8 fn_005b57c0(s32);
    void fn_005b5910(s32, s32);
    s8 fn_006bbf60();
    s8 fn_006d4330(s32, s32);
};

s8 T::fn_006bbf60()
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s8 v6;
    v2 = 0;
    v3 = self + 0x91e2;
    v5 = self + 0x47af;
    do {
        v1 = 0;
        do {
            v6 = *(s8 *)v5;
            if (v6 >= 0 && (s8)(((T *)v3)->fn_005b57c0(v6) & 16) != 0 && (s8)(((T *)v3)->fn_005b57c0(*(s8 *)v5) & 4) != 0) {
                v4 = ((T *)self)->fn_006d4330(v2, v1);
                ((T *)v3)->fn_005b5910(*(s8 *)v5, *(s32 *)(self + v4 * 446 + (v2 == 0) * 0x22d8 + 0x47ff));
            }
            v5 = v5 + 446;
            v1 = v1 + 1;
        } while (v1 < 20);
        v2 = v2 + 1;
        v3 = v3 + 0x18e3;
    } while (v2 < 2);
    return v1;
}
