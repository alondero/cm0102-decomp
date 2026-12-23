#include "match.h"

struct T {
    void fn_005999a0(s32);
};

void T::fn_005999a0(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 168) += a1;
    *(s32 *)(self + 328) += a1;
    *(s64 *)self += a1;
}
