#include "match.h"

struct T {
    s32 fn_00422c50(s32, s32);
    s8 fn_00422cf0(u8, u16, s32);
    void fn_00685d30(s32, s32);
};
struct V4_0 { virtual void v0(); virtual void call(s32, s32); };

s32 T::fn_00422c50(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    s16 v4;
    ((T *)self)->fn_00685d30(a1, a2);
    v1 = *(s8 *)(a1 + 66);
    if (v1 == -1 || v1 == 0) {
    v4 = *(s16 *)(a1 + 52);
    if (v4 < 10) {
        v3 = 1;
    } else {
        v3 = v4 >= 20 ? 3 : 2;
    }
    *(s8 *)(a1 + 66) = ((T *)self)->fn_00422cf0(v3, *(s16 *)(a1 + 50), 1);
    v2 = *(s32 *)(self + 8);
    *(s32 *)(self + 8) = 0;
    ((V4_0 *)*(s32 *)(*(s32 *)(self + 12) + *(s8 *)(a1 + 66) * 4))->call(a1, a2);
    *(s32 *)(self + 8) = v2;
    *(s8 *)(a1 + 66) = v1;
    
    }
    return 1;
}
