#include "match.h"

extern "C" s32 g_009cfa1c;
extern "C" s32 g_00ae23a4;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
s16 fn_005481a0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00931f90();
void fn_009320e0();
void fn_00932230();
void fn_009323b0();
void fn_00932500();
void fn_00932590();
struct T {
    s32 fn_0068d1b0();
    u16 fn_00931d50(s32, s16, s32, s16, s8, s32);
};

u16 T::fn_00931d50(s32 a1, s16 a2, s32 a3, s16 a4, s8 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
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
    v1 = 0;
    v3 = 25;
    if (a5 == 0) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00931f90);
    } else if (a5 == 1) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_009320e0);
    } else if (a5 == 2) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00932230);
    } else if (a5 == 3) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_009323b0);
    } else if (a5 == 4) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00932500);
    } else {
        v2 = 0;
        if (a5 == 5) {
            fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00932590);
        } else {
            goto L21_l;
        }
    }
    v2 = 0;
L21_l:;
    ;
    do {
        v4 = 0;
        if (*(s32 *)(self + 4) > 0) {
            v5 = 0;
            v6 = a1 + v1 * 4;
            while (1) {
                if (v2 < a2) {
                    if (v4 < *(s32 *)(self + 4)) {
                        v10 = *(s32 *)self + v5;
                        if (*(s8 *)(v10 + 14) >= (s16)v3) {
                            v17 = a1;
                            for (v16 = 0; v16 < a2; v16 = v16 + 1, v17 = v17 + 4) {
                                if (*(s32 *)v17 == v10) {
                                    goto L46_l;
                                }
                            }
                            if (a3 != -1) {
                                if (a3 == g_009cfa1c) {
                                    v15 = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v10 * 110 + 57);
                                    if (v15 != 0) {
                                        v14 = *(s32 *)(v15 + 83);
                                        if (v14 != 0) {
                                            v13 = *(s32 *)(v14 + 113);
                                            if (v13 == 0 || *(s32 *)v13 != a3) {
                                                goto L46_l;
                                            }
                                        } else {
                                            goto L46_l;
                                        }
                                    } else {
                                        goto L46_l;
                                    }
                                }
                                v12 = *(s32 *)(v10 + 4);
                                if (v12 > -1 && *(s32 *)(g_00ae23a8 + v12 * 290 + 113) != g_00ae23a4 + a3 * 198) {
                                    goto L46_l;
                                }
                            }
                            if (a4 != 0) {
                                v11 = *(s32 *)g_00ae23bc;
                                v9 = *(s32 *)v10 * 110 + v11;
                                v8 = v9;
                                if (*(s32 *)(v9 + 97) != 0 && (s16)(fn_005481a0(v8) & a4) == 0) {
                                    goto L46_l;
                                }
                            }
                            if (a6 != 0) {
                                *(s32 *)(a6 + 10) = *(s32 *)(a6 + 2);
                                v7 = ((T *)a6)->fn_0068d1b0();
                                if (v7 != 0) {
                                    do {
                                        if (*(s32 *)*(s32 *)v7 == *(s32 *)(v5 + *(s32 *)self)) {
                                            goto L46_l;
                                        }
                                        v7 = ((T *)a6)->fn_0068d1b0();
                                    } while (v7 != 0);
                                }
                            }
                            v2 = v2 + 1;
                            *(s32 *)v6 = v5 + *(s32 *)self;
                            v6 = v6 + 4;
                        }
                    L46_l:;
                        ;
                        v4 = v4 + 1;
                        v5 = v5 + 21;
                        if (v4 >= *(s32 *)(self + 4)) {
                            break;
                        }
                    } else {
                        return *(s16 *)(self + 4);
                    }
                } else {
                    break;
                }
            }
            v1 = v2;
        }
        if (v1 == a2) {
            break;
        }
        v3 = v3 - 5;
    } while ((s16)v3 > 0);
    return v1;
}
