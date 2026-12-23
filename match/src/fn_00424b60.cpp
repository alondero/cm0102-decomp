#include "match.h"

struct T {
    void fn_00424b60(s32);
    void fn_00769c70(s32, s32);
};

void T::fn_00424b60(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 4);
    if (a1 == *(s32 *)(v1 + 8) || a1 == *(s32 *)(v1 + 24) || a1 == *(s32 *)(v1 + 36)) {
        ((T *)self)->fn_00769c70(*(s32 *)*(s32 *)(a1 + 9), a1);
    }
}
