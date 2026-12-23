#include "match.h"

struct T {
    void fn_006847c0(s32, s32);
    void fn_007f2d20(s32, s32);
    void fn_007f2d90();
};

void T::fn_007f2d20(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 v1;
    if (a2 != 0 && *(s16 *)(self + 60) == 3) {
        for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
            if (*(s8 *)(v1 * 59 + *(s32 *)(self + 177) + 17) < 33) {
                goto L7_l;
            }
        }
        ((T *)self)->fn_007f2d90();
    }
L7_l:;
    ;
    ((T *)self)->fn_006847c0(a1, a2);
}
