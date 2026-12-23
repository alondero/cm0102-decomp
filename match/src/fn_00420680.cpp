#include "match.h"

struct T {
    void fn_00420680();
    void fn_00420ca0(s32, s8);
    void fn_00684cd0();
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s32); };

void T::fn_00420680()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    ((T *)self)->fn_00684cd0();
    if (*(s8 *)(self + 246) == 0) {
        v3 = 1;
    } else {
        if (*(s8 *)(self + 247) == 0) {
            v3 = 2;
        } else {
            if (*(s8 *)(self + 248) != 0) {
                return;
            }
            v3 = 3;
        }
    }
    if (*(s32 *)(self + 48) >= v3 - 1 && *(s8 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v3 * 4 - 4) + 177) + 55) == 1) {
        v4 = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v3 * 4 - 4) + 177);
        for (v1 = 0; v1 < *(s16 *)(self + 62); v1 = v1 + 1) {
            if (*(s32 *)(v1 * 59 + *(s32 *)(self + 177)) == v4 && *(s8 *)(v1 * 59 + *(s32 *)(self + 177) + 55) == -1) {
                *(s8 *)(v1 * 59 + *(s32 *)(self + 177) + 55) = 1;
                ((T *)self)->fn_00420ca0(*(s32 *)(v1 * 59 + *(s32 *)(self + 177)), v3);
                ((V68_0 *)self)->call(*(s32 *)(v1 * 59 + *(s32 *)(self + 177)), *(s8 *)(self + 68), 2, 2, 7);
            }
        }
        if (*(s8 *)(self + 246) == 0) {
            *(s8 *)(self + 246) = 1;
            return;
        }
        if (*(s8 *)(self + 247) == 0) {
            *(s8 *)(self + 247) = 1;
            return;
        }
        *(s8 *)(self + 248) = 1;
    }
}
