#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
struct T {
    void fn_00419710(s32);
    void fn_00419ad0(s32, s32, s8, s16);
    s32 fn_004cf5a0(s32);
    void fn_0068d1f0(s32);
};

void T::fn_00419710(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    if (a1 != 0 && *(s8 *)(*(s32 *)(self + 12) + *(s32 *)a1) != 0) {
        v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110);
        *(s32 *)g_00ae1080 = v1;
        if (v1 != 0 && *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 4) * 581 != 0) {
            ((T *)self)->fn_00419ad0(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110, *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110 + 57), 0, -1);
        }
        if ((s8)(*(s8 *)(*(s32 *)(self + 12) + *(s32 *)a1) | 1) != 0) {
            *(s8 *)(*(s32 *)(self + 12) + *(s32 *)a1) = *(s8 *)(*(s32 *)(self + 12) + *(s32 *)a1) ^ 1;
        }
        ((T *)*(s32 *)self)->fn_0068d1f0(a1);
    }
}
