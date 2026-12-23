#include "match.h"

struct T {
    void fn_007672e0(s16);
};

void T::fn_007672e0(s16 a1)
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s8 *)(self + 161) > 0 && a1 != *(s16 *)(self + 38)) {
        for (v1 = 0; v1 < *(s8 *)(self + 161); v1 = v1 + 1) {
            *(s16 *)(self + v1 * 11 + 38) += 1;
            *(s32 *)(self + v1 * 11 + 29) = -1;
            *(s32 *)(self + v1 * 11 + 33) = -1;
        }
    }
}
