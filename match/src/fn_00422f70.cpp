#include "match.h"

struct T {
    s8 fn_00422cf0(u8, u16, s32);
    void fn_00422f70();
    void fn_004242e0(s32, s8);
    void fn_00684cd0();
};
struct V68_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s32); };

void T::fn_00422f70()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    ((T *)self)->fn_00684cd0();
    v1 = 0;
    while (v1 < 2) {
        if (v1 == 0) {
            v2 = self;
        } else {
            v2 = *(s32 *)*(s32 *)(self + 12);
        }
        if (*(s8 *)(v1 + self + 254) == 0) {
            v5 = 1;
        } else {
            if (*(s8 *)(v1 + self + 256) == 0) {
                v5 = 2;
            } else {
                if (*(s8 *)(v1 + self + 258) != 0) {
                    break;
                }
                v5 = 3;
            }
        }
        v7 = ((T *)self)->fn_00422cf0(v5, *(s16 *)(v2 + 58), 0);
        if (v7 != -2 && *(s8 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v7 * 4) + 177) + 55) == 1) {
            v6 = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v7 * 4) + 177);
            for (v3 = 0; v3 < *(s16 *)(v2 + 62); v3 = v3 + 1) {
                if (*(s32 *)(*(s32 *)(v2 + 177) + v3 * 59) == v6 && *(s8 *)(*(s32 *)(v2 + 177) + v3 * 59 + 55) == -1) {
                    *(s8 *)(*(s32 *)(v2 + 177) + v3 * 59 + 55) = 1;
                    ((T *)self)->fn_004242e0(*(s32 *)(*(s32 *)(v2 + 177) + v3 * 59), v5);
                    ((V68_0 *)self)->call(*(s32 *)(*(s32 *)(v2 + 177) + v3 * 59), *(s8 *)(self + 68), 2, 2, 7);
                }
            }
            if (*(s8 *)(v1 + self + 254) == 0) {
                *(s8 *)(v1 + self + 254) = 1;
            } else {
                if (*(s8 *)(v1 + self + 256) == 0) {
                    *(s8 *)(v1 + self + 256) = 1;
                } else {
                    *(s8 *)(v1 + self + 258) = 1;
                }
            }
        }
        v1 = v1 + 1;
    }
}
