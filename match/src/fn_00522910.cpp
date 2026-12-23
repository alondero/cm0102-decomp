#include "match.h"

struct T {
    s32 fn_00522910(s32);
};

s32 T::fn_00522910(s32 a1)
{
    s32 self = (s32)this;
    s16 v1;
    for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
        if (*(s32 *)(*(s32 *)(self + 167) + v1 * 6) == a1) {
            return 1;
        }
    }
    return 0;
}
