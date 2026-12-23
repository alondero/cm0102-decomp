#include "match.h"

struct T {
    void fn_008b4f30(s8, s8);
};

void T::fn_008b4f30(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    *(s8 *)(a1 + self + 4) = a2;
    *(s32 *)(self + 147) = 0;
}
