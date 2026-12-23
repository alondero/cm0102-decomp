#include "match.h"

struct T {
    void fn_0066e770(s32, s32);
    void fn_008e8a60(s32, s32);
};

void T::fn_0066e770(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    ((T *)self)->fn_008e8a60(a1, a2);
}
