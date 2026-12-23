#include "match.h"

s16 fn_006e1cf0(s32, s32, s32);
struct T {
    s8 fn_006e1a40();
};

s8 T::fn_006e1a40()
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    v3 = 0;
    v1 = -1;
    v2 = 0;
    v5 = *(s32 *)(self + 35);
    do {
        if (*(s8 *)(v5 + 25) >= 0) {
            v4 = fn_006e1cf0(0, v5, *(s32 *)(self + 47));
            if (v1 == -1 || v4 > v3) {
                v3 = v4;
                v1 = v2;
            }
        }
        v2 = v2 + 1;
        v5 = v5 + 446;
    } while (v2 < 20);
    return v1;
}
