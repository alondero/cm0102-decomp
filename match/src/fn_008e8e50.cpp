#include "match.h"

struct T {
    s32 fn_008e8c40(s32, s32);
    u32 fn_008e8e50(s32, s32);
};

u32 T::fn_008e8e50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    for (v1 = 0; v1 < *(s8 *)(self + 8); v1 = v1 + 1) {
        if (((T *)self)->fn_008e8c40(a1, *(s32 *)(self + 4) + v1 * 12) != 0) {
            if (a2 != 0) {
                *(s32 *)a2 = *(s32 *)(self + 4) + v1 * 12;
            }
            return 1;
        }
    }
    v2 = *(s8 *)(self + 8);
    if (v2 == 0) {
        if (a2 != 0) {
            *(s32 *)a2 = 0;
        }
        return 1;
    }
    return 0;
}
