#include "match.h"

struct T {
    void fn_005998e0(s32);
};

void T::fn_005998e0(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 156) += a1;
    *(s32 *)(self + 316) += a1;
    *(s64 *)self -= a1;
}
