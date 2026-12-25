#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    void fn_006cd770(s32, s32, s32, s32, s32, s32, s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006eecb0(s32);
    u32 fn_0070d430(s16);
    s8 fn_007172d0(s32);
};

#pragma optimize("p", on)
u32 T::fn_0070d430(s16 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    if (a1 <= 1000) {
        v5 = fn_0090cfc0((s32)((double)*(s8 *)(*(s32 *)(self + 109) + 33) + *(float *)(self + 165)));
        if (v5 < fn_0090cfc0(20)) {
            v4 = *(s8 *)(self + 262);
            v2 = self + 39;
            v3 = self + 46;
            v1 = self + 414;
            if (v4 > fn_0090cfc0(8)) {
                ((T *)*(s32 *)(*(s32 *)v1 + 0x8f7a))->fn_006d6f70(0x1fe3, *(s32 *)v1, *(s8 *)v3, *(s8 *)v2, -1, -1, 0);
                *(s8 *)(self + 43) += fn_0090cfc0(2);
                if (fn_0090cfc0(10) != 0) {
                    ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), 3, *(s8 *)(self + 39), 1, 1, 0);
                    return 0;
                }
                if (fn_0090cfc0(200) != 0) {
                    ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), 3, *(s8 *)(self + 39), 0, 1, 0);
                    return 0;
                }
                ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), 3, *(s8 *)(self + 39), 0, 1, self);
                return 0;
            }
            ((T *)*(s32 *)(*(s32 *)v1 + 0x8f7a))->fn_006d6f70(0x216f, *(s32 *)v1, *(s8 *)v3, *(s8 *)v2, -1, -1, 0);
            *(s8 *)(self + 43) += fn_0090cfc0(3);
            if (fn_0090cfc0(10) != 0) {
                ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, *(s8 *)(self + 39), 1, 1, 0);
            } else if (fn_0090cfc0(200) != 0) {
                ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, *(s8 *)(self + 39), 0, 1, 0);
            } else {
                ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), 1, *(s8 *)(self + 39), 0, 1, self);
            }
            *(s16 *)(self + 53) -= 250;
            if (fn_0090cfc0(*(s8 *)(*(s32 *)(self + 105) + 90) * 30 + 20) == 0 && ((T *)self)->fn_007172d0((s8)-fn_0090cfc0(3)) != 0) {
                ((T *)self)->fn_006eecb0(0);
            }
            return 0;
        }
    }
    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1fe2, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
    return 1;
}
