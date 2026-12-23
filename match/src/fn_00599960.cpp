#include "match.h"

struct T {
    void fn_00599960(s32);
};

void T::fn_00599960(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 152) += a1;
    *(s32 *)(self + 312) += a1;
    *(s64 *)self -= a1;
}
