#include "match.h"

extern "C" u8 g_00a15e44[];
extern "C" s32 abs(s32);
s32 fn_0090cfc0(s32);
struct T {
    void fn_006bb9a0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_006cd490(s32);
    s32 fn_006cfd70(s32, s32, s32, s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    double fn_006f09b0(s32, s32);
    void fn_006fa490(s8, s8);
    s8 fn_006fad40(s32, s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_006fa490(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    u8 local_d[9];
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    double v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s16 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s8 v34;
    s8 v35;
    s8 v36;
    s8 v37;
    s8 v38;
    s32 v39;
    s8 v40;
    s8 v41;
    s8 v42;
    s32 v43;
    s8 v44;
    s8 v45;
    s32 v46;
    s32 v47;
    s8 v48;
    s8 v49;
    s8 v50;
    s8 v51;
    s8 v52;
    s32 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s32 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s8 v62;
    s8 v63;
    s8 v64;
    s8 v65;
    s8 v66;
    s8 v67;
    s8 v68;
    s8 v69;
    s8 v70;
    s8 v71;
    s8 v72;
    s8 v73;
    s8 v74;
    s8 v75;
    s8 v76;
    s8 v77;
    s8 v78;
    s8 v79;
    s8 v80;
    s8 v81;
    s8 v82;
    s8 v83;
    double v84;
    s16 v85;
    v65 = 0;
    v85 = *(s16 *)(self + 410);
    v46 = 0;
    v52 = 0;
    v57 = 0;
    if (v85 >= 50) {
        v58 = 0;
        if (v85 <= 310) {
            v46 = 0;
            goto L6_l;
        }
    }
    if (*(s8 *)(self + 39) == 1) {
        if (v85 > 310) {
            v46 = 1;
            v58 = 0;
        } else {
            goto L8_l;
        }
    } else {
        v58 = 1;
        v46 = 0;
    }
L6_l:;
    ;
    v57 = v58;
    v59 = v58;
    v56 = v58;
    v43 = 0;
    if (v85 > 40) {
        v43 = 0;
        v56 = v59;
        if (v85 >= 140) {
            goto L9_l;
        }
    } else {
        goto L9_l;
    }
L8_l:;
    ;
    v43 = 1;
    v56 = v57;
L9_l:;
    ;
    v42 = v43;
    v53 = 0;
    if (v85 > 130) {
        v53 = 0;
        if (v85 < 230) {
            if (*(s8 *)(self + 39) == 0) {
                if (v85 <= 180) {
                    v43 = 1;
                    v53 = 0;
                    v65 = 0;
                } else {
                    goto L18_l;
                }
            } else {
                v65 = 1;
                v53 = 1;
            }
        } else {
            v65 = 0;
        }
    } else {
        v65 = 0;
    }
    v42 = v43;
    v44 = v43;
    v45 = v43;
    v41 = v43;
    v52 = v53;
    v54 = v53;
    v55 = v53;
    v51 = v53;
    if ((s8)v46 == 0) {
        v41 = v45;
        v51 = v55;
        if (v85 > 220) {
            v41 = v44;
            v51 = v54;
            if (v85 >= 320) {
                goto L19_l;
            }
        } else {
            goto L19_l;
        }
    } else {
        goto L19_l;
    }
L18_l:;
    ;
    v46 = 1;
    v41 = v42;
    v51 = v52;
L19_l:;
    ;
    if (*(s8 *)(self + 39) == 0) {
        v84 = *(float *)((u32)g_00a15e44 + ((s8)abs(*(s8 *)(self + 259) - 11) * 36 + (s8)abs(*(s8 *)(self + 258) - 4) * 4));
    } else {
        v84 = ((T *)self)->fn_006f09b0(4, 0);
    }
    if (v84 < 5.0) {
        v83 = *(s8 *)(self + 258);
        if ((v83 < 2 || v83 > 6) && a1 != 4) {
            v15 = 94;
            if (*(s8 *)(self + 39) == 0) {
                *(s8 *)(local_d + 1) = 11 - fn_0090cfc0(2);
            } else {
                *(s8 *)(local_d + 1) = fn_0090cfc0(2);
            }
            v23 = fn_0090cfc0(3) + 3;
            *(s8 *)(local_d + 5) = v23;
            goto L92_l;
        }
    }
    v82 = *(s8 *)(self + 39);
    if ((v82 != 1 || *(s8 *)(self + 259) < 6) && (v82 != 0 || *(s8 *)(self + 259) >= 6)) {
        if (a1 == 4) {
            if (v65 != 0) {
                v80 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
                v77 = v80 - fn_0090cfc0(2) - 1;
            } else {
                if (v56 != 0) {
                    v81 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
                    *(s8 *)(local_d + 1) = fn_0090cfc0(2) + v81 + 1;
                    goto L43_l;
                }
                v79 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
                v78 = v79 - fn_0090cfc0(2);
                v77 = v78 + fn_0090cfc0(2);
            }
            *(s8 *)(local_d + 1) = v77;
        L43_l:;
            ;
            if ((s8)v46 != 0) {
                v37 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
                v23 = v37 - fn_0090cfc0(2) - 1;
                *(s8 *)(local_d + 5) = v23;
                v15 = 92;
                goto L93_l;
            }
            if (v41 != 0) {
                v36 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
                v23 = fn_0090cfc0(2) + v36 + 1;
                *(s8 *)(local_d + 5) = v23;
                v15 = 92;
                goto L93_l;
            }
            v33 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
            v15 = 92;
        } else {
            v15 = 93;
            if (v65 != 0) {
                v75 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
                v72 = v75 - fn_0090cfc0(4) - 2;
            } else {
                if (v56 != 0) {
                    v76 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
                    *(s8 *)(local_d + 1) = fn_0090cfc0(4) + v76 + 2;
                    goto L54_l;
                }
                v74 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
                v73 = v74 - fn_0090cfc0(3);
                v72 = v73 + fn_0090cfc0(3);
            }
            *(s8 *)(local_d + 1) = v72;
        L54_l:;
            ;
            if ((s8)v46 != 0) {
                v31 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
                v23 = v31 - fn_0090cfc0(4) - 2;
            } else if (v41 != 0) {
                v30 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
                v23 = fn_0090cfc0(4) + v30 + 2;
            } else {
                v29 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
                v28 = v29 - fn_0090cfc0(3);
                v23 = v28 + fn_0090cfc0(3);
            }
            v71 = *(s8 *)(self + 39);
            *(s8 *)(local_d + 5) = v23;
            if (v71 != 0) {
                v15 = 93;
                if (v51 == 0) {
                    goto L90_l;
                }
                goto L92_l;
            }
            goto L87_l;
        }
    } else if (a1 == 4) {
        if (v65 != 0) {
            v69 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
            v66 = v69 - fn_0090cfc0(2) - 2;
        } else {
            if (v56 != 0) {
                v70 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
                *(s8 *)(local_d + 1) = fn_0090cfc0(2) + v70 + 2;
                goto L69_l;
            }
            v68 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea8);
            v67 = v68 - fn_0090cfc0(2);
            v66 = v67 + fn_0090cfc0(2);
        }
        *(s8 *)(local_d + 1) = v66;
    L69_l:;
        ;
        if ((s8)v46 != 0) {
            v35 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
            v23 = v35 - fn_0090cfc0(2) - 2;
            *(s8 *)(local_d + 5) = v23;
            v15 = 91;
            goto L93_l;
        }
        if (v41 != 0) {
            v34 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
            v23 = fn_0090cfc0(2) + v34 + 2;
            *(s8 *)(local_d + 5) = v23;
            v15 = 91;
            goto L93_l;
        }
        v33 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
        v15 = 91;
    } else {
        v16 = *(s32 *)(self + 414);
        v15 = (s8)(*(s8 *)(v16 + 0x8ea9) + 1) != 0 ? 9 : 62;
        if (v65 != 0) {
            v64 = *(s8 *)(v16 + 0x8ea8);
            v61 = v64 - fn_0090cfc0(5) - 4;
        } else {
            v63 = *(s8 *)(v16 + 0x8ea8);
            if (v56 != 0) {
                *(s8 *)(local_d + 1) = fn_0090cfc0(5) + v63 + 4;
                goto L81_l;
            }
            v62 = v63 - fn_0090cfc0(3);
            v61 = v62 + fn_0090cfc0(3);
        }
        *(s8 *)(local_d + 1) = v61;
    L81_l:;
        ;
        if ((s8)v46 != 0) {
            v27 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
            v23 = v27 - fn_0090cfc0(5) - 3;
        } else if (v41 != 0) {
            v26 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
            v23 = fn_0090cfc0(5) + v26 + 3;
        } else {
            v25 = *(s8 *)(*(s32 *)(self + 414) + 0x8ea7);
            v24 = v25 - fn_0090cfc0(3);
            v23 = v24 + fn_0090cfc0(3);
        }
        v60 = *(s8 *)(self + 39);
        *(s8 *)(local_d + 5) = v23;
        if (v60 == 0) {
            goto L87_l;
        }
        if (v51 == 0) {
            goto L90_l;
        }
        goto L92_l;
    }
    v32 = v33 - fn_0090cfc0(2);
    v23 = v32 + fn_0090cfc0(2);
    *(s8 *)(local_d + 5) = v23;
    goto L93_l;
L87_l:;
    ;
    if (v56 == 0) {
        v50 = *(s8 *)(local_d + 1) + 2;
        goto L91_l;
    }
    goto L92_l;
L90_l:;
    ;
    v50 = *(s8 *)(local_d + 1) - 2;
L91_l:;
    ;
    *(s8 *)(local_d + 1) = v50;
L92_l:;
    ;
    v13 = v15;
    if (a1 == -1) {
        goto L122_l;
    }
L93_l:;
    ;
    v14 = v15;
    v17 = v15;
    v18 = v15;
    v13 = v15;
    if (a2 == 0) {
        if (*(s8 *)(self + 267) == 0 && fn_0090cfc0(3) == 0) {
            goto L122_l;
        }
        v49 = *(s8 *)(self + 39);
        if (v49 == 0) {
            v13 = v18;
            if (*(s8 *)(self + 259) < 2) {
                goto L122_l;
            }
        }
        if (v49 == 1) {
            v13 = v17;
            if (*(s8 *)(self + 259) > 9) {
                goto L122_l;
            }
        }
    }
    if (*(s8 *)(self + 39) == 0) {
        if ((s8)v46 != 0) {
            v38 = 1;
        } else {
            if (v41 == 0) {
                v38 = 1;
                if (fn_0090cfc0(2) != 0) {
                    goto L106_l;
                }
            }
            v38 = 7;
        }
    L106_l:;
        ;
        v48 = *(s8 *)(self + 259);
        v22 = 10;
        while (1) {
            v47 = v22 - v48;
            if (v47 <= 5 && (a1 != 4 || v47 <= 3)) {
                break;
            }
            v22 = v22 - 1;
        }
    } else {
        if ((s8)v46 != 0) {
            v38 = 1;
        } else {
            if (v41 == 0) {
                v38 = 1;
                if (fn_0090cfc0(2) != 0) {
                    goto L116_l;
                }
            }
            v38 = 7;
        }
    L116_l:;
        ;
        v40 = *(s8 *)(self + 259);
        v22 = 1;
        while (1) {
            v39 = v40 - v22;
            if (v39 <= 5 && (a1 != 4 || v39 <= 3)) {
                break;
            }
            v22 = v22 + 1;
        }
    }
    *(s8 *)(local_d + 5) = (v38 + v23) / 2;
    *(s8 *)(local_d + 1) = (v22 + *(s8 *)(local_d + 1)) / 2;
    v13 = v14;
L122_l:;
    ;
    v12 = *(s32 *)(local_d + 1);
    v19 = *(s32 *)(local_d + 5);
    v21 = *(s8 *)(self + 258);
    *(s8 *)(self + 43) += 1;
    v20 = *(s8 *)(self + 259);
    *(s8 *)local_d = 1;
    if (((T *)self)->fn_006fad40(v21, v20, v13, (u32)local_d, 0, v19, v12) != 0) {
        if (v13 != 54) {
            v1 = ((T *)*(s32 *)(self + 414))->fn_006cfd70(*(s8 *)(self + 39), *(s8 *)(self + 259), v12, 0);
            if (v1 != 0) {
                v11 = *(s8 *)(v1 + 39);
                v7 = *(s8 *)(v1 + 259);
                v9 = *(s8 *)(v1 + 258);
                if (v11 == 0) {
                    v8 = (s8)abs(v9 - 4);
                    v6 = v7 - 11;
                } else {
                    v8 = (s8)abs(v9 - 4);
                    v6 = v7;
                }
                if (v11 == 0) {
                    v10 = (s8)abs(v7 - 11) * 9 + v8;
                } else {
                    v10 = (s8)abs(v7) * 9 + v8;
                }
                v5 = (double)*(float *)((u32)g_00a15e44 + v10 * 4) * *(float *)((u32)g_00a15e44 + ((s8)abs(v6) * 36 + v8 * 4));
                if (fn_0090cfc0((s32)(v5 + v5)) == 0) {
                    ((T *)*(s32 *)(self + 414))->fn_006bb9a0(-1, v1, 0, 0, 8, *(s8 *)(v1 + 258), *(s8 *)(v1 + 259), -1, -1);
                } else {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1f78, *(s32 *)(self + 414), *(s8 *)(v1 + 46), *(s8 *)(self + 39), -1, -1, 0);
                    *(s8 *)(*(s32 *)(self + 414) + *(s8 *)(self + 39) * 54 + 0xf5ca) += 1;
                    *(s8 *)(v1 + 19) += 1;
                    *(s8 *)(self + 1) -= 1;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(v1 + 258);
                    *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(v1 + 259);
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                    *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
                    *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                    return;
                }
            }
        }
        v2 = *(s32 *)(self + 414);
        if (*(s8 *)(v2 + 0x8eb2) == 0) {
            v4 = *(s8 *)(v2 + 0x8ea7);
            if (v4 >= 0) {
                v3 = *(s8 *)(v2 + 0x8ea8);
                if (v3 >= 0 && v4 < 9 && v3 < 12) {
                    return;
                }
            }
            ((T *)v2)->fn_006cd490(*(s8 *)(self + 39));
        }
    }
}
