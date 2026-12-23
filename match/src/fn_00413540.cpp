#include "match.h"

extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_00413540(s32);
    void fn_00931aa0(s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32); };

void T::fn_00413540(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v5 = *(s32 *)(self + 8);
    v3 = 30;
    do {
        v4 = *(s32 *)v5;
        if (v4 != 0) {
            ((V4_0 *)v4)->call(a1);
        }
        v5 = v5 + 4;
        v3 = v3 - 1;
    } while (v3 != 0);
    if (*(s32 *)(self + 220) != 0) {
        memset((s32 *)(self + 28), 0, 192);
        *(s32 *)(self + 220) = 0;
    }
    v2 = *(s32 *)(self + 16);
    if (v2 != 0) {
        ((T *)v2)->fn_00931aa0(a1);
    }
    v1 = *(s32 *)(self + 12);
    if (v1 != 0) {
        ((T *)v1)->fn_00931aa0(a1);
    }
}
