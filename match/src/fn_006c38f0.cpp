#include "match.h"

struct T {
    s16 fn_006c38f0(s32);
};

s16 T::fn_006c38f0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(a1 + 25);
    if (v1 >= 0 && v1 <= 10) {
        return *(s16 *)(*(s32 *)(self + *(s8 *)(a1 + 39) * 4 + 0x8ec4) + v1 * 2);
    }
    return 0;
}
