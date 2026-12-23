#include "match.h"

struct T {
    s32 fn_00405c50(s32, s32);
    void fn_00685d30(s32, s32);
};

s32 T::fn_00405c50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    ((T *)self)->fn_00685d30(a1, a2);
    v1 = *(s32 *)(self + 8);
    *(s32 *)(self + 8) = 0;
    v2 = *(s8 *)(a1 + 66);
    *(s8 *)(a1 + 66) = 1;
    ((T *)self)->fn_00685d30(a1, a2);
    *(s8 *)(a1 + 66) = v2;
    *(s32 *)(self + 8) = v1;
    return 1;
}
