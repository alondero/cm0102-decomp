#include "match.h"

struct T {
    void fn_0040a550(s32);
    void fn_00768310(s32);
};

void T::fn_0040a550(s32 a1)
{
    s32 self = (s32)this;
    ((T *)self)->fn_00768310(a1);
}
