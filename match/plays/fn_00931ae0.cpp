#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" s16 g_00ae2c92;
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00931f90();
void fn_009320e0();
void fn_00932230();
void fn_009323b0();
void fn_00932500();
void fn_00932590();
struct T {
    u16 fn_00931ae0(s32, s16, s32, s32, s32, s32, s32, s8, s8);
};

u16 T::fn_00931ae0(s32 a1, s16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s8 a8, s8 a9)
{
    s32 self = (s32)this;
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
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
    s32 v18;
    s32 v19;
    v3 = 0;
    v1 = 0;
    v6 = 25;
    if (g_00ae2c92 == 2001) {
        v6 = 25;
        if (*(u16 *)(self + 12) > 360) {
            v6 = 15;
        }
    }
    v5 = v6;
    if (a8 == 0) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00931f90);
    } else if (a8 == 1) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_009320e0);
    } else if (a8 == 2) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00932230);
    } else if (a8 == 3) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_009323b0);
    } else if (a8 == 4) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00932500);
    } else if (a8 == 5) {
        fn_00945333(*(s32 *)self, *(s32 *)(self + 4), 21, (u32)fn_00932590);
    }
    if ((s16)v6 > 0) {
        v4 = 0;
        do {
            v7 = 0;
            if (*(s32 *)(self + 4) > 0) {
                v11 = a1 + v4 * 4;
                v9 = 0;
                while (1) {
                    if (v4 < a2) {
                        if (v7 < *(s32 *)(self + 4)) {
                            v10 = *(s32 *)self;
                            v8 = v10 + v9;
                            if (*(s8 *)(v10 + v9 + 14) >= v5) {
                                v19 = a1;
                                for (v18 = 0; v18 < a2; v18 = v18 + 1, v19 = v19 + 4) {
                                    if (*(s32 *)v19 == v8) {
                                        goto L55_l;
                                    }
                                }
                                if (a3 == -1 || *(s32 *)(v8 + 4) == a3) {
                                    if (a4 != -1) {
                                        v17 = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v8 * 110 + 57);
                                        if (v17 != 0) {
                                            v16 = *(s32 *)(v17 + 83);
                                            if (v16 == 0 || *(s32 *)v16 != a4) {
                                                goto L55_l;
                                            }
                                        } else {
                                            goto L55_l;
                                        }
                                    }
                                    if (a5 == -1 || *(s32 *)(v8 + 4) != a5) {
                                        if (a6 != -1) {
                                            v15 = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v8 * 110 + 57);
                                            if (v15 != 0) {
                                                v14 = *(s32 *)(v15 + 83);
                                                if (v14 == 0 || *(s32 *)v14 != a6 || *(s32 *)(v8 + 4) != a6) {
                                                    goto L55_l;
                                                }
                                            } else {
                                                goto L55_l;
                                            }
                                        }
                                        if (a9 == -1 || *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)v8 * 110 + 24) <= a9) {
                                            if (a7 != -1) {
                                                v13 = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)v8 * 110 + 57);
                                                if (v13 != 0) {
                                                    v12 = *(s32 *)(v13 + 87);
                                                    if (v12 == 0 || *(s32 *)v12 != a7) {
                                                        goto L55_l;
                                                    }
                                                } else {
                                                    goto L55_l;
                                                }
                                            }
                                            v4 = v4 + 1;
                                            *(s32 *)v11 = v8;
                                            v11 = v11 + 4;
                                        }
                                    }
                                }
                            }
                        L55_l:;
                            ;
                            v7 = v7 + 1;
                            v9 = v9 + 21;
                            if (v7 >= *(s32 *)(self + 4)) {
                                break;
                            }
                        } else {
                            return *(s16 *)(self + 4);
                        }
                    } else {
                        break;
                    }
                }
                v3 = v4;
            }
            v2 = v3;
            v1 = v3;
            if (v3 == a2) {
                break;
            }
            v5 = v5 - 5;
            v1 = v2;
        } while (v5 > 0);
    }
    return v1;
}
