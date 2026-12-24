#include "match.h"

extern "C" u8 g_009cf958[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b5e134[];
extern "C" u8 g_00b63d7e[];
void fn_004afce0(s32, s32, s32, s32, s32);
s32 fn_0053b3d0(s32);
s8 fn_00669470(s32);
struct T {
    s32 fn_004a4850(s32);
    void fn_00519a90();
    void fn_00519fc0();
    s32 fn_005c6710(s32);
    s8 fn_005fa730(s32, s16, s32, s32, s32);
};
struct V88_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual s32 call(); };

void T::fn_00519a90()
{
    s32 self = (s32)this;
    s32 local_8;
    s16 local_4;
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    v6 = 0;
    v5 = 0;
    v2 = 0;
    v6 = 0;
    v5 = 0;
    v2 = 0;
    v1 = 0;
    for (v4 = 0; v4 < *(s16 *)(self + 62); v4 = v4 + 1) {
        if (*(s8 *)(*(s32 *)(self + 167) + v4 * 6 + 5) == 1) {
            v6 = *(s32 *)(*(s32 *)(self + 167) + v4 * 6);
        } else if (*(s8 *)(*(s32 *)(self + 167) + v4 * 6 + 5) == 2) {
            v5 = *(s32 *)(*(s32 *)(self + 167) + v4 * 6);
        } else if (*(s8 *)(*(s32 *)(self + 167) + v4 * 6 + 5) == 3) {
            v2 = *(s32 *)(*(s32 *)(self + 167) + v4 * 6);
        }
        if (v6 != 0 && v5 != 0 && v2 != 0) {
            break;
        }
    }
    if (*(s32 *)(self + 4) != 0 && *(s32 *)*(s32 *)(self + 4) == *(s32 *)g_009cf958) {
        for (v3 = 0; v3 < *(s16 *)(self + 62); v3 = v3 + 1) {
            if (*(s8 *)(((T *)*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4) + 8))->fn_004a4850(*(s32 *)(*(s32 *)(self + 167) + v3 * 6)) + 115) == 3) {
                v2 = *(s32 *)(*(s32 *)(self + 167) + v3 * 6);
                break;
            }
        }
    }
    if (((V88_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4))->call() != 0) {
        v7 = ((T *)*(s32 *)g_00b5e134)->fn_005fa730(*(s32 *)*(s32 *)(self + 4), *(s16 *)(self + 64), (u32)&local_8, (u32)&local_4, 0);
        if (v7 == 2) {
            if (*(s16 *)(*(s32 *)g_00ae23a8 + *&local_8 * 290 + 142) >= *(s16 *)(*(s32 *)g_00ae23a8 + *(s32 *)&local_4 * 290 + 142)) {
                v1 = fn_0053b3d0(*(s32 *)g_00ae23a8 + *&local_8 * 290);
            } else {
                v1 = fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)&local_4 * 290);
            }
        } else if (v7 != 0) {
            v1 = fn_0053b3d0(*(s32 *)g_00ae23a8 + *&local_8 * 290);
        } else {
            v1 = 0;
        }
    }
    fn_004afce0(self, v6, v5, v2, v1);
    if (((T *)*(s32 *)g_00ae2c74)->fn_005c6710(*(s32 *)(self + 4)) == 0 && *(s32 *)((u32)g_00b63d7e + fn_00669470(*(s32 *)(self + 4)) * 72) == *(s32 *)(self + 4)) {
        ((T *)self)->fn_00519fc0();
    }
}
