#include "match.h"

extern "C" u8 g_00b67c30[];
s32 fn_0090cfc0(s32);
struct T {
    void fn_006cd490(u8);
    void fn_006cd770(s8, s8, s8, s8, s8, s8, s32);
    void fn_006f0970();
    void fn_0070a910(s32);
    void fn_0070c040(s32);
    void fn_007160d0(u8);
};

void T::fn_006cd770(s8 a1, s8 a2, s8 a3, s8 a4, s8 a5, s8 a6, s32 a7)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s16 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s8 v21;
    s32 v22;
    v22 = *(s32 *)(self + 0xf582);
    if (v22 != 0) {
        ((T *)v22)->fn_006f0970();
    }
    *(s8 *)(self + 0x8ea7) = a1;
    *(s8 *)(self + 0x8ea8) = a2;
    if (*(s8 *)(self + 0x8eae) != -1) {
        *(s8 *)(self + 0x8eae) = -1;
    }
    if (a4 == -1) {
        a4 = fn_0090cfc0(2) == 0;
    }
    if (a5 == 0) {
        v21 = *(s8 *)(self + 0x8ea7);
        if ((v21 < 2 || v21 > 6) && fn_0090cfc0(4) != 0) {
            v12 = *(s8 *)(self + 0x8ea7) < 2 ? -1 : 9;
            v7 = *(s8 *)(self + 0x8ea8) - (s8)fn_0090cfc0(a3 + 1) + fn_0090cfc0(a3 + 1);
            goto L14_l;
        }
    }
    do {
        v12 = *(s8 *)(self + 0x8ea7) - (s8)fn_0090cfc0(a3 + 1) + fn_0090cfc0(a3 + 1);
        v7 = *(s8 *)(self + 0x8ea8) - (s8)fn_0090cfc0(a3 + 1) + fn_0090cfc0(a3 + 1);
    } while (a5 != 0 && (v7 < 0 || v7 > 11));
L14_l:;
    ;
    if (a3 == 0) {
        v18 = 0;
    } else {
        v18 = fn_0090cfc0(a3 + 1) + 1;
    }
    *(s8 *)(self + 0x8eaa) = v18;
    v16 = v12 - *(s8 *)(self + 0x8ea7);
    v17 = v7 - *(s8 *)(self + 0x8ea8);
    if (v16 == 0 && v17 == 0) {
        v15 = *(s16 *)(self + 0x8ed8);
    } else {
        v15 = *(s16 *)((u32)g_00b67c30 + (v17 * 2 + v16 * 48));
    }
    *(s16 *)(self + 0x8ed8) = v15;
    *(s8 *)(self + 0x8ea9) = fn_0090cfc0(4);
    *(s8 *)(self + 0x8ea7) = v12;
    *(s8 *)(self + 0x8ea8) = v7;
    *(s8 *)(self + 0x8eab) = a4;
    if (a4 != -1) {
        *(s8 *)(a4 + self + 0x8d46) += 1;
        v6 = *(s8 *)((a4 == 0) + self + 0x8d46);
        if (v6 > 0) {
            *(s8 *)((a4 == 0) + self + 0x8d46) = v6 - 10;
        }
    }
    v3 = 0;
    while (v3 < 2) {
        if (a6 == 0) {
            break;
        }
        v5 = self + v3 * 0x22d8 + 0x4796;
        v4 = 20;
        do {
            if (*(s8 *)(v5 + 25) >= 0 && *(s8 *)(v5 + 261) == 0 && fn_0090cfc0(3) == 0) {
                ((T *)v5)->fn_007160d0((s8)fn_0090cfc0(2));
            }
            v5 = v5 + 446;
            v4 = v4 - 1;
        } while (v4 != 0);
        v3 = v3 + 1;
    }
    if (a7 != 0 && *(s8 *)(self + 0x8ea7) == 4) {
        v2 = *(s8 *)(self + 0x8ea8);
        if ((v2 == -1 || v2 == 12) && fn_0090cfc0(4) != 0) {
            v1 = *(s8 *)(self + 0x8ea8);
            if (v1 != -1) {
                if (v1 == 12) {
                    if (*(s8 *)(a7 + 39) != 0) {
                        ((T *)a7)->fn_0070c040(0x3f800000);
                    } else {
                        ((T *)a7)->fn_0070a910(0x3f800000);
                    }
                }
            } else if (*(s8 *)(a7 + 39) == 0) {
                ((T *)a7)->fn_0070c040(0x3f800000);
            } else {
                ((T *)a7)->fn_0070a910(0x3f800000);
            }
            if (*(s8 *)(self + 0x8eb2) != 0) {
                return;
            }
        }
    }
    ((T *)self)->fn_006cd490(a4);
}
