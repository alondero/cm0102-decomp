#include "match.h"

extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 fn_00641dc0(s32, s32, s8, s32, s32, s32);
    void fn_006827d0(s32);
    s32 fn_00686940(s32, s32, s32, s32, s32, s32);
};
struct V94_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };
struct V10_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void call(s32, s32); };

s32 T::fn_00641dc0(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    u8 local_3c[60];
    s16 v1;
    s16 v2;
    s32 v3;
    if (a3 == -1) {
        return ((T *)self)->fn_00686940(a1, a2, -1, a4, a5, a6);
    }
    if ((s8)a2 == 1) {
        *(s32 *)(self + 173) = 0;
        ((T *)self)->fn_006827d0(0);
        for (v2 = 0; v2 < *(s16 *)(self + 62); v2 = v2 + 1) {
            if (*(s32 *)(*(s32 *)(self + 177) + v2 * 59) == a1) {
                if (v2 > 0 && (*(s32 *)(*(s32 *)(self + 177) + v2 * 59 - 59) == *(s32 *)(a5 + 28) || *(s32 *)(*(s32 *)(self + 177) + v2 * 59 - 59) == *(s32 *)(a5 + 32))) {
                    memcpy((s32 *)local_3c, (s32 *)(*(s32 *)(self + 177) + v2 * 59), 59);
                    memcpy((s32 *)(*(s32 *)(self + 177) + v2 * 59), (s32 *)(*(s32 *)(self + 177) + v2 * 59 - 59), 59);
                    memcpy((s32 *)(*(s32 *)(self + 177) + v2 * 59 - 59), (s32 *)local_3c, 59);
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 + 4) = v2;
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 - 55) = v2 - 1;
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 + 55) = -1;
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 - 4) = -1;
                    break;
                }
                if (v2 < *(s16 *)(self + 62) && (*(s32 *)(v2 * 59 + *(s32 *)(self + 177) + 59) == *(s32 *)(a5 + 28) || *(s32 *)(v2 * 59 + *(s32 *)(self + 177) + 59) == *(s32 *)(a5 + 32))) {
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 + 4) = v2;
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 + 63) = v2 + 1;
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 + 55) = -1;
                    *(s8 *)(*(s32 *)(self + 177) + v2 * 59 + 114) = -1;
                    break;
                }
            }
        }
        for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
            if (*(s8 *)(v1 * 59 + *(s32 *)(self + 177) + 55) == 1) {
                goto L21_l;
            }
        }
        *(s32 *)(self + 230) = 0;
        *(s32 *)(self + 221) = 0;
        ((V94_0 *)self)->call();
        ((V10_1 *)self)->call(0, 0);
        *(s32 *)(self + 221) = 1;
    }
L21_l:;
    ;
    return -1;
}
