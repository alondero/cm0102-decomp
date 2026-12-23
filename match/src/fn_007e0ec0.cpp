#include "match.h"

struct T {
    void fn_007e0ec0();
};

void T::fn_007e0ec0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    v2 = *(s32 *)(self + 11);
    for (v1 = 0; v1 < *(s32 *)(self + 19); v1 = v1 + 1) {
        *(s16 *)(v2 + v1 * 14 + 8) = 0;
    }
}
