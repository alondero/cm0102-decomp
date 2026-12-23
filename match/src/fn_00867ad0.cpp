#include "match.h"

extern "C" u8 g_00adadfc[];
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

u32 fn_00867ad0(s32 a1, s32 a2, s8 a3)
{
    s32 v1;
    s32 v2;
    v1 = 0;
    v2 = *(s32 *)(a2 + 87);
    if (v2 != 0) {
        s32 r = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)v2 * 4);
        if (r != 0) v1 = r;
    }
    switch (a3) {
    case 0:
        if (v1 == 0 || ((V98_0 *)v1)->call() == 0) {
            goto L12_l;
        }
        break;
    case 1:
        break;
    case 3:
        if (v1 != 0 && ((V9c_1 *)v1)->call() != 0) {
            return 1;
        }
        goto L12_l;
    case 4:
        return *(s8 *)(a1 + 24) > 31;
    default:
        goto L12_l;
    }
    return 1;
L12_l:;
    ;
    return 0;
}
