#include "match.h"

extern "C" u8 g_00b67c30[];
struct T {
    u32 fn_006c51e0();
    s32 fn_006f0630();
    double fn_006f09b0(s32, s32);
    void fn_006f46b0(s32, s32);
    void fn_006f4920(s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_006c51e0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s16 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    u8 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    u8 v14;
    s8 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s32 v20;
    s16 v21;
    s16 v22;
    s32 v23;
    float v24;
    double v25;
    s32 v26;
    s8 v27;
    s32 v28;
    v24 = 10000.0;
    v3 = *(s8 *)(self + 0x8eae);
    if (v3 < 0 || v3 > 1) {
        v3 = 0;
    }
    *(s8 *)(self + 0x8eae) = -1;
    *(s8 *)(self + 0x8ea7) = 4;
    if (v3 == 0) {
        *(s8 *)(self + 0x8ea8) = 5;
    } else {
        *(s8 *)(self + 0x8ea8) = 6;
    }
    v13 = 0;
    do {
        v28 = self + 0x4796;
        v26 = 20;
        v12 = self + v13 * 0x22d8 + 0x4796;
        do {
            v11 = *(s8 *)(v12 + 25);
            if (v11 >= 0) {
                v10 = v11 * 27;
                if (*(s8 *)(v12 + 39) == 1) {
                    v14 = *(u8 *)(*(s32 *)(self + 0xf572) + v10 * 8 + 166);
                    v18 = v14 >> 4;
                    v8 = v14 & 15;
                    if (v18 < 6) {
                        v18 = 6;
                    }
                } else {
                    v9 = *(u8 *)(*(s32 *)(self + 0xf56e) + v10 * 8 + 158);
                    v18 = v9 >> 4;
                    v8 = v9 & 15;
                    if (v18 >= 6) {
                        v18 = 5;
                    }
                }
                ((T *)v12)->fn_006f46b0(v8, v18);
                if (v13 == 0) {
                    if (v18 < 9) {
                        ((T *)v28)->fn_006f4920(v8, v18, 4, (s8)(v18 + 3));
                    } else {
                        ((T *)v28)->fn_006f4920(v8, v18, 4, 11);
                    }
                } else {
                    if (v18 > 3) {
                        v27 = v18 - 3;
                    } else {
                        v27 = 0;
                    }
                    ((T *)v12)->fn_006f4920(v8, v18, 4, v27);
                }
            }
            v28 = v28 + 446;
            v12 = v12 + 446;
            v26 = v26 - 1;
        } while (v26 != 0);
        v13 = v13 + 1;
    } while (v13 < 2);
    v1 = v3 * 223;
    v23 = 20;
    v2 = self + v1 * 40 + 0x4796;
    v20 = 0;
    do {
        v4 = *(s8 *)(v2 + 25);
        v1 = (u8)v4;
        if (v4 >= 0) {
            if (v4 > 10) {
                *(s8 *)(v2 + 25) = -1;
            } else {
                v1 = *(s32 *)(v2 + 414);
                if (v1 != 0) {
                    v25 = ((T *)v2)->fn_006f09b0(*(s8 *)(self + 0x8ea7), *(s8 *)(self + 0x8ea8));
                    if (v24 > v25) {
                        v24 = v25;
                        v20 = v2;
                    }
                }
            }
        }
        v2 = v2 + 446;
        v23 = v23 - 1;
    } while (v23 != 0);
    if (v20 != 0) {
        ((T *)v20)->fn_006f0630();
        if (v3 == 0) {
            v15 = 4 - v8;
            v19 = 11 - v18;
            if (v15 == 0 && v19 == 0) {
                v22 = *(s16 *)(self + 0x8ed8);
                *(s16 *)(v20 + 410) = (s8)v22;
                return (u16)v22;
            }
            v6 = v15 * 3;
            v16 = v19;
        } else {
            v7 = 4 - v8;
            v17 = -v18;
            if (v7 == 0 && v17 == 0) {
                v21 = *(s16 *)(self + 0x8ed8);
                *(s16 *)(v20 + 410) = (s8)v21;
                return (u16)v21;
            }
            v6 = v7 * 3;
            v16 = v17;
        }
        v5 = *(s16 *)((u32)g_00b67c30 + (v16 * 2 + v6 * 16));
        *(s16 *)(v20 + 410) = (s8)v5;
        return (u16)v5;
    }
    *(s8 *)self = 1;
    return v1;
}
