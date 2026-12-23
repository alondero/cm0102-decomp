#include "match.h"

struct T {
    void fn_005a5930(s32);
};

void T::fn_005a5930(s32 a1)
{
    s32 self = (s32)this;
    if (a1 != 0) {
        *(s8 *)(*(s32 *)(self + 8) + *(s32 *)a1) = (s32)((double)*(s8 *)(*(s32 *)(self + 8) + *(s32 *)a1) * 0.5);
    }
}
