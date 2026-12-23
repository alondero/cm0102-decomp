#include "match.h"

struct T {
    s8 fn_00521e00(s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };

s8 T::fn_00521e00(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s8 *)(self + 177) == 0) {
        return 0;
    }
    if (a1 == 1 && *(s8 *)(self + 68) == -1) {
        v1 = 0;
        while (v1 <= *(s32 *)(self + 48)) {
            if (((V10_0 *)*(s32 *)(*(s32 *)(self + 12) + v1 * 4))->call(0, 1) == 0) {
                goto L8_l;
            }
            v1 = v1 + 1;
        }
        if (*(s32 *)(self + 48) >= *(s32 *)(self + 44) - 1) {
            goto L9_l;
        }
    L8_l:;
        ;
        return 0;
    }
L9_l:;
    ;
    return 1;
}
