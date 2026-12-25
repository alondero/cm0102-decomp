#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
struct T {
    u8 fn_0068a4d0(s32, s32);
};

u8 T::fn_0068a4d0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    s8 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s16 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s8 v25;
    s8 v26;
    s32 v27;
    s16 v28;
    s16 v29;
    s16 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s32 v38;
    s32 v39;
    if (*(s8 *)(a1 + 17) >= *(s16 *)(self + 169) - 1 && *(s8 *)(a1 + 55) == -1) {
        if (((Bits0_1 *)(self + 217))->field != 0) {
            v8 = *(s32 *)(self + 177);
            if (*(s8 *)(v8 + 55) != 5) {
                if (*(s8 *)(a1 + 4) > 0) {
                    v38 = *(s16 *)(v8 + 25);
                    v39 = *(s16 *)(a1 + 25) + *(s8 *)(self + 194);
                    if (v39 <= v38) {
                        if (v39 == v38) {
                            v37 = *(s8 *)(self + 197);
                            if (v37 != 1) {
                                if (v37 == 2) {
                                    v3 = *(s8 *)(v8 + 21);
                                    goto L62_l;
                                }
                                goto L16_l;
                            }
                        } else {
                            goto L16_l;
                        }
                    } else {
                        goto L49_l;
                    }
                } else {
                    if (*(s16 *)(self + 62) > 1) {
                        v36 = *(s16 *)(v8 + 84) + *(s8 *)(self + 194);
                        v35 = *(s16 *)(v8 + 25);
                        if (v36 > v35) {
                            *(s8 *)a2 = 20;
                            return -1;
                        }
                        if (v36 == v35) {
                            *(s8 *)a2 = 20;
                            return 0;
                        }
                        goto L49_l;
                    }
                    goto L16_l;
                }
            } else {
                goto L16_l;
            }
        } else {
            goto L16_l;
        }
    L8_l:;
        ;
        v2 = *(s8 *)(v8 + 21) - *(s8 *)(v8 + 23) - *(s8 *)(a1 + 21) + *(s8 *)(a1 + 23);
        goto L63_l;
    L16_l:;
        ;
        v26 = *(s8 *)(self + 190);
        if (v26 != 0 || *(s8 *)(self + 191) != 0) {
            v25 = *(s8 *)(self + 191) + v26;
            if (*(s8 *)(a1 + 4) >= v25) {
                v30 = v25;
                v6 = 0;
                if (v30 > 0) {
                    v7 = *(s32 *)(self + 177);
                    v29 = v30;
                    do {
                        v34 = v6 * 59 + v7;
                        if (*(s8 *)(v34 + 55) == -1) {
                            v32 = *(s16 *)(a1 + 25);
                            v33 = *(s8 *)(self + 194) + v32;
                            if (v33 <= *(s16 *)(v34 + 25)) {
                                if (v33 == v32) {
                                    v31 = *(s8 *)(self + 197);
                                    if (v31 != 1) {
                                        if (v31 == 2) {
                                            v3 = *(s8 *)(v7 + v6 * 59 + 21);
                                            goto L62_l;
                                        }
                                    } else {
                                        v8 = v7 + v6 * 59;
                                        goto L8_l;
                                    }
                                }
                                v29 = v30;
                            } else {
                                goto L49_l;
                            }
                        }
                        v6 = v6 + 1;
                    } while (v6 < v29);
                }
            } else {
                v28 = *(s16 *)(self + 62);
                v24 = v25;
                if (v24 < v28) {
                    v27 = *(s32 *)(self + 177);
                    do {
                        if (*(s8 *)(v24 * 59 + v27 + 55) == -1) {
                            v23 = *(s16 *)(v27 + v24 * 59 + 25) + *(s8 *)(self + 194);
                            v22 = *(s16 *)(a1 + 25);
                            if (v23 <= v22) {
                                if (v23 == v22) {
                                    goto L46_l;
                                }
                                goto L49_l;
                            }
                            goto L48_l;
                        }
                        v24 = v24 + 1;
                    } while (v24 < v28);
                }
            }
        }
        v11 = *(s8 *)(self + 193);
        if (v11 == 0 && *(s8 *)(self + 192) == 0) {
            goto L49_l;
        }
        v10 = *(s8 *)(self + 192) + v11;
        v12 = *(s16 *)(self + 62);
        v9 = v12 - v10;
        if (*(s8 *)(a1 + 4) < v9) {
            v20 = v12 - v10;
            if (v20 < v12) {
                v21 = *(s32 *)(self + 177);
                do {
                    if (*(s8 *)(v20 * 59 + v21 + 55) == -1) {
                        v19 = *(s16 *)(v21 + v20 * 59 + 25) + *(s8 *)(self + 194);
                        v18 = *(s16 *)(a1 + 25);
                        if (v19 > v18) {
                            goto L48_l;
                        }
                        if (v19 == v18) {
                            goto L46_l;
                        }
                        goto L49_l;
                    }
                    v20 = v20 + 1;
                } while (v20 < v12);
                return -1;
            }
            goto L49_l;
        }
        v4 = 0;
        if (v9 > 0) {
            v5 = *(s32 *)(self + 177);
            v13 = 0;
            do {
                v17 = v13 * 59 + v5;
                if (*(s8 *)(v17 + 55) == -1) {
                    v15 = *(s16 *)(a1 + 25);
                    v16 = *(s8 *)(self + 194) + v15;
                    if (v16 > *(s16 *)(v17 + 25)) {
                        goto L49_l;
                    }
                    if (v16 == v15) {
                        v14 = *(s8 *)(self + 197);
                        if (v14 != 1) {
                            if (v14 == 2) {
                                v3 = *(s8 *)(v5 + v4 * 59 + 21);
                                goto L62_l;
                            }
                        } else {
                            v8 = v5 + v4 * 59;
                            goto L8_l;
                        }
                    }
                }
                v4 = v4 + 1;
                v13 = v4;
            } while (v13 < v9);
            return -1;
        }
        goto L49_l;
    L46_l:;
        ;
        *(s8 *)a2 = 20;
        return 0;
    L48_l:;
        ;
        *(s8 *)a2 = 20;
        goto L49_l;
    L62_l:;
        ;
        v2 = v3 - *(s8 *)(a1 + 21);
    L63_l:;
        ;
        v1 = v2 + 1;
        if (v1 < 1) {
            v1 = -1;
        }
        return v1;
    }
L49_l:;
    ;
    return -1;
}
