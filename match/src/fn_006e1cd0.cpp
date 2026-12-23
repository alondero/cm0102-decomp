#include "match.h"

struct T {
    u32 fn_006e1cd0(s32);
};

u32 T::fn_006e1cd0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    v1 = *(s32 *)(self + 35);
    v2 = 0;
    while (1) {
        if (*(s32 *)(v1 + 105) != a1) {
            v2 = v2 + 1;
            v1 = v1 + 446;
            if (v2 >= 20) {
                break;
            }
        } else {
            return v1;
        }
    }
    return 0;
}
