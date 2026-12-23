#include "match.h"

struct T {
    void fn_008b0dc0(s32, s8);
};

void T::fn_008b0dc0(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = 0;
    while (1) {
        if (*(s32 *)(v1 * 5 + self) != a1) {
            v1 = v1 + 1;
            if (v1 >= 50) {
                break;
            }
        } else {
            *(s8 *)(v1 * 5 + self + 4) = a2;
            *(s32 *)(self + 2050) = 1;
            return;
        }
    }
}
