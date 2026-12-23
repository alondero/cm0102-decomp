#include "match.h"

struct T {
    void fn_00599920(s32);
};

void T::fn_00599920(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 144) += a1;
    *(s32 *)(self + 304) += a1;
    *(s64 *)self -= a1;
}
