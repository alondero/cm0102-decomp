#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
s8 fn_0090cfc0(s32);
struct T {
    u32 fn_006cc540(s8, s8, s32, s8, s32, s32);
    s32 fn_006cd3d0(s32, s32, float, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u32 T::fn_006cc540(s8 a1, s8 a2, s32 a3, s8 a4, s32 a5, s32 a6)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    double v25;
    s32 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s8 v34;
    s8 v35;
    double v36;
    s32 v37;
    s32 v38;
    s8 v39;
    s32 v40;
    s8 v41;
    s8 v42;
    s8 v43;
    s8 v44;
    double v45;
    s32 v46;
    s8 v47;
    s8 v48;
    s8 v49;
    s32 v50;
    s32 v51;
    s8 v52;
    s8 v53;
    double v54;
    s32 v55;
    s32 v56;
    s8 v57;
    s32 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    v8 = a4 == 1 ? 11 : 0;
    v30 = -a1 + 4;
    *(s32 *)(self + 0xf5ae) = 0;
    v35 = abs(v30);
    v7 = v8 - a2;
    v1 = abs(v7);
    if (v35 != 0 || (s8)v1 != 0) {
        if (v35 >= (s8)v1) {
            if (a1 >= 4) {
                if ((s8)v1 <= v35) {
                    goto L46_l;
                }
            } else {
                goto L6_l;
            }
        }
        if (a2 >= v8) {
            if (v35 >= (s8)v1) {
                goto L46_l;
            }
            v29 = v30 < 0 ? -1 : 1;
            v34 = 0;
            v4 = a2;
            v28 = v29;
            v6 = v1;
            v27 = a1;
            while (1) {
                if (v34 >= (s8)v6) {
                    v34 = v34 - v6;
                    v27 = v27 + v28;
                }
                if (v27 < 0) {
                    v1 = v6;
                    goto L82_l;
                }
                if (v27 > 8) {
                    v1 = v6;
                    goto L82_l;
                }
                if (v4 < 0) {
                    v1 = v6;
                    goto L82_l;
                }
                if (v4 > 11) {
                    v1 = v6;
                    goto L82_l;
                }
                v32 = self + v4 * 90 + v27 * 1080 + 0x215e;
                v26 = abs(v27 - a1);
                v31 = abs(v4 - a2);
                if ((s8)v26 >= 0 && (s8)v26 <= 8 && (s8)v31 >= 0 && (s8)v31 <= 11) {
                    v25 = *(float *)((u32)g_00a15e44 + ((s8)v31 * 36 + (s8)v26 * 4));
                } else {
                    v25 = 1000.0;
                }
                v33 = fn_0090cfc0(2);
                v21 = ((T *)self)->fn_006cd3d0(v33, v32, v25, a3, 1, a5, a6);
                if ((s8)v21 == 0) {
                    v5 = ((T *)self)->fn_006cd3d0((s8)(v33 == 0), v32, v25, a3, 1, a5, a6);
                    if ((s8)v5 == 0) {
                        v34 = v34 + v35;
                        v3 = v4 - 1;
                        v2 = (u8)v3;
                        if (v3 < v8) {
                            break;
                        }
                        v6 = (u8)v1;
                        v28 = v29;
                        v4 = v3;
                    } else {
                        return v5;
                    }
                } else {
                    return v21;
                }
            }
            v1 = v2;
            goto L82_l;
        }
    L6_l:;
        ;
        if (v35 >= (s8)v1) {
            v19 = ((u8)(v7 >= 0) - 1 & 0xfffffffeu) + 1;
            v61 = 0;
            if (a1 <= 4) {
                v60 = v35;
                v17 = a1;
                v18 = v19;
                v57 = a2;
                while (1) {
                    if (v61 >= v60) {
                        v61 = v61 - v60;
                        v57 = v57 + v18;
                    }
                    v16 = (u8)v17;
                    if (v17 < 0) {
                        v1 = v16;
                        goto L82_l;
                    }
                    if (v17 > 8) {
                        v1 = v16;
                        goto L82_l;
                    }
                    if (v57 < 0) {
                        v1 = v16;
                        goto L82_l;
                    }
                    if (v57 > 11) {
                        v1 = v16;
                        goto L82_l;
                    }
                    v58 = self + v57 * 90 + v17 * 1080 + 0x215e;
                    v55 = abs(v17 - a1);
                    v56 = abs(v57 - a2);
                    if ((s8)v55 >= 0 && (s8)v55 <= 8 && (s8)v56 >= 0 && (s8)v56 <= 11) {
                        v54 = *(float *)((u32)g_00a15e44 + ((s8)v56 * 36 + (s8)v55 * 4));
                    } else {
                        v54 = 1000.0;
                    }
                    v59 = fn_0090cfc0(2);
                    v24 = ((T *)self)->fn_006cd3d0(v59, v58, v54, a3, 1, a5, a6);
                    if ((s8)v24 == 0) {
                        v20 = ((T *)self)->fn_006cd3d0((s8)(v59 == 0), v58, v54, a3, 1, a5, a6);
                        if ((s8)v20 == 0) {
                            v17 = v17 + 1;
                            v61 = v61 + v1;
                            if (v17 > 4) {
                                break;
                            }
                            v18 = (u8)v19;
                            v60 = v35;
                        } else {
                            return v20;
                        }
                    } else {
                        return v24;
                    }
                }
                return 0;
            }
            v1 = v19;
            goto L82_l;
        }
        v49 = v30 < 0 ? -1 : 1;
        v53 = 0;
        if (a2 <= v8) {
            v47 = a1;
            v14 = v1;
            v44 = a2;
            v48 = v49;
            while (1) {
                if (v53 >= (s8)v14) {
                    v53 = v53 - v14;
                    v47 = v47 + v48;
                }
                if (v47 < 0) {
                    v1 = v14;
                    goto L82_l;
                }
                if (v47 > 8) {
                    v1 = v14;
                    goto L82_l;
                }
                if (v44 < 0) {
                    v1 = v14;
                    goto L82_l;
                }
                if (v44 > 11) {
                    v1 = v14;
                    goto L82_l;
                }
                v51 = self + v44 * 90 + v47 * 1080 + 0x215e;
                v46 = abs(v47 - a1);
                v50 = abs(v44 - a2);
                if ((s8)v46 >= 0 && (s8)v46 <= 8 && (s8)v50 >= 0 && (s8)v50 <= 11) {
                    v45 = *(float *)((u32)g_00a15e44 + ((s8)v50 * 36 + (s8)v46 * 4));
                } else {
                    v45 = 1000.0;
                }
                v52 = fn_0090cfc0(2);
                v23 = ((T *)self)->fn_006cd3d0(v52, v51, v45, a3, 1, a5, a6);
                if ((s8)v23 == 0) {
                    v15 = ((T *)self)->fn_006cd3d0((s8)(v52 == 0), v51, v45, a3, 1, a5, a6);
                    if ((s8)v15 == 0) {
                        v53 = v53 + v35;
                        v44 = v44 + 1;
                        if (v44 > v8) {
                            break;
                        }
                        v14 = (u8)v1;
                        v48 = v49;
                    } else {
                        return v15;
                    }
                } else {
                    return v23;
                }
            }
            return 0;
        }
        goto L82_l;
    L46_l:;
        ;
        v12 = ((u8)(v7 >= 0) - 1 & 0xfffffffeu) + 1;
        v43 = 0;
        if (a1 >= 4) {
            v42 = v35;
            v10 = a1;
            v11 = v12;
            v39 = a2;
            while (1) {
                if (v43 >= v42) {
                    v43 = v43 - v42;
                    v39 = v39 + v11;
                }
                v9 = (u8)v10;
                if (v10 < 0) {
                    v1 = v9;
                    goto L82_l;
                }
                if (v10 > 8) {
                    v1 = v9;
                    goto L82_l;
                }
                if (v39 < 0) {
                    v1 = v9;
                    goto L82_l;
                }
                if (v39 > 11) {
                    v1 = v9;
                    goto L82_l;
                }
                v40 = self + v39 * 90 + v10 * 1080 + 0x215e;
                v37 = abs(v10 - a1);
                v38 = abs(v39 - a2);
                if ((s8)v37 >= 0 && (s8)v37 <= 8 && (s8)v38 >= 0 && (s8)v38 <= 11) {
                    v36 = *(float *)((u32)g_00a15e44 + ((s8)v38 * 36 + (s8)v37 * 4));
                } else {
                    v36 = 1000.0;
                }
                v41 = fn_0090cfc0(2);
                v22 = ((T *)self)->fn_006cd3d0(v41, v40, v36, a3, 1, a5, a6);
                if ((s8)v22 == 0) {
                    v13 = ((T *)self)->fn_006cd3d0((s8)(v41 == 0), v40, v36, a3, 1, a5, a6);
                    if ((s8)v13 == 0) {
                        v10 = v10 - 1;
                        v43 = v43 + v1;
                        if (v10 < 4) {
                            break;
                        }
                        v11 = (u8)v12;
                        v42 = v35;
                    } else {
                        return v13;
                    }
                } else {
                    return v22;
                }
            }
            return 0;
        }
        v1 = v12;
    }
L82_l:;
    ;
    return 0;
}
