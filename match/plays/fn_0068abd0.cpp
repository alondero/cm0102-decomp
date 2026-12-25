#include "match.h"

struct T {
    s32 fn_0068abd0(s32);
};

s32 T::fn_0068abd0(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    s16 v3;
    v2 = *(s32 *)(self + 177);
    for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
        if (*(s32 *)(v1 * 59 + v2) == a1) {
            return v2 + v1 * 59 != 0;
        }
    }
    return 0 != 0;
}
