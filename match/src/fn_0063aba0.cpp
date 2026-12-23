#include "match.h"

struct T {
    s8 fn_0063aba0(s32);
};

s8 T::fn_0063aba0(s32 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    v2 = *(s32 *)a1;
    v1 = 0;
    while (v1 < 10) {
        if (*(s32 *)(v1 * 5 + self + 238) == v2) {
            return *(s8 *)(v1 * 5 + self + 242);
        }
        v1 = v1 + 1;
    }
    return -1;
}
