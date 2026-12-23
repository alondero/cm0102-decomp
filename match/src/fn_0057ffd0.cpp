#include "match.h"

struct T {
    void fn_0057ffd0(s32, s32);
    void fn_00685d30(s32, s32);
    void fn_0068d0d0(s32, s16);
};

void T::fn_0057ffd0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    if (*(s8 *)(a1 + 66) <= *(s8 *)(self + 255)) {
        ((T *)*(s32 *)(self + 16))->fn_0068d0d0(a1, 79);
    }
    ((T *)self)->fn_00685d30(a1, a2);
}
