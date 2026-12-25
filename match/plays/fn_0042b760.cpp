#include "match.h"

extern "C" s32 g_009cf994;
extern "C" s32 g_009cf998;
extern "C" s32 g_009cf9a4;
extern "C" s32 g_009cf9b0;
extern "C" s32 g_009cf9b4;
extern "C" s32 g_009cf9b8;
extern "C" s32 g_009cf9bc;
extern "C" s32 g_009cf9c0;
extern "C" s32 g_009cf9c8;
extern "C" s32 g_009cf9d0;
extern "C" s32 g_009cf9d4;
extern "C" s32 g_009cf9dc;
extern "C" s32 g_009cf9e4;
extern "C" s32 g_009cf9e8;
extern "C" s32 g_009cf9ec;
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae23d0;
s32 fn_004afd80(s32, s32);
struct T {
    void fn_0042b760();
    s32 fn_006826d0(s32);
};

void T::fn_0042b760()
{
    u8 whole_frame[88];
    s32 self = (s32)this;




    s8 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s16 v5;
    s16 v6;
    s32 v7;
    s8 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s8 v19;
    s32 v20;
    s8 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s16 v27;
    s8 v28;
    s32 v29;
    s32 v30;
    s8 v31;
    s16 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s16 v37;
    s8 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    v14 = g_00adadfc;
    v57 = g_009cf9e4;
    v18 = *(s32 *)(v14 + g_009cf9ec * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = 7;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 10) = 7;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 11) = 7;
    v56 = g_009cf9dc;
    *(s32 *)(*(u8 (*)[48])(whole_frame + 40)) = *(s32 *)(v14 + v57 * 4);
    v31 = 5;
    v55 = g_009cf9d4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 4) = *(s32 *)(v14 + v56 * 4);
    v54 = g_009cf9d0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 8) = *(s32 *)(v14 + v55 * 4);
    v53 = g_009cf9c8;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 12) = *(s32 *)(v14 + v54 * 4);
    *(s8 *)(*(u8 (*)[12])(whole_frame + 12)) = 5;
    v52 = g_009cf9b4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 16) = *(s32 *)(v14 + v53 * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 1) = 5;
    v51 = g_009cf9bc;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 20) = *(s32 *)(v14 + v52 * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 2) = 5;
    v50 = g_009cf9c0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 24) = *(s32 *)(v14 + v51 * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 3) = 5;
    v49 = g_009cf9a4;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 28) = *(s32 *)(v14 + v50 * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = 5;
    v48 = g_009cf9b0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 32) = *(s32 *)(v14 + v49 * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 5) = 5;
    v47 = g_009cf998;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 36) = *(s32 *)(v14 + v48 * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 6) = 5;
    v46 = g_009cf994;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 40) = *(s32 *)(v14 + v47 * 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 7) = 5;
    v45 = *(s32 *)(v14 + v46 * 4);
    v13 = g_009cf9e8;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 9) = 5;
    *(s8 *)(*(u8 (*)[12])(whole_frame + 0)) = 0;
    v12 = *(s32 *)(v14 + v13 * 4);
    v44 = *(s32 *)(v18 + 4);
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 1) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 2) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 3) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 4) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 5) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 6) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 7) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 8) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 9) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 10) = 0;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 11) = 0;
    *(s32 *)((*(u8 (*)[48])(whole_frame + 40)) + 44) = v45;
    v43 = fn_004afd80(v44, 0);
    v42 = *(s32 *)(v18 + 4);
    *(s32 *)(*(u8 (*)[16])(whole_frame + 24)) = v43;
    v41 = fn_004afd80(v42, 1);
    v40 = *(s32 *)(v12 + 4);
    *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 4) = v41;
    *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 8) = fn_004afd80(v40, 0);
    *(s32 *)((*(u8 (*)[16])(whole_frame + 24)) + 12) = fn_004afd80(g_009cf9b8 * 107 + g_00ae23d0, 0);
    v36 = 0;
    v7 = 70;
    while ((s16)v7 >= 0) {
        if (v36 >= 5) {
            break;
        }
        v35 = *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 40)) + v36 * 4);
        v37 = 0;
        if (*(s16 *)(v35 + 62) > 0) {
            while (1) {
                v39 = *(s32 *)((T *)v35)->fn_006826d0(v37);
                v38 = 0;
                while (1) {
                    if (*(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 24)) + v38 * 4) != v39) {
                        v38 = v38 + 1;
                        if (v38 < 4) {
                        } else {
                            *(s32 *)(*(s32 *)(v12 + 20) + (s16)v7 * 6) = *(s32 *)((T *)v35)->fn_006826d0(v37);
                            goto L10_l;
                        }
                    } else {
                        break;
                    }
                }
                v37 = v37 + 1;
                if (v37 < *(s16 *)(v35 + 62)) {
                } else {
                    break;
                }
            }
        }
    L10_l:;
        ;
        v7 = v7 - 1;
        v36 = v36 + 1;
    }
    v6 = v7;
    v3 = v7;
    if ((s16)v7 >= 0) {
        do {
            v3 = v6;
            if (v31 >= 10) {
                break;
            }
            v30 = *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 40)) + v31 * 4);
            v32 = 0;
            if (*(s16 *)(v30 + 62) > 0) {
                while (1) {
                    v34 = *(s32 *)((T *)v30)->fn_006826d0(v32);
                    v33 = 0;
                    while (1) {
                        if (*(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 24)) + v33 * 4) != v34) {
                            v33 = v33 + 1;
                            if (v33 < 4) {
                            } else {
                                *(s32 *)(*(s32 *)(v12 + 20) + v6 * 6) = *(s32 *)((T *)v30)->fn_006826d0(v32);
                                goto L21_l;
                            }
                        } else {
                            break;
                        }
                    }
                    v32 = v32 + 1;
                    if (v32 < *(s16 *)(v30 + 62)) {
                    } else {
                        break;
                    }
                }
            }
        L21_l:;
            ;
            v6 = v6 - 1;
            v31 = v31 + 1;
            v3 = v6;
        } while (v6 >= 0);
    }
    v26 = 10;
    if (v3 >= 0) {
        do {
            if (v26 >= 12) {
                break;
            }
            v25 = *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 40)) + v26 * 4);
            v27 = 0;
            if (*(s16 *)(v25 + 62) > 0) {
                while (1) {
                    v29 = *(s32 *)((T *)v25)->fn_006826d0(v27);
                    v28 = 0;
                    while (1) {
                        if (*(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 24)) + v28 * 4) != v29) {
                            v28 = v28 + 1;
                            if (v28 < 4) {
                            } else {
                                *(s32 *)(*(s32 *)(v12 + 20) + v3 * 6) = *(s32 *)((T *)v25)->fn_006826d0(v27);
                                goto L32_l;
                            }
                        } else {
                            break;
                        }
                    }
                    v27 = v27 + 1;
                    if (v27 < *(s16 *)(v25 + 62)) {
                    } else {
                        break;
                    }
                }
            }
        L32_l:;
            ;
            v3 = v3 - 1;
            v26 = v26 + 1;
        } while (v3 >= 0);
    }
    for (v19 = 2; v19 < *(s16 *)(v18 + 62); v19 = v19 + 1) {
        if (v3 < 0) {
            break;
        }
        v22 = v3 + 1;
        if (v3 < 70) {
            v23 = *(s32 *)(v12 + 20);
            v24 = *(s32 *)(v19 * 59 + *(s32 *)(v18 + 177));
            do {
                if (v24 == *(s32 *)(v23 + v22 * 6)) {
                    goto L43_l;
                }
                v22 = v22 + 1;
            } while (v22 < 71);
        }
        v20 = *(s32 *)(v19 * 59 + *(s32 *)(v18 + 177));
        v21 = 0;
        while (1) {
            if (*(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 24)) + v21 * 4) != v20) {
                v21 = v21 + 1;
                if (v21 >= 4) {
                    *(s32 *)(*(s32 *)(v12 + 20) + v3-- * 6) = v20;
                    break;
                }
            } else {
                break;
            }
        }
    L43_l:;
        ;
    }
    v2 = 1;
    while (1) {
        v8 = 0;
        do {
            v9 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v8);
            if (v9 < *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 12)) + v8)) {
                v11 = *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 40)) + v8 * 4);
                if ((s8)v2 < *(s16 *)(v11 + 62)) {
                    v10 = *(s32 *)((s8)v2 * 59 + *(s32 *)(v11 + 177));
                    v17 = 0;
                    while (1) {
                        if (*(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 24)) + v17 * 4) != v10) {
                            v17 = v17 + 1;
                            if (v17 >= 4) {
                                v15 = v3 + 1;
                                if (v3 < 70) {
                                    v16 = *(s32 *)(v12 + 20);
                                    do {
                                        if (v10 == *(s32 *)(v16 + v15 * 6)) {
                                            goto L57_l;
                                        }
                                        v15 = v15 + 1;
                                    } while (v15 < 71);
                                }
                                v4 = v3 - 1;
                                *(s32 *)(*(s32 *)(v12 + 20) + v3 * 6) = v10;
                                if (v4 >= 0) {
                                    *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v8) = v9 + 1;
                                    v3 = v4;
                                    break;
                                }
                                return;
                            }
                        } else {
                            break;
                        }
                    }
                }
            }
        L57_l:;
            ;
            v8 = v8 + 1;
        } while (v8 < 12);
        if (v3 >= 0) {
            v1 = v2 + 1;
            v2 = (u8)v1;
            if (v1 < 10) {
                continue;
            }
        }
        return;
    }
}
