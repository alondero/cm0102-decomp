#include "match.h"

s32 fn_004b0700(s32);
struct T {
    void fn_005a96b0(s32, s32);
    void fn_007683a0(s32, s32);
};

void T::fn_005a96b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    if (fn_004b0700(*(s32 *)*(s32 *)(a1 + 20)) != 0) {
        ((T *)self)->fn_007683a0(a1, a2);
    }
}
