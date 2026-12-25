#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    void fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
    u32 fn_008c5cf0(s32, s32, s32);
};

u32 T::fn_008c5cf0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v8 = *(s32 *)a1;
    if (a1 != 0 && v8 >= *(s32 *)g_00ae2364) {
        return 0;
    }
    v10 = *(s32 *)(self + 4);
    v2 = *(s32 *)self;
    for (v11 = 0; v11 < v10; v11 = v11 + 1, v2 = v2 + 4) {
        v12 = *(s32 *)v2;
        if (v12 != 0 && *(s32 *)(v12 + 12) == v8) {
            v1 = *(s32 *)v2;
            if (v1 == 0) {
                goto L9_l;
            }
            v9 = *(s32 *)v1;
            if (v9 != 0) {
                v4 = 0;
                *(s32 *)(v9 + 10) = *(s32 *)(v9 + 2);
                v5 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                v4 = 0;
                if (v5 != 0) {
                    do {
                        v6 = *(s32 *)(*(s32 *)self + *(s32 *)v5 * 4);
                        if (v6 != 0 && *(s32 *)(v6 + 12) == v8) {
                            if (a3 == 0) {
                                v7 = *(s8 *)(v6 + 44);
                                if (v7 != 2 && v7 != 3 && v7 != 20) {
                                    if (v7 != 15) {
                                        if (v7 != 16 && v7 != 4) {
                                            goto L24_l;
                                        }
                                    } else {
                                        goto L23_l;
                                    }
                                }
                                if (v7 != 15) {
                                    goto L27_l;
                                }
                            L23_l:;
                                ;
                                if (*(u8 *)(v6 + 46) >= 3) {
                                    goto L27_l;
                                }
                            }
                        L24_l:;
                            ;
                            if (a2 != 0) {
                                ((T *)a2)->fn_0068d0d0(v5, 4);
                            }
                            v4 = v4 + 1;
                        }
                    L27_l:;
                        ;
                        v5 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                    } while (v5 != 0);
                }
                return v4;
            }
            if (a3 == 0) {
                v3 = *(s8 *)(v1 + 44);
                if (v3 != 2 && v3 != 3 && v3 != 20) {
                    if (v3 != 15) {
                        if (v3 != 16 && v3 != 4) {
                            goto L39_l;
                        }
                    } else {
                        goto L37_l;
                    }
                }
                if (v3 != 15) {
                    goto L38_l;
                }
            L37_l:;
                ;
                if (*(u8 *)(v1 + 46) < 3) {
                    goto L39_l;
                }
            L38_l:;
                ;
                return 0;
            }
        L39_l:;
            ;
            if (a2 != 0) {
                ((T *)a2)->fn_0068d0d0(v1 + 32, 4);
            }
            return 1;
        }
    }
L9_l:;
    ;
    return 0;
}
