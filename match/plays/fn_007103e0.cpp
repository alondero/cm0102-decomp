#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
s32 fn_0090cfc0(s32);
struct T {
    s8 fn_006bce20(s32, s32, s32);
    s8 fn_006c38c0(s32);
    s8 fn_006cb960(s32, s32, s32);
    double fn_006f09b0(s32, s32);
    void fn_007103e0();
    void fn_007109f0(s32);
    void fn_00713fc0(s32);
    void fn_00714d40();
};

#pragma optimize("p", on)
void T::fn_007103e0()
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s8 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    float v28;
    double v29;
    s8 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s32 v34;
    s8 v35;
    s8 v36;
    s32 v37;
    double v38;
    double v39;
    s8 v40;
    s32 v41;
    while (1) {
        v41 = *(s32 *)(self + 414);
        if (self != *(s32 *)(v41 + 0xf582)) {
            if (v41 != 0) {
                v40 = ((T *)v41)->fn_006c38c0(self);
            } else {
                v40 = 0;
            }
            if ((s8)(v40 & 1) == 0) {
                v39 = *(float *)(self + 77);
                v38 = (double)fn_0090cfc0(65);
                if ((double)fn_0090cfc0(10) + v39 * 0.0078125 <= v38) {
                    for (v17 = 0; v17 < *(s8 *)(self + 257); v17 = v17 + 1) {
                        v18 = self + v17 * 4 + 430;
                        if (((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)v18, *(s8 *)(self + 258), *(s8 *)(self + 259)) != 0) {
                            v20 = *(s8 *)(self + 263);
                            v19 = *(s8 *)(self + 260);
                            if (v20 * v19 <= fn_0090cfc0(900) + 50) {
                                ((T *)*(s32 *)v18)->fn_00714d40();
                            }
                        }
                    }
                    *(s16 *)(self + 408) = 103;
                    return;
                }
            }
        }
        v37 = *(s32 *)(self + 414);
        if (self != *(s32 *)(v37 + 0xf582)) {
            if (v37 != 0) {
                v36 = ((T *)v37)->fn_006c38c0(self);
            } else {
                v36 = 0;
            }
            if ((s8)(v36 & 1) == 0) {
                v32 = *(s32 *)(self + 414);
                v33 = *(s8 *)(self + 39);
                v35 = *(s8 *)(v32 + 0x8eae);
                if (v35 != (v33 == 0)) {
                    if (v33 != v35) {
                        v34 = *(s32 *)(v32 + 0xf57a);
                        if (v34 != 0 && *(s8 *)(v34 + 39) == v33 || ((T *)v32)->fn_006cb960((s8)(v33 == 0), *(s8 *)(v32 + 0x8ea7), *(s8 *)(v32 + 0x8ea8)) != 0 && *(s8 *)(v32 + 0x8ea9) != -1) {
                            goto L20_l;
                        }
                    } else {
                        goto L20_l;
                    }
                }
                if (fn_0090cfc0(20) == 0 && *(s8 *)(self + 269) == 0) {
                    for (v13 = 0; v13 < *(s8 *)(self + 257); v13 = v13 + 1) {
                        v14 = self + v13 * 4 + 430;
                        if (((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)v14, *(s8 *)(self + 258), *(s8 *)(self + 259)) != 0) {
                            v16 = *(s8 *)(self + 263);
                            v15 = *(s8 *)(self + 260);
                            if (v16 * v15 <= fn_0090cfc0(900) + 50) {
                                ((T *)*(s32 *)v14)->fn_00714d40();
                            }
                        }
                    }
                    *(s16 *)(self + 53) -= 15;
                    *(s16 *)(self + 408) = 103;
                    if (*(s8 *)(self + 43) == 0) {
                        *(s8 *)(self + 43) = 1;
                    }
                    *(float *)(self + 77) = (double)(fn_0090cfc0(5) + 5) + *(float *)(self + 77);
                    return;
                }
            }
        }
    L20_l:;
        ;
        v31 = *(s32 *)(self + 414);
        if (self != *(s32 *)(v31 + 0xf582) && *(s8 *)(*(s8 *)(self + 39) + v31 + 427) == 5) {
            if (v31 != 0) {
                v30 = ((T *)v31)->fn_006c38c0(self);
            } else {
                v30 = 0;
            }
            if ((s8)(v30 & 1) == 0) {
                if (*(s8 *)(self + 39) == 0) {
                    v29 = *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
                } else {
                    v29 = ((T *)self)->fn_006f09b0(4, 0);
                }
                v28 = v29;
                if ((double)fn_0090cfc0(12) > v28) {
                    v27 = *(s8 *)(self + 269);
                    if (v27 < fn_0090cfc0(10)) {
                        for (v9 = 0; v9 < *(s8 *)(self + 257); v9 = v9 + 1) {
                            v10 = self + v9 * 4 + 430;
                            if (((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)v10, *(s8 *)(self + 258), *(s8 *)(self + 259)) != 0) {
                                v11 = *(s8 *)(self + 263);
                                v12 = *(s8 *)(self + 260);
                                if (v12 * v11 <= fn_0090cfc0(900) + 50) {
                                    ((T *)*(s32 *)v10)->fn_00714d40();
                                }
                            }
                        }
                        *(s16 *)(self + 408) = 103;
                        if (*(s8 *)(self + 43) == 0) {
                            *(s8 *)(self + 43) = 1;
                        }
                        *(float *)(self + 77) = (double)(fn_0090cfc0(5) + 5) + *(float *)(self + 77);
                        return;
                    }
                }
            }
        }
        if (*(s8 *)(self + 43) != 0 && self != *(s32 *)(*(s32 *)(self + 414) + 0xf582)) {
            for (v5 = 0; v5 < *(s8 *)(self + 257); v5 = v5 + 1) {
                v6 = self + v5 * 4 + 430;
                if (((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)v6, *(s8 *)(self + 258), *(s8 *)(self + 259)) != 0) {
                    v8 = *(s8 *)(self + 263);
                    v7 = *(s8 *)(self + 260);
                    if (v8 * v7 <= fn_0090cfc0(900) + 50) {
                        ((T *)*(s32 *)v6)->fn_00714d40();
                    }
                }
            }
            *(s16 *)(self + 408) = 103;
            return;
        }
        if (self == *(s32 *)(*(s32 *)(self + 414) + 0xf582)) {
            for (v23 = 0; v23 < *(s8 *)(self + 257); v23 = v23 + 1) {
                v24 = self + v23 * 4 + 430;
                if (((T *)*(s32 *)(self + 414))->fn_006bce20(*(s32 *)v24, *(s8 *)(self + 258), *(s8 *)(self + 259)) != 0) {
                    v26 = *(s8 *)(self + 263);
                    v25 = *(s8 *)(self + 260);
                    if (v26 * v25 <= fn_0090cfc0(900) + 50) {
                        ((T *)*(s32 *)v24)->fn_00714d40();
                    }
                }
            }
            ((T *)self)->fn_007109f0(0);
            *(s8 *)(*(s32 *)(self + 414) + 423) = 0;
            v22 = *(s32 *)(self + 414);
            if (self != *(s32 *)(v22 + 0xf582) && *(s16 *)(self + 408) != 109 && *(s8 *)(self + 43) == 0 && *(s8 *)(v22 + 0x8eb2) == 0 && *(s8 *)(self + 263) != 0) {
                v21 = fn_0090cfc0((s32)*(float *)(self + 125));
                if (v21 > fn_0090cfc0(5)) {
                } else {
                    break;
                }
            } else {
                break;
            }
        } else {
            v1 = *(s32 *)(self + 414);
            v2 = *(s8 *)(self + 39);
            v4 = *(s8 *)(v1 + 0x8eae);
            if (v4 != (v2 == 0)) {
                if (v2 != v4) {
                    v3 = *(s32 *)(v1 + 0xf57a);
                    if ((v3 == 0 || *(s8 *)(v3 + 39) != v2) && (((T *)v1)->fn_006cb960((s8)(v2 == 0), *(s8 *)(v1 + 0x8ea7), *(s8 *)(v1 + 0x8ea8)) == 0 || *(s8 *)(v1 + 0x8ea9) == -1)) {
                        goto L81_l;
                    }
                }
                ((T *)self)->fn_00713fc0(1);
                return;
            }
        L81_l:;
            ;
            ((T *)self)->fn_00714d40();
            break;
        }
    }
}
