#include "match.h"

struct T {
    double fn_004a2e10(s32, s32);
    s8 fn_00920260(s32);
};

s8 T::fn_00920260(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    v2 = (s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 19);
    if ((s8)(s32)((T *)*(s32 *)(self + 8))->fn_004a2e10(a1, 18) == 1) {
        if ((s8)(v2 - 1) != 0) {
            return -1;
        }
        return 0;
    }
    v1 = v2 == 1;
    return v1;
}
