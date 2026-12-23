#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_0054cdb0(s32, s32);
    void fn_005b0260();
    s8 fn_005b06e0(s32, s32);
};

void T::fn_005b0260()
{
    s32 self = (s32)this;
    u8 local_8[8];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)g_00ae23bc;
    for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1 = v1 + 1, v4 = v4 + 110) {
        if (*(s8 *)(*(s32 *)self + v1 * 9) != 0 && ((T *)(u32)g_00ae2c90)->fn_0054cdb0(*(s32 *)(*(s32 *)self + v1 * 9 + 1), *(s32 *)(*(s32 *)self + v1 * 9 + 5)) > 540) {
            ((T *)(v1 * 9 + *(s32 *)self + 1))->fn_00417c10((u32)local_8, (u32)g_00ae2c90);
            *(s8 *)(v1 * 9 + *(s32 *)self) -= 1;
        }
        v2 = ((T *)self)->fn_005b06e0(*(s32 *)(self + 4), v4);
        if (*(s8 *)(*(s32 *)self + v1 * 9) < v2) {
            *(s8 *)(*(s32 *)self + v1 * 9) = v2;
        }
    }
}
