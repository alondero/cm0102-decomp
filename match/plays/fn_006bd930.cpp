#include "match.h"

extern "C" u8 g_00a158f8[];
extern "C" u8 g_00de1f64[];
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    u8 fn_006bd930();
    void fn_006be120(s32);
    void fn_006ce460(s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006f0970();
    void fn_006f5810(s32);
};

u8 T::fn_006bd930()
{
    s32 self = (s32)this;
    s8 v1;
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
    s16 v13;
    s16 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s16 v35;
    s16 v36;
    s16 v37;
    s8 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s8 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    if (*(s8 *)(self + 0x8eb2) != 5) {
        v17 = *(s16 *)(self + 0x8ed4);
        if (v17 <= 990) {
            if (v17 != 990) {
                if (v17 >= 0) {
                    if (v17 > 1) {
                        if (v17 == 495) {
                            if (*(s16 *)(self + 0x8ed0) > *(s8 *)(self + 0x8eb7) + 495) {
                                *(s8 *)(*(s32 *)(self + 0x4792) + 69) = *(s8 *)(self + 0xf5bd);
                                *(s8 *)(*(s32 *)(self + 0x4792) + 70) = *(s8 *)(self + 0xf5f3);
                                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f1, self, -1, 0, -1, -1, 0);
                                *(s16 *)(self + 0x8ed0) = 495;
                                *(s8 *)(self + 0x8eb7) = 0;
                                ((T *)self)->fn_006ce460(990);
                                v50 = self + 0x4796;
                                v49 = 20;
                                do {
                                    ((T *)v50)->fn_006f5810(0);
                                    v50 = v50 + 446;
                                    v49 = v49 - 1;
                                } while (v49 != 0);
                                v48 = self + 0x6a6e;
                                v47 = 20;
                                do {
                                    ((T *)v48)->fn_006f5810(0);
                                    v48 = v48 + 446;
                                    v47 = v47 - 1;
                                } while (v47 != 0);
                                v46 = *(s32 *)(self + 0xf582);
                                *(s16 *)(self + 0x8ed4) = 990;
                                *(s8 *)(self + 0x8eb2) = 8;
                                *(s8 *)(self + 458) = 0;
                                if (v46 != 0) {
                                    ((T *)v46)->fn_006f0970();
                                }
                                v45 = *(s8 *)(self + 0x8eb6);
                                *(s8 *)(self + 0x8eae) = v45;
                                *(s8 *)(self + 0x8eb6) = v45 == 0;
                                return 1;
                            }
                            goto L63_l;
                        }
                    } else {
                        goto L92_l;
                    }
                }
            } else {
                if (*(s16 *)(self + 0x8ed0) > *(s8 *)(self + 0x8eb7) + 990) {
                    *(s8 *)(*(s32 *)(self + 0x4792) + 67) = *(s8 *)(self + 0xf5bd);
                    *(s8 *)(*(s32 *)(self + 0x4792) + 68) = *(s8 *)(self + 0xf5f3);
                    v24 = *(s32 *)(self + 0x4792);
                    v36 = *(s16 *)(v24 + 56);
                    v38 = *(s8 *)(v24 + 75);
                    if ((s8)(v36 & 2) == 0) {
                        if (v38 != -1 && (s8)(v36 & 4) == 0) {
                            v44 = *(s8 *)(v24 + 68);
                            if (v44 != v38 && *(s8 *)(v24 + 67) + v38 == *(s8 *)(v24 + 76) + v44) {
                                goto L26_l;
                            }
                        }
                        if ((s8)(v36 & 1) != 0 && *(s8 *)(v24 + 67) + v38 == *(s8 *)(v24 + 76) + *(s8 *)(v24 + 68)) {
                            *(s8 *)(self + 0x8eb3) = 4;
                            goto L27_l;
                        }
                        if ((s8)(v36 & 32) != 0 && *(s8 *)(v24 + 67) + v38 == *(s8 *)(v24 + 76) + *(s8 *)(v24 + 68)) {
                            *(s8 *)(self + 0x8eb3) = 1;
                            goto L27_l;
                        }
                    L26_l:;
                        ;
                        ((T *)self)->fn_006be120(0);
                        ((T *)self)->fn_006be120(1);
                    L27_l:;
                        ;
                        *(s8 *)(self + 0x8eb2) = 8;
                        *(s8 *)(self + 458) = 0;
                        v43 = self + 0x4796;
                        v42 = 20;
                        do {
                            ((T *)v43)->fn_006f5810(1);
                            v43 = v43 + 446;
                            v42 = v42 - 1;
                        } while (v42 != 0);
                        v41 = self + 0x6a6e;
                        v40 = 20;
                        do {
                            ((T *)v41)->fn_006f5810(1);
                            v41 = v41 + 446;
                            v40 = v40 - 1;
                        } while (v40 != 0);
                        ((T *)self)->fn_006ce460(0);
                        *(s16 *)(self + 0x8ed4) = 0;
                        return 4;
                    }
                    if (v38 != -1) {
                        v39 = *(s8 *)(v24 + 68);
                        if (*(s8 *)(v24 + 67) + v38 == *(s8 *)(v24 + 76) + v39) {
                            v37 = v36 & 4;
                            if (v37 == 0 && v39 != v38 && v37 == 0) {
                                v35 = v36 & 0x4000;
                                if (v35 == 0) {
                                    *(s8 *)(self + 0x8eb2) = 8;
                                    *(s8 *)(self + 458) = v35;
                                    *(s16 *)(self + 0x8ed4) = v35;
                                    ((T *)self)->fn_006be120(0);
                                    ((T *)self)->fn_006be120(1);
                                    v34 = self + 0x4796;
                                    v33 = 20;
                                    do {
                                        ((T *)v34)->fn_006f5810(1);
                                        v34 = v34 + 446;
                                        v33 = v33 - 1;
                                    } while (v33 != 0);
                                    v32 = self + 0x6a6e;
                                    v31 = 20;
                                    do {
                                        ((T *)v32)->fn_006f5810(1);
                                        v32 = v32 + 446;
                                        v31 = v31 - 1;
                                    } while (v31 != 0);
                                    ((T *)self)->fn_006ce460(0);
                                    return 4;
                                }
                            }
                            ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f2, self, -1, 0, -1, -1, 0);
                            *(s16 *)(self + 0x8ed0) = 990;
                            *(s8 *)(self + 0x8eb7) = 0;
                            *(s16 *)(self + 0x8ed4) = 1155;
                            ((T *)self)->fn_006ce460(990);
                            v30 = *(s32 *)(self + 0xf582);
                            if (v30 != 0) {
                                ((T *)v30)->fn_006f0970();
                            }
                            v29 = *(s8 *)(self + 0x8eb6);
                            *(s8 *)(self + 0x8eb2) = 8;
                            *(s8 *)(self + 458) = 0;
                            *(s8 *)(self + 0x8eae) = v29;
                            *(s8 *)(self + 0x8eb6) = v29 == 0;
                            return 2;
                        }
                        *(s8 *)(self + 0x8eb2) = 8;
                        *(s8 *)(self + 458) = 0;
                        *(s16 *)(self + 0x8ed4) = 0;
                        ((T *)self)->fn_006be120(0);
                        ((T *)self)->fn_006be120(1);
                        v28 = self + 0x4796;
                        v27 = 20;
                        do {
                            ((T *)v28)->fn_006f5810(1);
                            v28 = v28 + 446;
                            v27 = v27 - 1;
                        } while (v27 != 0);
                        v26 = self + 0x6a6e;
                        v25 = 20;
                        do {
                            ((T *)v26)->fn_006f5810(1);
                            v26 = v26 + 446;
                            v25 = v25 - 1;
                        } while (v25 != 0);
                        ((T *)self)->fn_006ce460(0);
                        return 4;
                    }
                    if (*(s8 *)(v24 + 67) == *(s8 *)(v24 + 68)) {
                        ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f2, self, -1, 0, -1, -1, 0);
                        v23 = *(s32 *)(self + 0xf582);
                        *(s16 *)(self + 0x8ed0) = 990;
                        *(s8 *)(self + 0x8eb7) = 0;
                        *(s16 *)(self + 0x8ed4) = 1155;
                        if (v23 != 0) {
                            ((T *)v23)->fn_006f0970();
                        }
                        ((T *)self)->fn_006ce460(990);
                        v22 = *(s8 *)(self + 0x8eb6);
                        *(s8 *)(self + 0x8eb2) = 8;
                        *(s8 *)(self + 0x8eae) = v22;
                        *(s8 *)(self + 458) = 0;
                        *(s8 *)(self + 0x8eb6) = v22 == 0;
                        return 2;
                    }
                    *(s8 *)(self + 0x8eb2) = 8;
                    *(s8 *)(self + 458) = 0;
                    *(s16 *)(self + 0x8ed4) = 0;
                    ((T *)self)->fn_006be120(0);
                    ((T *)self)->fn_006be120(1);
                    v21 = self + 0x4796;
                    v20 = 20;
                    do {
                        ((T *)v21)->fn_006f5810(1);
                        v21 = v21 + 446;
                        v20 = v20 - 1;
                    } while (v20 != 0);
                    v19 = self + 0x6a6e;
                    v18 = 20;
                    do {
                        ((T *)v19)->fn_006f5810(1);
                        v19 = v19 + 446;
                        v18 = v18 - 1;
                    } while (v18 != 0);
                    ((T *)self)->fn_006ce460(0);
                    return 4;
                }
                goto L63_l;
            }
        } else if (v17 != 1155) {
            if (v17 == 1320) {
                if (*(s8 *)(self + 424) == 0 && *(s16 *)(self + 0x8ed0) <= *(s8 *)(self + 0x8eb7) + 1320) {
                    goto L63_l;
                }
                *(s8 *)(*(s32 *)(self + 0x4792) + 71) = *(s8 *)(self + 0xf5bd);
                *(s8 *)(*(s32 *)(self + 0x4792) + 72) = *(s8 *)(self + 0xf5f3);
                v12 = *(s32 *)(self + 0x4792);
                v15 = *(s8 *)(v12 + 75);
                if (v15 != -1) {
                    v14 = *(s16 *)(v12 + 56);
                    if ((s16)(v14 & 0x4000) != 0) {
                        v16 = *(s8 *)(v12 + 72);
                        if (*(s8 *)(v12 + 71) + v15 == *(s8 *)(v12 + 76) + v16 && v16 == v15 && (s8)(*(s8 *)(v12 + 56) & 33) != 0) {
                            v11 = 1;
                        } else {
                            v11 = 0;
                        }
                    } else {
                        v11 = 0;
                        if (*(s8 *)(v12 + 71) + v15 == *(s8 *)(v12 + 76) + *(s8 *)(v12 + 72)) {
                            v11 = 0;
                            if ((s8)(v14 & 33) != 0) {
                                v11 = 1;
                            }
                        }
                    }
                } else {
                    v11 = 0;
                    if ((s8)(*(s8 *)(v12 + 56) & 33) != 0) {
                        v11 = 1;
                    }
                }
                v13 = *(s16 *)(v12 + 56);
                if ((s8)(v13 & 1) != 0 && *(s8 *)(v12 + 71) - *(s8 *)(v12 + 67) == *(s8 *)(v12 + 72) - *(s8 *)(v12 + 68) && v11 != 0) {
                    *(s8 *)(self + 0x8eb3) = 4;
                } else if ((s8)(v13 & 32) != 0 && *(s8 *)(v12 + 71) - *(s8 *)(v12 + 67) == *(s8 *)(v12 + 72) - *(s8 *)(v12 + 68) && v11 != 0) {
                    *(s8 *)(self + 0x8eb3) = 1;
                } else {
                    ((T *)self)->fn_006be120(0);
                    ((T *)self)->fn_006be120(1);
                }
                *(s8 *)(self + 0x8eb2) = 8;
                *(s8 *)(self + 458) = 0;
                *(s16 *)(self + 0x8ed4) = 1;
                v10 = self + 0x4796;
                v9 = 20;
                do {
                    ((T *)v10)->fn_006f5810(1);
                    v10 = v10 + 446;
                    v9 = v9 - 1;
                } while (v9 != 0);
                v8 = self + 0x6a6e;
                v7 = 20;
                do {
                    ((T *)v8)->fn_006f5810(1);
                    v8 = v8 + 446;
                    v7 = v7 - 1;
                } while (v7 != 0);
                ((T *)self)->fn_006ce460(1);
                goto L92_l;
            }
        } else {
            if (*(s8 *)(self + 424) != 0) {
                *(s8 *)(*(s32 *)(self + 0x4792) + 71) = *(s8 *)(self + 0xf5bd);
                *(s8 *)(*(s32 *)(self + 0x4792) + 72) = *(s8 *)(self + 0xf5f3);
                *(s8 *)(self + 0x8eb2) = 8;
                *(s8 *)(self + 458) = 0;
                *(s16 *)(self + 0x8ed4) = 1;
                ((T *)self)->fn_006be120(0);
                ((T *)self)->fn_006be120(1);
                v6 = self + 0x4796;
                v5 = 20;
                do {
                    ((T *)v6)->fn_006f5810(1);
                    v6 = v6 + 446;
                    v5 = v5 - 1;
                } while (v5 != 0);
                v4 = self + 0x6a6e;
                v3 = 20;
                do {
                    ((T *)v4)->fn_006f5810(1);
                    v4 = v4 + 446;
                    v3 = v3 - 1;
                } while (v3 != 0);
                ((T *)self)->fn_006ce460(1);
                return 4;
            }
            if (*(s16 *)(self + 0x8ed0) > *(s8 *)(self + 0x8eb7) + 1155) {
                ((T *)*(s32 *)(self + 0x8f7a))->fn_006d6f70(0x20f3, self, -1, 0, -1, -1, 0);
                v2 = *(s32 *)(self + 0xf582);
                *(s16 *)(self + 0x8ed0) = 1155;
                *(s8 *)(self + 0x8eb7) = 0;
                *(s16 *)(self + 0x8ed4) = 1320;
                *(s8 *)(self + 0x8eb2) = 8;
                *(s8 *)(self + 458) = 0;
                if (v2 != 0) {
                    ((T *)v2)->fn_006f0970();
                }
                v1 = *(s8 *)(self + 0x8eb6);
                *(s8 *)(self + 0x8eae) = v1;
                *(s8 *)(self + 0x8eb6) = v1 == 0;
                return 3;
            }
            goto L63_l;
        }
        fn_00944c9f((u32)g_00de1f64, (u32)g_00a158f8, v17);
        goto L63_l;
    L92_l:;
        ;
        return 4;
    }
L63_l:;
    ;
    return 0;
}
