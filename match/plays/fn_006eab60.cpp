#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    u32 fn_006eab60(s32, s32, s8, s8);
};

#pragma optimize("p", on)
u32 T::fn_006eab60(s32 a1, s32 a2, s8 a3, s8 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    double v10;
    s16 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    v8 = a1;
    v12 = fn_0090cfc0(*(u8 *)(a1 + 20));
    v15 = *(s32 *)(self + 4);
    if (v15 != 0) {
        v16 = *(s8 *)(v15 + 37);
        if (v16 > 18) {
            v12 = v12 + 2;
        } else if (v16 > 12) {
            v12 = v12 + 1;
        } else if (v16 <= 6) {
            if (v16 > 2) {
                v12 = v12 - 1;
            } else {
                v12 = v12 - 2;
            }
        }
    }
    if (a3 != 1 && a3 != 6) {
        if (a3 == 2) {
            v12 = v12 + 10;
            v8 = 8;
        } else if (a3 == 3) {
            v12 = v12 + 7;
            v8 = 1;
        } else if (a3 == 4) {
            v12 = v12 + 100;
            v8 = 12;
        } else if (a3 == 5) {
            v12 = v12 + 100;
            v8 = 12;
        }
    } else {
        v12 = v12 + 4;
        v8 = 5;
    }
    if (*(s8 *)(a1 + 36) != 0 && (a3 == 1 || a3 == 6)) {
        v14 = fn_0090cfc0(*(s8 *)(v15 + 36));
        if (v14 != 0) {
            *(s8 *)a2 = 9;
            return v14;
        }
    }
    if (a3 != 1 && v12 > fn_0090cfc0(15) + 7) {
        v7 = *(s8 *)(a1 + 25);
        v6 = (u8)v7;
        if (v7 >= 0) {
            v6 = (u8)a4;
            if (a4 == 0) {
                *(s16 *)(a1 + 53) -= 1000;
                *(s8 *)a2 = 4;
                v13 = *(s8 *)(a1 + 35) + *(s8 *)(a1 + 36);
                if (v13 == 0) {
                    *(s8 *)(a1 + 37) = v8;
                    return v13;
                }
                *(s8 *)(a1 + 38) = v8;
                return (u8)v8;
            }
        }
        if (v8 != 12 && v8 != 8) {
            return v6;
        }
        v5 = *(s8 *)(a1 + 36) + *(s8 *)(a1 + 35);
        if (v5 <= 1) {
            *(s8 *)(a1 + 37) = v8;
            return v5;
        }
        if (v5 != 0) {
            *(s8 *)(a1 + 38) = v8;
        }
        return v5;
    }
    v1 = fn_0090cfc0(*(s8 *)(a1 + 36) * 3 + 5);
    v3 = *(s8 *)(a1 + 25);
    v2 = (u8)v3;
    if (v12 > v1 + 2) {
        if (v3 >= 0) {
            if (a4 == 0) {
                v10 = 1.0;
                v11 = *(s16 *)(*(s32 *)self + 0x8ed0) / 11;
                if (v11 > 45) {
                    v10 = 45.0 / (double)v11;
                }
                *(s16 *)(a1 + 53) += (s32)(v10 * -225.0);
                v9 = *(s8 *)(a1 + 36);
                if (v9 != 0) {
                    *(s8 *)(a1 + 36) = v9 + 1;
                    *(s8 *)a2 = 3;
                } else {
                    *(s8 *)(a1 + 36) = 1;
                    *(s8 *)a2 = 2;
                }
                v4 = *(s8 *)(a1 + 36) + *(s8 *)(a1 + 35);
                if (v4 == 1) {
                    *(s8 *)(a1 + 37) = v8;
                    return v4;
                }
                if (v4 != 0) {
                    *(s8 *)(a1 + 38) = v8;
                }
                return v4;
            }
            return (u8)a4;
        }
        return v2;
    }
    if (v3 >= 0) {
        if (a4 == 0) {
            *(s8 *)a2 = 9;
            return a2;
        }
        return (u8)a4;
    }
    return v2;
}
