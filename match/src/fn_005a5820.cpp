#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b63d28[];
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_005a5820();
    void fn_005a7f20(s32, s32, s8);
    s8 fn_0062c400(s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
};

void T::fn_005a5820()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
    for (v7 = 0; v7 < *(s16 *)*(s32 *)self; v7 = v7 + 1) {
        v1 = ((T *)*(s32 *)self)->fn_0068d1b0();
        if (v1 == 0) {
            return;
        }
        if (((T *)(u32)g_00ae2c90)->fn_00456740(*(s32 *)(v1 + 6), *(s32 *)(v1 + 10)) != 0) {
            ((T *)*(s32 *)self)->fn_0068d1f0(v1);
            break;
        }
    }
    *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
    for (v6 = 0; v6 < *(s16 *)*(s32 *)(self + 4); v6 = v6 + 1) {
        v2 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
        if (v2 == 0) {
            break;
        }
        if (((T *)(u32)g_00ae2c90)->fn_00456740(*(s32 *)(v2 + 9), *(s32 *)(v2 + 13)) != 0) {
            v5 = *(s32 *)g_00ae23bc + *(s32 *)v2 * 110;
            v3 = *(s32 *)g_00ae23bc + *(s32 *)(v2 + 4) * 110;
            if (((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(v5 + 62), *(s32 *)(v5 + 66)) > 30 && ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v5) != 2) {
                ((T *)self)->fn_005a7f20(v5, v3, *(s8 *)(v2 + 8));
            }
            ((T *)*(s32 *)(self + 4))->fn_0068d1f0(v1);
            break;
        }
    }
}
