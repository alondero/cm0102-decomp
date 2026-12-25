#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
s32 fn_0090cfc0(s32);
struct T {
    u8 fn_006ccb60(s8, s8, s8, s8, s8, s32, s32);
    s8 fn_006cd330(s32, s32, float, s32, s32, s32, s32);
};

#pragma optimize("p", on)
u8 T::fn_006ccb60(s8 a1, s8 a2, s8 a3, s8 a4, s8 a5, s32 a6, s32 a7)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    double v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    double v18;
    s32 v19;
    s32 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    double v30;
    s32 v31;
    s8 v32;
    s8 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s8 v37;
    s8 v38;
    s8 v39;
    s8 v40;
    double v41;
    s32 v42;
    s32 v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s32 v48;
    s8 v49;
    s8 v50;
    u32 v51;
    v51 = a5 - 6;
    switch ((s32)v51) {
    case 3:
    case 56:
    case 84:
        v2 = fn_0090cfc0((s16)a6 + 3000) != 0 ? 5 : 4;
        break;
    case 0:
    case 2:
    case 24:
    case 46:
    case 49:
    case 85:
    case 86:
    case 88:
        v2 = 4;
        break;
    case 25:
    case 48:
    case 54:
    case 55:
        v2 = fn_0090cfc0(4) + 1;
        break;
    default:
        v2 = 0;
        break;
    }
    v8 = a3 - a1;
    v14 = abs(v8);
    v13 = a4 - a2;
    v12 = abs(v13);
    if (v14 >= (s8)v12) {
        if (a1 >= a3) {
            if ((s8)v12 <= v14) {
                goto L65_l;
            }
        } else {
            goto L10_l;
        }
    }
    if (a2 >= a4) {
        if (v14 >= (s8)v12) {
            goto L65_l;
        }
        v7 = v8 < 0 ? -1 : 1;
        v15 = 0;
        v5 = a1;
        v6 = v7;
        v1 = a2;
        v16 = a1;
        do {
            if (v16 < 0 || v16 > 8 || v1 < 0 || v1 > 11) {
                break;
            }
            if (v15 >= (s8)v12) {
                v15 = v15 - v12;
                v5 = v5 + v6;
            }
            if (v5 == a3 && v1 == a4) {
                v16 = v5;
                if (v14 == 0) {
                    v16 = v5;
                    if ((s8)v12 != 0) {
                        goto L115_l;
                    }
                } else {
                    goto L115_l;
                }
            }
            if (v5 >= 0 && v5 <= 8) {
                v10 = self + v1 * 90 + v5 * 1080 + 0x215e;
                v11 = fn_0090cfc0(2);
                v4 = abs(v5 - a1);
                v9 = abs(v1 - a2);
                if ((s8)v4 >= 0 && (s8)v4 <= 8 && (s8)v9 >= 0 && (s8)v9 <= 11) {
                    v3 = *(float *)((u32)g_00a15e44 + ((s8)v9 * 36 + (s8)v4 * 4));
                } else {
                    v3 = 1000.0;
                }
                if (((T *)self)->fn_006cd330(v11, v10, v3, a6, v2, a7, 1) != 0 || ((T *)self)->fn_006cd330((s8)(v11 == 0), v10, v3, a6, v2, a7, 1) != 0) {
                    goto L37_l;
                }
                v16 = v5;
                v6 = v7;
            } else {
                break;
            }
        L115_l:;
            ;
            v1 = v1 - 1;
            v15 = v15 + v14;
        } while (v1 >= a4);
        goto L116_l;
    }
L10_l:;
    ;
    if (v14 >= (s8)v12) {
        v46 = v13 < 0 ? -1 : 1;
        if (a1 <= a3) {
            v50 = 0;
            v40 = a1;
            v45 = v46;
            v44 = a2;
            v47 = a2;
            while (1) {
                if (v40 >= 0 && v40 <= 8 && v44 >= 0 && v44 <= 11) {
                    if (v50 >= v14) {
                        v50 = v50 - v14;
                        v44 = v44 + v45;
                        v47 = v44;
                    }
                    if (v40 != a3 || v44 != a4 || v14 == 0 && (s8)v12 == 0) {
                        if (v44 >= 0 && v44 <= 11) {
                            v48 = self + v44 * 90 + v40 * 1080 + 0x215e;
                            v42 = abs(v40 - a1);
                            v43 = abs(v44 - a2);
                            if ((s8)v42 >= 0 && (s8)v42 <= 8 && (s8)v43 >= 0 && (s8)v43 <= 11) {
                                v41 = *(float *)((u32)g_00a15e44 + ((s8)v43 * 36 + (s8)v42 * 4));
                            } else {
                                v41 = 1000.0;
                            }
                            v49 = fn_0090cfc0(2);
                            if (((T *)self)->fn_006cd330(v49, v48, v41, a6, v2, a7, 1) == 0 && ((T *)self)->fn_006cd330((s8)(v49 == 0), v48, v41, a6, v2, a7, 1) == 0) {
                                v44 = v47;
                            } else {
                                break;
                            }
                        } else {
                            goto L116_l;
                        }
                    }
                    v50 = v50 + v12;
                    v40 = v40 + 1;
                    if (v40 > a3) {
                        return 0;
                    }
                    v45 = v46;
                } else {
                    goto L116_l;
                }
            }
        } else {
            goto L116_l;
        }
    } else {
        v34 = v8 < 0 ? -1 : 1;
        if (a2 <= a4) {
            v38 = 0;
            v39 = a1;
            v29 = a2;
            v32 = a1;
            v33 = v34;
            while (1) {
                if (v39 >= 0 && v39 <= 8 && v29 >= 0 && v29 <= 11) {
                    if (v38 >= (s8)v12) {
                        v38 = v38 - v12;
                        v32 = v32 + v33;
                    }
                    if (v32 == a3 && v29 == a4) {
                        v39 = v32;
                        if (v14 == 0) {
                            v39 = v32;
                            if ((s8)v12 != 0) {
                                goto L62_l;
                            }
                        } else {
                            goto L62_l;
                        }
                    }
                    if (v32 >= 0 && v32 <= 8) {
                        v36 = self + v29 * 90 + v32 * 1080 + 0x215e;
                        v37 = fn_0090cfc0(2);
                        v31 = abs(v32 - a1);
                        v35 = abs(v29 - a2);
                        if ((s8)v31 >= 0 && (s8)v31 <= 8 && (s8)v35 >= 0 && (s8)v35 <= 11) {
                            v30 = *(float *)((u32)g_00a15e44 + ((s8)v35 * 36 + (s8)v31 * 4));
                        } else {
                            v30 = 1000.0;
                        }
                        if (((T *)self)->fn_006cd330(v37, v36, v30, a6, v2, a7, 1) != 0 || ((T *)self)->fn_006cd330((s8)(v37 == 0), v36, v30, a6, v2, a7, 1) != 0) {
                            break;
                        }
                        v33 = v34;
                        v39 = v32;
                    } else {
                        goto L116_l;
                    }
                L62_l:;
                    ;
                    v38 = v38 + v14;
                    v29 = v29 + 1;
                    if (v29 > a4) {
                        return 0;
                    }
                } else {
                    goto L116_l;
                }
            }
        } else {
            goto L116_l;
        }
    }
L37_l:;
    ;
    return 1;
L65_l:;
    ;
    v23 = v13 < 0 ? -1 : 1;
    v27 = 0;
    if (a1 >= a3) {
        v26 = v14;
        v28 = a2;
        v17 = a1;
        v21 = a2;
        v22 = v23;
        while (1) {
            if (v17 >= 0 && v17 <= 8 && v28 >= 0 && v28 <= 11) {
                if (v27 >= v26) {
                    v27 = v27 - v26;
                    v21 = v21 + v22;
                }
                if (v17 == a3 && v21 == a4) {
                    v28 = v21;
                    if (v26 == 0) {
                        v28 = v21;
                        if ((s8)v12 != 0) {
                            goto L90_l;
                        }
                    } else {
                        goto L90_l;
                    }
                }
                if (v21 >= 0 && v21 <= 11) {
                    v24 = self + v21 * 90 + v17 * 1080 + 0x215e;
                    v25 = fn_0090cfc0(2);
                    v19 = abs(v17 - a1);
                    v20 = abs(v21 - a2);
                    if ((s8)v19 >= 0 && (s8)v19 <= 8 && (s8)v20 >= 0 && (s8)v20 <= 11) {
                        v18 = *(float *)((u32)g_00a15e44 + ((s8)v20 * 36 + (s8)v19 * 4));
                    } else {
                        v18 = 1000.0;
                    }
                    if (((T *)self)->fn_006cd330(v25, v24, v18, a6, v2, a7, 1) != 0 || ((T *)self)->fn_006cd330((s8)(v25 == 0), v24, v18, a6, v2, a7, 1) != 0) {
                        goto L37_l;
                    }
                    v28 = v21;
                    v22 = v23;
                } else {
                    break;
                }
            L90_l:;
                ;
                v17 = v17 - 1;
                v27 = v27 + v12;
                if (v17 < a3) {
                    return 0;
                }
                v26 = v14;
            } else {
                break;
            }
        }
    }
L116_l:;
    ;
    return 0;
}
