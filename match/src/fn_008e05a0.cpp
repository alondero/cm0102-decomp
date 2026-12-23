#include "match.h"

struct T {
    s32 fn_00785830(s32);
    s32 fn_008e05a0(s32, s32, s32);
};
struct V30_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual s32 call(s32, s32, s32); };

s32 T::fn_008e05a0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)a1)->fn_00785830(0);
    return ((V30_0 *)*(s32 *)(self + v1 * 4 + 2220))->call(a1, a2, a3);
}
