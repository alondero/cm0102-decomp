#include "match.h"

struct T {
    s32 fn_006847c0(s32, s32);
    u32 fn_00858160(s32, s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };
struct V28_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void call(); };

u32 T::fn_00858160(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 48) == 7 && ((V10_0 *)*(s32 *)(*(s32 *)(self + 12) + 28))->call(0, 0) != 0) {
        ((V28_1 *)self)->call();
    }
    return ((T *)self)->fn_006847c0(a1, a2);
}
