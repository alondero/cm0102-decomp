#include "match.h"

extern "C" u8 g_009cf8d8[];
extern "C" u8 g_009cf8dc[];
extern "C" u8 g_009cf8e0[];
extern "C" u8 g_00adadfc[];
struct T {
    void fn_00689c80(s32, s32, s32, s32, s8, s8);
    void fn_008fe250(s32);
};
struct Va4_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void call(); };

void T::fn_008fe250(s32 a1)
{
    s32 self = (s32)this;
    ((Va4_0 *)self)->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8dc * 4))->call();
    ((Va4_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8e0 * 4))->call();
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8d8 * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8dc * 4), 1, 1, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8dc * 4), *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8e0 * 4), 1, 0, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8dc * 4), *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8e0 * 4) + 12), 1, 0, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8dc * 4), *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8e0 * 4) + 12) + 4), 1, 0, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8dc * 4), *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8e0 * 4) + 12) + 8), 1, 0, -1, -1);
    ((T *)self)->fn_00689c80(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8dc * 4), *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf8e0 * 4) + 12) + 12), 1, 0, -1, -1);
}
