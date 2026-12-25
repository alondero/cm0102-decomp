#include "match.h"

struct T {
    u8 fn_0068a3e0(s32, u8, s32);
    s8 fn_0068a4d0(s32, s32);
};

u8 T::fn_0068a3e0(s32 a1, u8 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    *(s8 *)*(s32 *)(&a2 + 4) = -1;
    if (*(s8 *)&a2 == 0) {
        v8 = *(s32 *)(a1 + 28);
    } else {
        v8 = *(s32 *)(a1 + 32);
    }
    v7 = *(s16 *)(self + 62);
    v2 = (*(s8 *)(self + 81) - 10) / 4;
    v1 = v2 + 10;
    *(s8 *)&a2 = v1;
    for (v5 = 0; v5 < v7; v5 = v5 + 1) {
        if (*(s32 *)(*(s32 *)(self + 177) + v5 * 59) == v8) {
            if (v5 != -1) {
                if (*(s16 *)(self + 169) > 10) {
                    if (*(s16 *)(a1 + 52) < 3) {
                        return v2 + 11;
                    }
                    v6 = *(s32 *)(self + 177) + v5;
                    v4 = v5 * 58 + v6;
                    v3 = v4;
                    if (*(s8 *)(v4 + 55) == -1) {
                        *(s8 *)&a2 = v2 + 11;
                        *(s8 *)*(s32 *)(&a2 + 4) = ((T *)self)->fn_0068a4d0(v3, (u32)&a2);
                        return *(s8 *)&a2;
                    }
                }
            }
            return v1;
        }
    }
    return v1;
}
