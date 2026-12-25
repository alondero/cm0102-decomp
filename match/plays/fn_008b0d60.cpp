#include "match.h"

struct T {
    void fn_008b0d60(s32, s32);
    s8 fn_008b5000(s32, s32, s32);
};

void T::fn_008b0d60(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    if (a1 != 0) {
        v2 = self + 2058;
        *(s32 *)a1 = v2;
        v1 = ((T *)(*(s8 *)(self + 2009) * 155 + self + 250))->fn_008b5000(v2, self, a2);
    } else {
        v1 = ((T *)(*(s8 *)(self + 2009) * 155 + self + 250))->fn_008b5000(0, self, 0);
    }
    *(s8 *)(self + 2072) = v1;
}
