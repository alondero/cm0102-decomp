#include "match.h"

struct T {
    void fn_00579af0(s32);
    void fn_00769c70(s32, s32);
};

void T::fn_00579af0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 4);
    if (a1 == *(s32 *)(v1 + 8) || a1 == *(s32 *)(v1 + 32) || a1 == *(s32 *)(v1 + 56) || a1 == *(s32 *)(v1 + 80) || (s8)(*(s8 *)(*(s32 *)(self + 14) + 284) & 4) != 0 && a1 == *(s32 *)(v1 + 104)) {
        ((T *)self)->fn_00769c70(*(s32 *)*(s32 *)(a1 + 9), a1);
    }
}
