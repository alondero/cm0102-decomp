#include "match.h"

s32 fn_00600a50(s32, s32, u8, s32, s32);
struct T {
    s8 fn_006d42a0(s8);
};

s8 T::fn_006d42a0(s8 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    v2 = *(s32 *)(self + 0x4792);
    v4 = *(s8 *)(v2 + 58);
    if (v4 != 1 && v4 != 9) {
        if (a1 != 0) {
            v3 = *(s32 *)(v2 + 32);
        } else {
            v3 = *(s32 *)(v2 + 28);
        }
        if (fn_00600a50(v3, 0, *(s8 *)(v2 + 64), 0, 0) != 0) {
            if ((*(s32 *)(self + a1 * 0x18e3 + 0x9766) & 0x4000) != 0) {
                return 1;
            }
        } else {
            v1 = *(s8 *)(a1 + self + 427);
            if (v1 == 3 || v1 == 4) {
                return 1;
            }
        }
    }
    return 0;
}
