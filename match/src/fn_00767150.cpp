#include "match.h"

extern "C" u8 g_00ae23bc[];
struct T {
    void fn_00767150(s32, s32);
    void fn_007671c0(s32, s32, s8, s16);
    s32 fn_00768130(s32, s32);
};

void T::fn_00767150(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (*(s32 *)(self + 9) != 0) {
        v2 = *(s32 *)*(s32 *)(self + 9);
    } else {
        v2 = -1;
    }
    v1 = ((T *)a1)->fn_00768130(v2, a2);
    if (v1 != 0) {
        if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110 + 57) != 0) {
            ((T *)self)->fn_007671c0(*(s32 *)v1, *(s32 *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110 + 57), *(s8 *)(a1 + 12), *(s16 *)(a1 + 13));
            return;
        }
        ((T *)self)->fn_007671c0(*(s32 *)v1, -1, *(s8 *)(a1 + 12), *(s16 *)(a1 + 13));
    }
}
