#include "match.h"

struct T {
    void fn_00685d30(s32, s32);
    s32 fn_009099d0(s32, s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32, s32); };

s32 T::fn_009099d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s8 *)(a1 + 66) < 2) {
        *(s8 *)(a1 + 66) = -1;
    }
    ((T *)self)->fn_00685d30(a1, a2);
    if (*(s32 *)(self + 48) == 1) {
        v1 = *(s32 *)(self + 8);
        *(s32 *)(self + 8) = 0;
        *(s8 *)(a1 + 66) = 0;
        ((V4_0 *)*(s32 *)*(s32 *)(self + 12))->call(a1, a2);
        *(s8 *)(a1 + 66) = 1;
        ((V4_0 *)*(s32 *)(*(s32 *)(self + 12) + 4))->call(a1, a2);
        *(s32 *)(self + 8) = v1;
    }
    return 1;
}
