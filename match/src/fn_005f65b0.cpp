#include "match.h"

struct T {
    s32 fn_005f65b0(s32, s32);
    void fn_005f6ad0(s8);
    void fn_00685d30(s32, s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32, s32); };

s32 T::fn_005f65b0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s16 v3;
    ((T *)self)->fn_00685d30(a1, a2);
    if (*(s8 *)(a1 + 66) == -1) {
        v3 = *(s16 *)(a1 + 52);
        if (v3 < 8) {
            *(s8 *)(a1 + 66) = 0;
        } else {
            if (v3 < 16) {
                *(s8 *)(a1 + 66) = 1;
            } else {
                *(s8 *)(a1 + 66) = v3 >= 26 ? 3 : 2;
            }
        }
        if (*(s32 *)(self + 48) < *(s8 *)(a1 + 66)) {
            do {
                ((T *)self)->fn_005f6ad0((s8)(*(s8 *)(self + 48) + 1));
            } while (*(s32 *)(self + 48) < *(s8 *)(a1 + 66));
        }
        v1 = *(s32 *)(self + 8);
        *(s32 *)(self + 8) = 0;
        ((V4_0 *)*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(a1 + 66) * 4))->call(a1, a2);
        *(s32 *)(self + 8) = v1;
        *(s8 *)(a1 + 66) = -1;
    }
    return 1;
}
