#include "match.h"

extern "C" s32 g_009cf62c;
extern "C" s32 g_009cf630;
extern "C" s32 g_009cf634;
extern "C" s32 g_009cf638;
extern "C" s32 g_00dd7f00;
struct T {
    s32 fn_00857b70(s32, s32, s8, s32, s32, s32);
    void fn_00869480(s32, s32, s32);
    void fn_0086a1c0(s32, s32);
    void fn_0086bdd0(s32, s32, s32, s32, s32);
};

s32 T::fn_00857b70(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    if (a3 < 3) {
        if ((s8)a2 == 1) {
            ((T *)g_00dd7f00)->fn_0086bdd0(a1, *(s32 *)(self + 4), 1080, 1052, 40);
            return 0;
        }
    } else {
        if (a3 < 7) {
            v17 = *(s32 *)(a1 + 96);
            if (v17 != 0) {
                v16 = *(s32 *)v17;
                if (v16 == g_009cf62c) {
                    v6 = self;
                } else if (v16 == g_009cf630) {
                    v6 = *(s32 *)*(s32 *)(self + 12);
                } else if (v16 == g_009cf634) {
                    v6 = *(s32 *)(*(s32 *)(self + 12) + 4);
                } else if (v16 == g_009cf638) {
                    v6 = *(s32 *)(*(s32 *)(self + 12) + 8);
                } else {
                    v6 = a2;
                }
                v15 = *(s16 *)(v6 + 62);
                v5 = 0;
                if (v15 > 0) {
                    v3 = *(s32 *)(v6 + 177);
                    do {
                        if (*(s32 *)(v5 * 59 + v3) == a1) {
                            v1 = v5;
                            if ((s8)a2 == 0) {
                                *(s8 *)(v3 + v1 * 59 + 55) = 0;
                                ((T *)g_00dd7f00)->fn_00869480(a1, *(s32 *)(self + 4), 100);
                                return 0;
                            }
                            goto L56_l;
                        }
                        v5 = v5 + 1;
                    } while (v5 < v15);
                    return 0;
                }
                goto L60_l;
            }
            goto L60_l;
        }
        if (a3 == 7) {
            if ((s8)a2 == 1) {
                v14 = *(s32 *)(a1 + 96);
                if (v14 != 0) {
                    v13 = *(s32 *)v14;
                    if (v13 == g_009cf62c) {
                    } else if (v13 == g_009cf630) {
                        self = *(s32 *)*(s32 *)(self + 12);
                    } else if (v13 == g_009cf634) {
                        self = *(s32 *)(*(s32 *)(self + 12) + 4);
                    } else if (v13 == g_009cf638) {
                        self = *(s32 *)(*(s32 *)(self + 12) + 8);
                    } else {
                        self = a2;
                    }
                    v12 = *(s16 *)(self + 62);
                    v10 = 0;
                    if (v12 > 0) {
                        v11 = *(s32 *)(self + 177);
                        do {
                            if (*(s32 *)(v10 * 59 + v11) == a1) {
                                *(s8 *)(v11 + v10 * 59 + 55) = -2;
                                return 0;
                            }
                            v10 = v10 + 1;
                        } while (v10 < v12);
                        return 0;
                    }
                    goto L60_l;
                }
                goto L60_l;
            }
            goto L60_l;
        }
        if (a3 == 8) {
            v9 = *(s32 *)(a1 + 96);
            if (v9 != 0) {
                v8 = *(s32 *)v9;
                if (v8 == g_009cf62c) {
                    v4 = self;
                } else if (v8 == g_009cf630) {
                    v4 = *(s32 *)*(s32 *)(self + 12);
                } else if (v8 == g_009cf634) {
                    v4 = *(s32 *)(*(s32 *)(self + 12) + 4);
                } else if (v8 == g_009cf638) {
                    v4 = *(s32 *)(*(s32 *)(self + 12) + 8);
                } else {
                    v4 = a2;
                }
                v7 = *(s16 *)(v4 + 62);
                v2 = 0;
                if (v7 > 0) {
                    v3 = *(s32 *)(v4 + 177);
                    do {
                        if (*(s32 *)(v2 * 59 + v3) == a1) {
                            v1 = v2;
                            if ((s8)a2 == 1) {
                                goto L56_l;
                            }
                            *(s8 *)(v3 + v1 * 59 + 55) = 3;
                            break;
                        }
                        v2 = v2 + 1;
                    } while (v2 < v7);
                }
                if ((s8)a2 == 2) {
                    ((T *)g_00dd7f00)->fn_0086a1c0(a1, *(s32 *)(self + 4));
                    goto L60_l;
                }
                goto L60_l;
            }
            goto L60_l;
        }
        goto L60_l;
    L56_l:;
        ;
        *(s8 *)(v3 + v1 * 59 + 55) = -2;
        return 0;
    }
L60_l:;
    ;
    return 0;
}
