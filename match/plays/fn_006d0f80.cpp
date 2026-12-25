#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct T {
    u32 fn_006d0f80();
};

#pragma optimize("p", on)
u32 T::fn_006d0f80()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s16 v13;
    v4 = self + 0x4796;
    v6 = ((Bits0_4 *)(*(s32 *)(self + 0x4792) + 77))->field + 11;
    v5 = (u8)v6;
    v2 = 0;
    v9 = 0;
    v12 = 0;
    v8 = 2;
    do {
        if ((s8)v5 > 0) {
            v7 = (s8)v5;
            v3 = v4;
            do {
                if (*(s8 *)(v3 + 25) >= 0 || *(s8 *)(v3 + 32) != -1) {
                    v11 = *(s16 *)(v3 + 53);
                    v10 = (s32)((double)v11 * 0.001);
                    v13 = *(u8 *)(v3 + 6) * 35 + *(u8 *)(v3 + 16) * 125 + *(u8 *)(v3 + 12) * 250 + v11 + *(u8 *)(v3 + 3) * 50;
                    if (v2 == 0 || v13 > v12 && v10 >= v9) {
                        v2 = v3;
                        v12 = v13;
                        v9 = v10;
                    }
                }
                v3 = v3 + 446;
                v7 = v7 - 1;
            } while (v7 != 0);
            v5 = (u8)v6;
        }
        v4 = v4 + 0x22d8;
        v8 = v8 - 1;
    } while (v8 != 0);
    if (v2 != 0) {
        v1 = *(s32 *)*(s32 *)(v2 + 105);
        *(s32 *)(self + 0x477a) = v1;
        return v1;
    }
    return v5;
}
