#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    s8 fn_006bab90();
    s8 fn_006c38c0(s32);
    u8 fn_006e9540(s32, s16, s32, s32);
    s8 fn_006f5b20(u8);
};

u8 T::fn_006e9540(s32 a1, s16 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s8 v1 = 0;
    s32 v2;
    if (((T *)*(s32 *)self)->fn_006bab90() != 0) {
        return 0;
    }
    if ((s8)(((T *)*(s32 *)self)->fn_006c38c0(a1) & 1) != 0 && ((T *)a1)->fn_006f5b20(*(s8 *)(a1 + 39)) != 0) {
        return 0;
    }
    v2 = *(s32 *)(self + 4);
    if (v2 != 0 && fn_0090cfc0(*(s8 *)(v2 + 40) + 15) == 0) {
        *(s16 *)(self + 8) -= 250;
        return 0;
    }
    if (((T *)a1)->fn_006f5b20(*(s8 *)(a1 + 39)) != 0 && fn_0090cfc0(4) != 0) {
        return 0;
    }
    *(s16 *)(self + 8) += 175;
    if (a2 != 37) {
        if (fn_0090cfc0(155) == 0) {
                if (*(s8 *)(*(s32 *)self + 0x8ea9) <= 1) {
                goto L17_l;
            }
        } else {
            goto L17_l;
        }
    } else {
        if (fn_0090cfc0(20) == 0) {
            goto L17_l;
        }
    }
    v1 = 1;
    *(s8 *)a4 = fn_0090cfc0(*(u8 *)(a1 + 20)) + 1;
    *(s8 *)a3 = 4;
L17_l:;
    ;
    return v1;
}
