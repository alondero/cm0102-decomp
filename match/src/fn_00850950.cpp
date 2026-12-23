#include "match.h"

struct T {
    void fn_00850950(s32);
};
struct V1c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void call(s32); };

void T::fn_00850950(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = *(s32 *)(self + 238);
    if (v1 != 0) {
        ((V1c_0 *)v1)->call(1);
    }
}
