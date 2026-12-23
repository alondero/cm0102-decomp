#include "match.h"

struct T {
    void fn_00599800(s64);
};

void T::fn_00599800(s64 a1)
{
    s32 self = (s32)this;
    *(s64 *)(self + 120) += a1;
    *(s64 *)(self + 280) += a1;
    *(s64 *)self += a1;
}
