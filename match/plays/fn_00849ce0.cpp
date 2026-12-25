#include "match.h"

struct T {
    u32 fn_00849ce0(s32, s32, s32, s32);
};

u32 T::fn_00849ce0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = *(s32 *)(*(s32 *)a1 * 9 + *(s32 *)(self + 220));
    v1 = 0;
    v4 = *(s32 *)a2;
    while (v1 < 40) {
        v3 = v1 * 37 + v2;
        if (*(s32 *)(v3 + 15) == v4 || a4 != 0 && *(s32 *)(v3 + 19) == v4) {
            if (a3 != 0) {
                if (*(s8 *)v3 == 11) {
                } else {
                    goto L10_l;
                }
            } else if (*(s8 *)v3 == 11) {
                goto L10_l;
            }
        }
        v1 = v1 + 1;
    }
    return 0;
L10_l:;
    ;
    return v2 + v1 * 37;
}
