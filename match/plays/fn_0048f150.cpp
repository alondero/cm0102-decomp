#include "match.h"

extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b74434;
struct T {
    u32 fn_0048f150(s32);
    s32 fn_004a4850(s32);
    s32 fn_005c6710(s32);
    s32 fn_007e6f20(s32);
};

u32 T::fn_0048f150(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s16 v7;
    s32 v8;
    s8 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v18 = g_00b74434;
    if (v18 != 0 && ((T *)v18)->fn_007e6f20(*(s32 *)(self + 4)) == 0) {
        v17 = g_00ae2c74;
        if (v17 != 0 && ((T *)v17)->fn_005c6710(*(s32 *)(self + 4)) == 0) {
            if (*(s8 *)(self + 68) == -1) {
                v16 = *(s32 *)(self + 8);
                if (v16 != 0) {
                    v15 = ((T *)v16)->fn_004a4850(a1);
                    if (v15 != 0) {
                        v14 = *(s8 *)(v15 + 116);
                        if (v14 == *(s8 *)(v15 + 117) && v14 != 0) {
                            goto L36_l;
                        }
                    }
                }
                v4 = *(s8 *)(self + 48);
                v13 = -1;
                if (v4 >= -1) {
                    while (1) {
                        if (v4 != v13) {
                            v3 = *(s32 *)(*(s32 *)(self + 12) + v4 * 4);
                        } else {
                            v3 = self;
                        }
                        v9 = *(s8 *)(v3 + 67);
                        if (v9 == 1) {
                            for (v11 = 0; v11 < *(s16 *)(v3 + 62); v11 = v11 + 1) {
                                if (*(s32 *)(v3 + 167) != 0 && *(s32 *)(*(s32 *)(v3 + 167) + v11 * 6) == a1) {
                                    goto L5_l;
                                }
                            }
                        } else if (v9 == 2) {
                            v7 = *(s16 *)(v3 + 62);
                            v2 = 0;
                            if (v7 > 0) {
                                v8 = *(s32 *)(v3 + 177);
                                v5 = v4;
                                do {
                                    if (v8 != 0) {
                                        if (*(s32 *)(v2 * 59 + v8) != a1) {
                                            v5 = v4;
                                        } else {
                                            v1 = *(s32 *)(v3 + 177) + v2 * 59;
                                            v6 = *(s8 *)(v1 + 55);
                                            if (v6 != -2 && v6 != 7 && v6 != 6 && v6 != 5) {
                                                return *(s8 *)(v1 + 57) != *(s8 *)(v1 + 58);
                                            }
                                            goto L36_l;
                                        }
                                    }
                                    v2 = v2 + 1;
                                } while (v2 < v7);
                                v4 = v5;
                            }
                        }
                        v4 = v4 - 1;
                        v13 = -1;
                        if (v4 < -1) {
                            return 1;
                        }
                    }
                }
            }
        L5_l:;
            ;
            return 1;
        }
    }
L36_l:;
    ;
    return 0;
}
