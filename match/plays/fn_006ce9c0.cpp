#include "match.h"

struct T {
    u32 fn_006ce9c0(u8);
};

#pragma optimize("p", on)
u32 T::fn_006ce9c0(u8 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    *(s8 *)&a1 = *(s8 *)&a1;
    v1 = 3;
    *(s8 *)(&a1 + 1) = 3;
    *(s8 *)(&a1 + 2) = 4;
    v9 = 50;
    v3 = (u32)&a1;
    do {
        v2 = *(s8 *)v3;
        v18 = *(s32 *)(self + v2 * 4 + 0x8f52);
        v17 = v18 + *(s32 *)(self + v2 * 4 + 0x8f16);
        if (v17 > 0) {
            v16 = (s32)((double)v18 / (double)v17 * 100.0);
            *(s8 *)(v2 + self + 0xf5dd) = v16;
            *(s8 *)(v2 + self + 0xf609) = 100 - v16;
        } else {
            *(s8 *)(v2 + self + 0xf5dd) = v9;
            *(s8 *)(v2 + self + 0xf609) = v9;
        }
        v15 = *(s32 *)(self + v2 * 4 + 0x8f2a);
        v14 = v15 + *(s32 *)(self + v2 * 4 + 0x8f3e);
        if (v14 > 0) {
            v13 = (s32)((double)v15 / (double)v14 * 100.0);
            *(s8 *)(v2 + self + 0xf5d8) = v13;
            *(s8 *)(v2 + self + 0xf60e) = 100 - v13;
        } else {
            *(s8 *)(v2 + self + 0xf5d8) = v9;
            *(s8 *)(v2 + self + 0xf60e) = v9;
        }
        v12 = *(s32 *)(self + v2 * 4 + 0x8f66);
        v11 = v12 + *(s32 *)(self + v2 * 4 + 0x8f02);
        if (v11 > 0) {
            v10 = (s32)((double)v12 / (double)v11 * 100.0);
            *(s8 *)(v2 + self + 0xf613) = v10;
            *(s8 *)(v2 + self + 0xf5d3) = 100 - v10;
        } else {
            *(s8 *)(v2 + self + 0xf613) = v9;
            *(s8 *)(v2 + self + 0xf5d3) = v9;
        }
        v7 = *(s32 *)(self + v2 * 4 + 0x8f2a);
        v8 = *(s32 *)(self + v2 * 4 + 0x8f02);
        v6 = *(s32 *)(self + v2 * 4 + 0x8f52);
        v5 = v8 + v7 + v6 + *(s32 *)(self + v2 * 4 + 0x8f66) + *(s32 *)(self + v2 * 4 + 0x8f3e) + *(s32 *)(self + v2 * 4 + 0x8f16);
        if (v5 > 0) {
            v4 = (s32)((double)(v8 + v7 + v6) / (double)v5 * 100.0);
            *(s8 *)(v2 + self + 0xf5ce) = v4;
            v9 = 50;
            *(s8 *)(v2 + self + 0xf604) = 100 - v4;
        } else {
            v9 = 50;
            *(s8 *)(v2 + self + 0xf5ce) = 50;
            *(s8 *)(v2 + self + 0xf604) = 50;
        }
        v3 = v3 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return v1;
}
