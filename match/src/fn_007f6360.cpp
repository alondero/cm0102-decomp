#include "match.h"

struct T {
    void fn_00769c70(s32, s32);
    void fn_007f6360(s32);
};

void T::fn_007f6360(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 4);
    if (a1 == *(s32 *)(v1 + 12) || a1 == *(s32 *)(v1 + 36) || a1 == *(s32 *)(v1 + 60) || a1 == *(s32 *)(v1 + 84)) {
        ((T *)self)->fn_00769c70(*(s32 *)*(s32 *)(a1 + 9), a1);
    }
}
