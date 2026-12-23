#include "match.h"

struct T {
    u32 fn_008e7ef0();
};

u32 T::fn_008e7ef0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 53);
    v2 = 0;
    if (v3 > 0) {
        v2 = v3;
    }
    v1 = *(s32 *)(self + 58);
    if (v1 > 0) {
        return v2 + v1;
    }
    return v2;
}
