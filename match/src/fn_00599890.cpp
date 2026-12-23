#include "match.h"

struct T {
    void fn_00599890(s64);
};

void T::fn_00599890(s64 a1)
{
    s32 self = (s32)this;
    *(s64 *)(self + 112) += a1;
    *(s64 *)(self + 272) += a1;
    *(s64 *)self -= a1;
}
