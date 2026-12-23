#include "match.h"

struct T {
    void fn_005999e0(s32);
};

void T::fn_005999e0(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 128) += a1;
    *(s32 *)(self + 288) += a1;
    *(s64 *)self -= a1;
}
