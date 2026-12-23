#include "match.h"

struct T {
    void fn_0068aa30();
};

void T::fn_0068aa30()
{
    s32 self = (s32)this;
    s16 v1;
    for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
        if (*(s32 *)(*(s32 *)(*(s32 *)(self + 177) + v1 * 59) + 87) == *(s32 *)(self + 4)) {
            *(s32 *)(*(s32 *)(*(s32 *)(self + 177) + v1 * 59) + 91) = *(s32 *)(self + 4);
            *(s8 *)(*(s32 *)(*(s32 *)(self + 177) + v1 * 59) + 95) = v1 + 1;
        }
    }
}
