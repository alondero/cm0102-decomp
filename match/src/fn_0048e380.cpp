#include "match.h"

extern "C" u8 g_00adadfc[];
struct T {
    void fn_0048e380(s32, s32, s32, s32, s32);
    s32 fn_004a4850(s32);
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s32, s32, s32, s32); };

void T::fn_0048e380(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
    if (*(s8 *)(self + 68) != -1) {
        ((V68_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4))->call(a1, a2, a3, a4, a5);
        return;
    }
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 117) = a5;
}
