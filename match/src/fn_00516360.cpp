#include "match.h"

extern "C" s32 fn_00944e46(s32);
struct T {
    s8 fn_00516360(s32, s32);
    s8 fn_006847c0(s32, s32);
};
struct V28_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void call(); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };

s8 T::fn_00516360(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    v1 = ((T *)self)->fn_006847c0(a1, a2);
    if (*(s32 *)(self + 221) != 0 && *(s32 *)(self + 44) == 0 && a2 != 0 && *(s32 *)(self + 230) != 0) {
        *(s32 *)(self + 76) = 0;
        for (s16 i = 0; i < *(s16 *)(self + 62) - 1; i++) {
            v6 = i * 59 + *(s32 *)(self + 177);
            if (*(s16 *)(v6 + 25) == *(s16 *)(v6 + 84) && (*(s8 *)(v6 + 55) != 3 || *(s8 *)(v6 + 114) != 3)) {
                *(s32 *)(self + 44) = 1;
                *(s32 *)(self + 12) = fn_00944e46(4);
                ((V28_0 *)self)->call();
                return v1;
            }
        }
        *(s32 *)(self + 221) = 0;
        *(s32 *)(self + 230) = 0;
        ((V94_1 *)self)->call();
    }
    return v1;
}
