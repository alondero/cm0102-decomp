#include "match.h"

extern "C" u8 g_00dd7f00[];
s32 fn_004b0700(s32);
struct T {
    void fn_00682e10();
    u8 fn_00689ad0(s32, s32);
    void fn_0086a070(s32);
};
struct V10_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };

u8 T::fn_00689ad0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(self + 177);
    if (v3 != 0 && *(s8 *)(self + 181) == 0 && *(s32 *)(self + 69) != 0) {
        if (*(s8 *)(self + 68) != -1) {
            if (*(s32 *)(self + 221) != 0) {
                return 1;
            }
        } else {
            if (*(s32 *)(self + 221) != 0) {
                goto L20_l;
            }
        }
        if (*(s16 *)(self + 167) == -1 && *(s16 *)(self + 62) > 0) {
            *(s16 *)(self + 167) = (*(s16 *)(self + 62) - 1) * *(s16 *)(self + 60);
        }
        for (v2 = 0; v2 < *(s16 *)(self + 62); v2 = v2 + 1) {
            if (*(s8 *)(v3 + v2 * 59 + 17) < *(s16 *)(self + 167)) {
                goto L31_l;
            }
        }
        if (fn_004b0700(*(s32 *)*(s32 *)(self + 4)) != 0 && *(s16 *)(self + 169) > 8) {
            if (*(s32 *)(self + 230) != 0) {
                goto L20_l;
            }
            ((T *)*(s32 *)g_00dd7f00)->fn_0086a070(self);
        }
        if (*(s32 *)(self + 230) == 0) {
            ((T *)self)->fn_00682e10();
        }
    L20_l:;
        ;
        if (a1 == 1 && *(s8 *)(self + 68) == -1) {
            for (v1 = 0; v1 <= *(s32 *)(self + 48); v1 = v1 + 1) {
                if (((V10_0 *)*(s32 *)(*(s32 *)(self + 12) + v1 * 4))->call(0, 1) == 0) {
                    goto L31_l;
                }
            }
            if (*(s32 *)(self + 48) < *(s32 *)(self + 44) - 1) {
                goto L31_l;
            }
        }
        if (*(s32 *)(self + 221) == 0) {
            if (a2 != 0) {
                ((V94_1 *)self)->call();
            }
            *(s32 *)(self + 221) = 1;
        }
        return 1;
    }
L31_l:;
    ;
    return 0;
}
