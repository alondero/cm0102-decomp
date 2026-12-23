#include "match.h"

extern "C" u8 g_00ae2364[];
struct T {
    void fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
    s32 fn_008c5fc0(s32, s32);
};

s32 T::fn_008c5fc0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v2 = 0;
    v1 = 0;
    if (a1 != 0 && *(s32 *)a1 >= *(s32 *)g_00ae2364) {
        return 0;
    }
    v11 = club_of(a1);
    if (v11 == 0) {
        return 0;
    }
    v10 = *(s32 *)v11;
    for (v3 = 0, v5 = *(s32 *)(self + 12); v3 < *(s32 *)(self + 16); v3++, v5 += 4) {
            v4 = *(s32 *)v5;
            if (v4 != 0 && *(s32 *)(v4 + 8) == v10) {
                v8 = *(s32 *)(*(s32 *)self + *(s32 *)(v4 + 32) * 4);
                if (v8 != 0) {
                    v9 = *(s8 *)(v8 + 44);
                    if (v9 != 2 && v9 != 3 && v9 != 20) {
                        if (v9 != 15) {
                            if (v9 != 16 && v9 != 4) {
                                goto L19_l;
                            }
                        } else {
                            goto L18_l;
                        }
                    }
                    if (v9 != 15) {
                        goto L27_l;
                    }
                L18_l:;
                    ;
                    if (*(u8 *)(v8 + 46) >= 3) {
                        goto L27_l;
                    }
                L19_l:;
                    ;
                    v7 = *(s32 *)(v4 + 4);
                    if (v7 != 0) {
                        *(s32 *)(v7 + 10) = *(s32 *)(v7 + 2);
                        v6 = ((T *)*(s32 *)(v4 + 4))->fn_0068d1b0();
                        if (v6 != 0) {
                            while (1) {
                                if (*(s32 *)v6 != *(s32 *)a1) {
                                    v6 = ((T *)*(s32 *)(v4 + 4))->fn_0068d1b0();
                                    if (v6 == 0) {
                                        break;
                                    }
                                } else {
                                    if (a2 != 0) {
                                        ((T *)a2)->fn_0068d0d0(v4 + 32, 4);
                                    }
                                    v2 = v2 + 1;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
        L27_l:;
            ;
        }
    return v2;
}
