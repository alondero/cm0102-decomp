#include "match.h"

struct T {
    void fn_005987c0(s32);
};

void T::fn_005987c0(s32 a1)
{
    s32 self = (s32)this;
    *(s32 *)(self + 184) += a1;
    *(s32 *)(self + 344) += a1;
    *(s64 *)self += a1;
}
