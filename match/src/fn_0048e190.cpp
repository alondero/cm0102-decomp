#include "match.h"

struct T {
    u32 fn_0048e190(s32, s32, s32);
};
struct V54_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual s32 call(s32, s32, s32); };

u32 T::fn_0048e190(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(a1 + 66);
    if (v1 == -1) {
        return ((V54_0 *)self)->call(a1, a2, a3);
    }
    self = *(s32 *)(*(s32 *)(self + 12) + v1 * 4);
    return ((V54_0 *)self)->call(a1, a2, a3);
}
