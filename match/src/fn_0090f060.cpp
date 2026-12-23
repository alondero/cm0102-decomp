#include "match.h"

struct T {
    void fn_00769c70(s32, s32);
    void fn_0090f060(s32);
};

void T::fn_0090f060(s32 a1)
{
    s32 self = (s32)this;
    if (a1 == *(s32 *)*(s32 *)(self + 4)) {
        ((T *)self)->fn_00769c70(*(s32 *)*(s32 *)(a1 + 9), a1);
    }
}
