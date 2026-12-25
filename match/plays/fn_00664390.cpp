#include "match.h"

s32 fn_004afce0(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00664390();
    s32 fn_006826d0(s32);
};
struct V30_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 call(); };

u32 T::fn_00664390()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if (*(s32 *)(self + 44) == 2) {
        v3 = *(s32 *)(self + 12);
        v2 = *(s32 *)*(s32 *)(*(s32 *)v3 + 177);
        v5 = ((T *)*(s32 *)(v3 + 4))->fn_006826d0(1);
        if (*(s16 *)(v5 + 25) > *(s16 *)(((T *)*(s32 *)*(s32 *)(self + 12))->fn_006826d0(1) + 25)) {
            v4 = *(s32 *)(*(s32 *)(self + 12) + 4);
        } else {
            v4 = *(s32 *)*(s32 *)(self + 12);
        }
        v1 = ((T *)v4)->fn_006826d0(1);
        return fn_004afce0(self, v2, *(s32 *)v1, 0, 0);
    }
    return ((V30_0 *)*(s32 *)(*(s32 *)(self + 12) + 8))->call();
}
