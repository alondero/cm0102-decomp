#include "match.h"

extern "C" u8 g_009cf570[];
extern "C" u8 g_009cf574[];
extern "C" u8 g_009cf578[];
extern "C" u8 g_009cf57c[];
extern "C" u8 g_009cf580[];
extern "C" u8 g_009cf584[];
extern "C" u8 g_009cf588[];
extern "C" u8 g_00adadfc[];
struct T {
    void fn_00642410(s32);
    void fn_00689c80(s32, s32, s32, s32, s8, s8);
};
struct Va4_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void call(); };

void T::fn_00642410(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf570 * 4))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf574 * 4))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf578 * 4))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf57c * 4))->call();
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf570 * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf574 * 4), 1, 1, 4, 4);
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf574 * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf578 * 4), 1, 1, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf574 * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf57c * 4), 1, 1, -1, -1);
    v1 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf580 * 4);
    if (v1 != 0) {
        ((Va4_0 *)v1)->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf584 * 4))->call();
        ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf588 * 4))->call();
        ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf578 * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf580 * 4), 1, 1, -1, -1);
        ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf57c * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf580 * 4), 0, 1, -1, -1);
        ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf578 * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf584 * 4), 1, 1, -1, -1);
        ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf57c * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf584 * 4), 0, 1, -1, -1);
        ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf578 * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf588 * 4), 1, 1, -1, -1);
        ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf57c * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf588 * 4), 0, 1, -1, -1);
    }
}
