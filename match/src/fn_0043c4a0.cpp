#include "match.h"

struct T {
    void fn_0043c4a0(s32, s32);
    void fn_0068aad0(s32, s32);
};

void T::fn_0043c4a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    ((T *)self)->fn_0068aad0(a1, a2);
}
