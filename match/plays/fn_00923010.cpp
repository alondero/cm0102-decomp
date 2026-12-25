#include "match.h"

extern "C" s32 g_00ae2c90;
struct T {
    void fn_00923010(s32, s32);
    s8 fn_009232c0(s32, s32);
};

void T::fn_00923010(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    v12 = 0;
    if (*(s32 *)self != 0 && *(s32 *)(self + 8) != 0) {
        if (a2 != 0) {
            v17 = *(s32 *)(a2 + 24);
            if (v17 != 0) {
                v12 = *(s32 *)(v17 + 56);
                if (v12 != 0) {
                    goto L17_l;
                }
            }
        }
        v15 = *(s32 *)(a2 + 28);
        if (v15 != 0) {
            v16 = *(s32 *)(v15 + 105);
            if (v16 != 0) {
                v13 = *(s32 *)(v16 + 56);
                if (v13 != 0) {
                    goto L12_l;
                }
            }
            v14 = *(s32 *)(v15 + 83);
            if (v14 != 0) {
                v13 = *(s32 *)(v14 + 122);
                if (v13 != 0) {
                } else {
                    goto L13_l;
                }
            } else {
                goto L13_l;
            }
        L12_l:;
            ;
            if (v13 != 0) {
                v12 = v13;
                goto L17_l;
            }
            v12 = v13;
        }
    L13_l:;
        ;
        *(s8 *)(a1 + 3) = 0;
    L14_l:;
        ;
        v8 = *(s32 *)self;
    L15_l:;
        ;
        if (a2 != 0) {
            v19 = *(s16 *)(a2 + 42);
        } else {
            v19 = g_00ae2c90;
        }
        if (v19 < *(s16 *)(v8 + 30)) {
            v7 = 3;
        } else if (v19 < *(s16 *)(v8 + 49)) {
            v7 = 0;
        } else if (v19 < *(s16 *)(v8 + 68)) {
            v7 = 1;
        } else {
            v7 = v19 >= *(s16 *)(v8 + 87) ? 3 : 2;
        }
        if (v12 == 0) {
            *(s8 *)a1 = v12;
            *(s8 *)(a1 + 1) = v12;
            v5 = ((T *)self)->fn_009232c0(2, a2);
        } else {
            v6 = v8 + v7 * 19;
            v22 = *(s8 *)(*(s32 *)(self + 4) + *(s32 *)v12 * 4 + 2);
            if (v22 < *(s8 *)(v6 + 32)) {
                *(s8 *)a1 = 0;
            } else if (v22 < *(s8 *)(v6 + 33)) {
                *(s8 *)a1 = 1;
            } else if (v22 < *(s8 *)(v6 + 34)) {
                *(s8 *)a1 = 2;
            } else if (v22 < *(s8 *)(v6 + 35)) {
                *(s8 *)a1 = 3;
            } else {
                *(s8 *)a1 = v22 < *(s8 *)(v6 + 36) ? 4 : 0;
            }
            v21 = *(s8 *)(*(s32 *)(self + 4) + *(s32 *)v12 * 4 + 1);
            if (v21 >= *(s8 *)(v6 + 37)) {
                if (v21 < *(s8 *)(v8 + v7 * 19 + 38)) {
                    *(s8 *)(a1 + 1) = 1;
                    goto L49_l;
                }
                if (v21 < *(s8 *)(v6 + 39)) {
                    *(s8 *)(a1 + 1) = 2;
                    goto L49_l;
                }
                if (v21 < *(s8 *)(v6 + 40)) {
                    *(s8 *)(a1 + 1) = 3;
                    goto L49_l;
                }
                if (v21 < *(s8 *)(v6 + 41)) {
                    *(s8 *)(a1 + 1) = 5;
                    goto L49_l;
                }
            }
            *(s8 *)(a1 + 1) = 0;
        L49_l:;
            ;
            v20 = *(s8 *)(*(s32 *)(self + 4) + *(s32 *)v12 * 4 + 2);
            if (v20 < *(s8 *)(v6 + 42)) {
                v5 = ((T *)self)->fn_009232c0(1, a2);
            } else if (v20 < *(s8 *)(v6 + 43)) {
                v5 = ((T *)self)->fn_009232c0(0, a2);
            } else if (v20 < *(s8 *)(v6 + 44)) {
                v5 = ((T *)self)->fn_009232c0(2, a2);
            } else if (v20 < *(s8 *)(v6 + 45)) {
                v5 = ((T *)self)->fn_009232c0(3, a2);
            } else if (v20 < *(s8 *)(v6 + 46)) {
                v5 = ((T *)self)->fn_009232c0(4, a2);
            } else if (v20 < *(s8 *)(v6 + 47)) {
                v5 = ((T *)self)->fn_009232c0(5, a2);
            } else if (v20 < *(s8 *)(v6 + 48)) {
                v5 = ((T *)self)->fn_009232c0(6, a2);
            } else {
                v5 = ((T *)self)->fn_009232c0(3, a2);
            }
        }
        *(s8 *)(a1 + 2) = v5;
        if (v5 < 0) {
            v2 = *(s8 *)(a1 + 1);
            if (v2 != 1) {
                if (v2 == 2) {
                    v4 = *(s8 *)(a1 + 3);
                    switch (v4) {
                    case 0:
                        goto L83_l;
                    case 1:
                        *(s8 *)(a1 + 1) = 7;
                        return;
                    }
                } else {
                    if (v2 == 3) {
                        v3 = *(s8 *)(a1 + 3);
                        switch (v3) {
                        case 0:
                            goto L83_l;
                        case 1:
                            break;
                        default:
                            goto L96_l;
                        }
                    } else if (v2 == 5) {
                        v1 = *(s8 *)(a1 + 3);
                        switch (v1) {
                        case 1:
                            break;
                        default:
                            *(s8 *)(a1 + 1) = 9;
                            return;
                        case 0:
                            goto L96_l;
                        }
                    } else {
                        return;
                    }
                    *(s8 *)(a1 + 1) = 7;
                    return;
                }
            L96_l:;
                ;
                *(s8 *)(a1 + 1) = 8;
                return;
            }
        L83_l:;
            ;
            *(s8 *)(a1 + 1) = 6;
            return;
        }
        return;
    L17_l:;
        ;
        *(s8 *)(a1 + 3) = *(s8 *)(*(s32 *)(self + 4) + *(s32 *)v12 * 4 + 3);
        if (v12 != 0) {
            v18 = *(s32 *)(v12 + 52);
            if (v18 >= 0 && v18 < *(s32 *)(self + 8)) {
                v8 = *(s32 *)self + v18 * 110;
                goto L15_l;
            }
            v11 = *(s32 *)(v12 + 31);
            if (v11 != 0) {
                v10 = *(s32 *)(v11 + 122);
                if (v10 != 0) {
                    v9 = *(s32 *)(v10 + 52);
                    if (v9 >= 0 && v9 < *(s32 *)(self + 8)) {
                        v8 = *(s32 *)self + v9 * 110;
                        goto L15_l;
                    }
                    goto L14_l;
                }
                goto L14_l;
            }
            goto L14_l;
        }
        goto L14_l;
    }
}
