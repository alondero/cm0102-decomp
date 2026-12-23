#include "match.h"

struct T {
    s32 fn_004a7f20(s32, s32);
    s32 fn_005c89a0(s8, s32);
};

s32 T::fn_005c89a0(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if (self + 177 != 0) {
        v1 = a1 * 105 + self + 177;
        if ((a2 == 0 || ((T *)(v1 + 4))->fn_004a7f20(*(s32 *)a2, *(s32 *)(a2 + 4)) != 0) && *(s32 *)v1 != 0) {
            return v1;
        }
    }
    return 0;
}
