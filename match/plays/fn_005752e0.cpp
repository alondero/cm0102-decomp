#include "match.h"

extern "C" s32 g_009cf5bc;
extern "C" s32 g_009cf5c0;
extern "C" s32 g_009cf5c4;
extern "C" s32 g_009cf5c8;
extern "C" s32 g_009cf69c;
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2a38;
struct T {
    void fn_0048ece0(s32, s32, s32, s32);
    void fn_005752e0(s32);
    s8 fn_00599e00(s32, s32, s32, s32);
    s32 fn_005a0590(s32);
    s32 fn_006826d0(s32);
    void fn_00689c80(s32, s32, s32, s32, s32, s32);
};
struct Va4_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void call(); };

void T::fn_005752e0(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    v2 = g_00adadfc;
    v3 = *(s32 *)(v2 + g_009cf69c * 4);
    v1 = *(s32 *)(v2 + g_009cf5c8 * 4);
    ((Va4_0 *)self)->call();
    ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf5c0 * 4))->call();
    ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf5c4 * 4))->call();
    ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf5c8 * 4))->call();
    ((T *)self)->fn_00689c80(*(s32 *)(g_00adadfc + g_009cf5bc * 4), *(s32 *)(g_00adadfc + g_009cf5c0 * 4), 1, a1, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(g_00adadfc + g_009cf5c0 * 4), *(s32 *)(g_00adadfc + g_009cf5c4 * 4), 1, a1, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(g_00adadfc + g_009cf5c4 * 4), *(s32 *)(g_00adadfc + g_009cf5c8 * 4), 1, a1, -1, -1);
    if (v3 != 0) {
        ((Va4_0 *)*(s32 *)(g_00adadfc + g_009cf69c * 4))->call();
        v5 = *(s16 *)(v1 + 226);
        v6 = *(s16 *)(v1 + 228);
        v4 = *(s32 *)*(s32 *)(v1 + 4);
        if (((T *)((T *)g_00ae2a38)->fn_005a0590(*(s32 *)((T *)v3)->fn_006826d0(0)))->fn_00599e00(v6, v5, v4, 1) == 0) {
            *(s8 *)(((T *)v1)->fn_006826d0(*(s16 *)(v1 + 62) - 1) + 55) = -2;
            ((T *)v1)->fn_0048ece0(g_009cf69c * 107 + g_00ae23d0, *(s32 *)((T *)v3)->fn_006826d0(0), 0, 2);
            return;
        }
        ((T *)self)->fn_00689c80(*(s32 *)(g_00adadfc + g_009cf5c8 * 4), *(s32 *)(g_00adadfc + g_009cf69c * 4), 1, a1, -1, -1);
    }
}
