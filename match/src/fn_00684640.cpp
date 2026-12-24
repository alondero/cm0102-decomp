#include "match.h"

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00b5e134[];
void fn_004afce0(s32, s32, s32, s32, s32);
s32 fn_0053b3d0(s32);
struct T {
    s8 fn_005fa730(s32, s16, s32, s32, s32);
    void fn_00684640();
};
struct V88_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual s32 call(); };

void T::fn_00684640()
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v2 = 0;
    v3 = *(s32 *)(self + 177);
    v1 = 0;
    v4 = *(s32 *)(v3 + 59);
    v5 = *(s32 *)v3;
    if (*(s16 *)(self + 62) > 2) {
        v2 = *(s32 *)(v3 + 118);
    }
    if (*(s32 *)(v5 + 87) == *(s32 *)(self + 4)) {
        v13 = *(s32 *)g_00ae23b4;
        v12 = v13;
        for (v11 = 0; v11 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350; v11 = v11 + 1, v12 = v12 + 581) {
            if (*(s32 *)(v12 + 91) == *(s32 *)(self + 4)) {
                *(s32 *)(v12 + 91) = 0;
            }
        }
    }
    if (((V88_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4))->call() != 0) {
        v6 = ((T *)*(s32 *)g_00b5e134)->fn_005fa730(*(s32 *)*(s32 *)(self + 4), *(s16 *)(self + 64), (u32)&*(s32 *)local_8, (u32)&*(s32 *)(local_8 + 4), 0);
        if (v6 == 2) {
            v7 = *(s32 *)g_00ae23a8 + *&*(s32 *)(local_8 + 4) * 290;
            v9 = *(s32 *)g_00ae23a8 + *&*(s32 *)local_8 * 145 * 2;
            if (*(s16 *)(*(s32 *)g_00ae23a8 + *&*(s32 *)local_8 * 145 * 2 + 142) >= *(s16 *)(v7 + 142)) {
                v1 = fn_0053b3d0(v9);
            } else {
                v1 = fn_0053b3d0(v7);
            }
        } else if (v6 != 0) {
            v1 = fn_0053b3d0(*(s32 *)g_00ae23a8 + *&*(s32 *)local_8 * 290);
        } else {
            v1 = 0;
        }
    }
    fn_004afce0(self, v5, v4, v2, v1);
}
