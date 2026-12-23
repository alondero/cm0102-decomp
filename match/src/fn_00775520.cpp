#include "match.h"

s32 fn_005409b0(s32);
struct T {
    u8 fn_00775520(s32, s32);
};

u8 T::fn_00775520(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    if (fn_005409b0(a1) == 0) {
        if (a2 != 0) {
            goto one;
        }
        v1 = 0;
    } else if (a2 != 0) {
one:
        v1 = 1;
    } else {
        v1 = 2;
    }
    if (fn_005409b0(a1) != 0) { return *(s8 *)(v1 * 20 + *(s32 *)*(s32 *)(a1 + 83) * 110 + *(s32 *)(self + 4) + 67); } return *(s8 *)(v1 * 20 + *(s32 *)*(s32 *)(a1 + 83) * 110 + *(s32 *)(self + 4) + 67);
}
