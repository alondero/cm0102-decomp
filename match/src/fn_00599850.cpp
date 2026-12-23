#include "match.h"

struct T {
    void fn_00599850(s32);
};

void T::fn_00599850(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 136) += a1;
    *(s32 *)(self + 296) += a1;
    *(s64 *)self -= a1;
}
