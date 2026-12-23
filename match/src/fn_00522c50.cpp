#include "match.h"

struct T {
    s32 fn_00522c50(s32);
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s8); };

s32 T::fn_00522c50(s32 a1)
{
    s32 self = (s32)this;
    ((V68_0 *)self)->call(a1, *(s8 *)(self + 68), 1, 1, *(s8 *)(self + 62));
    return 1;
}
