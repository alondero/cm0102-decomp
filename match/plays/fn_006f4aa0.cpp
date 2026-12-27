#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    s64 fn_006c38c0(s32);
    void fn_006f4aa0();
};

#pragma optimize("p", on)
void T::fn_006f4aa0()
{
    s32 self = (s32)this;
    s32 v1;
    u8 v2;
    s16 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s16 v7;
    s16 v8;
    s8 v9;
    s32 v10;
    u8 v11;
    s16 v12;
    s16 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s32 v17;
    s16 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    u8 v24;
    s16 v25;
    s8 v26;
    s8 v27;
    s16 v28;
    s8 v29;
    s32 v30;
    s8 v31;
    s32 v32;
    s16 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s64 v40;
    s64 v41;
    s8 v42;
    s8 v43;
    s16 v44;
    s8 v45;
    s8 v46;
    u8 v47;
    s8 v48;
    s16 v49;
    s16 v50;
    u8 v51;
    float v52;
    double v53;
    double v54;
    float v55;
    double wide;
    u8 v56;
    double v57;
    double v58;
    float v59;
    u8 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s16 v64;
    s32 v65;
    s16 v66;
    s32 v67;
    s8 v68;
    s32 v69;
    s8 v70;
    s16 v71;
    s8 v72;
    s32 v73;
    s32 v74;
    u8 v75;
    u8 v76;
    s8 v77;
    s16 v78;
    s8 v79;
    s32 v80;
    s32 v81;
    s32 v82;
    s32 v83;
    u8 v84;
    u8 v85;
    s32 v86;
    s32 v87;
    s16 v88;
    s16 v89;
    s32 v90;
    u8 v91;
    double v92;
    u8 v93;
    s32 v94;
    double v95;
    float v96;
    s8 v97;
    v97 = *(s8 *)(self + 43);
    if (v97 > 0) {
        *(s8 *)(self + 43) = v97 - 1;
    } else if (v97 < 0) {
        *(s8 *)(self + 43) = 0;
    }
    v95 = *(float *)(self + 418) * 0.8500000238418579;
    *(float *)(self + 418) = v95;
    v96 = (double)(-(*(s8 *)(*(s32 *)(self + 105) + 93) * 2) + 50);
    if (v95 <= v96) {
        v95 = v96;
    }
    *(float *)(self + 418) = v95;
    if (v95 > 100.0) {
        *(s32 *)(self + 418) = 0x42c80000;
    }
    if (*(u8 *)(self + 16) + *(u8 *)(self + 12) < 2 && *(u8 *)(self + 6) < 7 && *(u8 *)(self + 3) < 4 && *(u8 *)(self + 17) < 6) {
        v94 = *(s16 *)(self + 53);
        if (v94 > fn_0090cfc0(1500) + 0x203a) {
            *(s16 *)(self + 53) = (s32)((double)(v94 - 0x203a) * 0.96 + 8250.0);
        }
    }
    v91 = *(u8 *)(self + 1);
    if (v91 > 50) {
        v88 = *(s16 *)(self + 53);
        v90 = v91 * 20 + *(u8 *)(self + 3) * 400 + 0x157c;
        v89 = v90;
        if (v90 > v88) {
            v88 = v89;
        }
        v93 = *(u8 *)(self + 2);
        *(s16 *)(self + 53) = v88;
        if (v93 != 0) {
            v92 = (double)v91 / (double)v93;
            if (v92 > 0.75) {
                if ((double)v88 < v92 * 1000.0 + 5850.0) {
                    *(s16 *)(self + 53) = v88 + 5;
                }
            }
        }
    }
    v84 = *(u8 *)(self + 16);
    if (v84 != 0) {
        v87 = *(s16 *)(self + 53);
        v86 = v84 * 425 + 0x1770;
        if (v86 <= v87) {
            v86 = v87;
        }
        *(s16 *)(self + 53) = v86;
    }
    v85 = *(u8 *)(self + 12);
    if (v85 != 0) {
        v83 = v85 + v84;
        if (v83 > 1) {
            v82 = *(s16 *)(self + 53);
            v81 = v83 * 375 + 0x1964;
            if (v81 <= v82) {
                v81 = v82;
            }
            *(s16 *)(self + 53) = v81;
        }
    }
    v80 = *(s32 *)(self + 414);
    if (v80 != 0) {
        v79 = ((T *)v80)->fn_006c38c0(self);
    } else {
        v79 = 0;
    }
    if ((s8)(v79 & 1) != 0) {
        if (fn_0090cfc0(*(u8 *)(self + 15) * *(u8 *)(self + 15)) == 0) {
            v78 = *(s16 *)(self + 53);
            if (v78 < 0x1cb6) {
                *(s16 *)(self + 53) = v78 + 1;
            }
        }
        v77 = *(s8 *)(self + 31);
        if (v77 != -1 && v77 > 30) {
            if (*(s8 *)(self + 15) == 0) {
                v18 = *(s16 *)(self + 53);
                if (v18 < 0x1b58) {
                    goto L208_l;
                }
            }
            return;
        }
        v21 = *(s32 *)(self + 414) + (*(s8 *)(self + 39) == 0) * 54 + 0xf5bf;
        v22 = *(s16 *)(self + 53);
        v23 = *(u8 *)v21 * 500 + 0x1b58;
        v18 = v23;
        if (v23 >= v22) {
            v18 = v22;
        }
        v76 = *(u8 *)(self + 15);
        *(s16 *)(self + 53) = v18;
        if (v76 == 0) {
            v20 = *(u8 *)v21 * 300 + 0x1770;
            v19 = v20;
            if (v20 > v18) {
                v18 = v19;
            }
            *(s16 *)(self + 53) = v18;
            v24 = *(u8 *)v21;
            if (v24 < 2) {
                if (v18 < v24 * 250 + 0x1b58) {
                    goto L208_l;
                }
                return;
            }
            if (v18 < 0x1d4c) {
                goto L208_l;
            }
            return;
        }
        if (v18 > 0x109a) {
            if (v76 > 1 && fn_0090cfc0(v76) != 0) {
                v75 = *(u8 *)(self + 15);
                if (v75 > 2) {
                    v1 = 0x1e46;
                    if (*(s16 *)(self + 53) > 0x1e46) {
                        goto L253_l;
                    }
                }
                v44 = *(s16 *)(self + 53);
                if (v44 > 0x222e) {
                    *(s16 *)(self + 53) = v44 - 25;
                    return;
                }
                if (v44 > 0x1c52) {
                    *(s16 *)(self + 53) = v44 - v75;
                    return;
                }
                goto L151_l;
            }
            v74 = *(s32 *)(self + 414);
            if (*(s16 *)(self + 53) <= *(u8 *)(v74 + (*(s8 *)(self + 39) == 0) * 54 + 0xf5bf) * 250 + 0x186a || fn_0090cfc0(-(*(s16 *)(v74 + 0x8ed0) / 11) + 90) != 0) {
                return;
            }
        } else {
            return;
        }
    } else {
        v73 = *(s32 *)(self + 414);
        if (v73 != 0) {
            v72 = ((T *)v73)->fn_006c38c0(self);
        } else {
            v72 = 0;
        }
        if ((s8)(v72 & 2) != 0) {
            if (fn_0090cfc0(75) == 0) {
                *(s16 *)(self + 53) -= 1;
            }
            if (*(s8 *)(self + 6) == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0) {
                v71 = *(s16 *)(self + 53);
                if (v71 > 0x1d4c) {
                    *(s16 *)(self + 53) = v71 - 10;
                }
            }
            if (*(s8 *)(self + 39) != 0) {
                v70 = *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
            } else {
                v70 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
            }
            if (v70 != 0) {
                return;
            }
        } else {
            v69 = *(s32 *)(self + 414);
            if (v69 != 0) {
                v68 = ((T *)v69)->fn_006c38c0(self);
            } else {
                v68 = 0;
            }
            if ((s8)(v68 & 4) != 0) {
                if (fn_0090cfc0(75) == 0) {
                    *(s16 *)(self + 53) -= 1;
                }
                v60 = *(u8 *)(self + 4);
                v37 = *(u8 *)(self + 7);
                v62 = v60 + v37;
                if (v62 > 9) {
                    v61 = *(u8 *)(self + 5);
                    v39 = *(u8 *)(self + 6);
                    v63 = *(u8 *)(self + 9) + v39;
                    v52 = (double)(*(u8 *)(self + 8) + v61) / (double)v62;
                    if (v63 != 0) {
                        v52 = (double)v63 * 0.025 + v52;
                    }
                    if (v60 > 4) {
                        wide = (double)v61 / (double)v60;
                        v59 = wide;
                        if (wide < 0.65) {
                            v67 = *(s32 *)(self + 414);
                            if (v67 != 0) {
                                v40 = ((T *)v67)->fn_006c38c0(self);
                                v66 = (s16)v40;
                                v39 = (s32)(v40 >> 32);
                            } else {
                                v66 = 0;
                            }
                            v58 = v59 - 0.65;
                            if ((s16)(v66 & 2176) != 0) {
                                v57 = v58 * 0.2;
                            } else {
                                v57 = v58 * 0.25;
                            }
                            v52 = v52 - v57;
                        }
                    }
                    v56 = *(u8 *)(self + 7);
                    if (v56 > 4) {
                        wide = (double)*(u8 *)(self + 8) / (double)v56;
                        v55 = wide;
                        if (wide < 0.65) {
                            v65 = *(s32 *)(self + 414);
                            if (v65 != 0) {
                                v41 = ((T *)v65)->fn_006c38c0(self);
                                v64 = (s16)v41;
                                v39 = (s32)(v41 >> 32);
                            } else {
                                v64 = 0;
                            }
                            v54 = v55 - 0.65;
                            if ((s16)(v64 & 2176) != 0) {
                                v53 = v54 * 0.1;
                            } else {
                                v53 = v54 * 0.25;
                            }
                            v52 = v52 - v53;
                        }
                    }
                    if (*(s8 *)(self + 39) != 0) {
                        v39 = *(s32 *)(self + 414);
                        v42 = *(s8 *)(v39 + 0xf5bd);
                    } else {
                        v42 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                    }
                    v37 = (u16)v42;
                    v51 = *(u8 *)(self + 12);
                    v50 = (29 - v42) * 250;
                    if (v51 != 0) {
                        v50 = v50 + v51 * 500;
                    }
                    v38 = *(s8 *)(self + 16);
                    if (v38 != 0) {
                        v37 = (u8)v38 * 250;
                        v50 = v50 + v37;
                    }
                    if (v52 < 0.625) {
                        if (*(s16 *)(self + 53) > v50) {
                        } else {
                            goto L120_l;
                        }
                    } else if (v52 <= 0.825 || *(s16 *)(self + 53) >= v50) {
                        goto L120_l;
                    }
                    *(s16 *)(self + 53) = v50;
                }
            L120_l:;
                ;
                v45 = *(s8 *)(self + 6);
                if (v45 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0) {
                    v49 = *(s16 *)(self + 53);
                    if (v49 > 0x1d4c) {
                        *(s16 *)(self + 53) = v49 - 10;
                    }
                }
                v43 = *(s8 *)(self + 39);
                v34 = *(s32 *)(self + 414);
                if (v43 != 0) {
                    v48 = *(s8 *)(v34 + 0xf5bd);
                } else {
                    v48 = *(s8 *)(v34 + 0xf5f3);
                }
                if (v48 == 0) {
                    if (v45 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 12) == 0) {
                        v47 = *(u8 *)(self + 2);
                        if (v47 > 20) {
                            v18 = *(s16 *)(self + 53);
                            if ((double)*(u8 *)(self + 1) / (double)v47 > 0.75) {
                                if (v18 < 0x1676) {
                                    *(s16 *)(self + 53) = v18 + 5;
                                    return;
                                }
                                goto L202_l;
                            }
                            goto L79_l;
                        }
                        goto L78_l;
                    }
                    v18 = *(s16 *)(self + 53);
                    if (v18 < 0x1676) {
                        *(s16 *)(self + 53) = v18 + 5;
                        return;
                    }
                    goto L202_l;
                }
                if (v43 != 0) {
                    v46 = *(s8 *)(v34 + 0xf5bd);
                } else {
                    v46 = *(s8 *)(v34 + 0xf5f3);
                }
                if (v46 == 1) {
                    if (v45 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 12) == 0) {
                        v44 = *(s16 *)(self + 53);
                        if (v44 > 0x1c52) {
                            goto L151_l;
                        }
                        return;
                    }
                } else {
                    if (v43 != 0) {
                        v36 = *(s8 *)(v34 + 0xf5bd);
                    } else {
                        v36 = *(s8 *)(v34 + 0xf5f3);
                    }
                    v35 = -((u16)v36 * 250) + 0x1e46;
                    if ((s16)v35 < 0x1a5e) {
                        v35 = 0x1a5e;
                    }
                    if (*(s16 *)(self + 53) > (s16)v35) {
                        if (v34 != 0) {
                            v33 = ((T *)v34)->fn_006c38c0(self);
                        } else {
                            v33 = 0;
                        }
                        v32 = self + 6;
                        if ((s16)(v33 & 2176) != 0) {
                            if (*(s8 *)v32 != 0 || *(s8 *)(self + 9) != 0 || *(s8 *)(self + 3) != 0 || *(s8 *)(self + 16) != 0 || *(s8 *)(self + 12) != 0) {
                                goto L61_l;
                            }
                        } else if (*(s8 *)v32 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0 && *(s8 *)(self + 16) == 0 && *(s8 *)(self + 12) == 0) {
                            if (*(s8 *)(self + 39) != 0) {
                                v31 = *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
                            } else {
                                v31 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                            }
                            *(s16 *)(self + 53) += -(v31 * 5);
                            return;
                        }
                        if (*(s8 *)(self + 39) != 0) {
                            *(s16 *)(self + 53) -= *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
                            return;
                        }
                        *(s16 *)(self + 53) -= *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                    }
                    return;
                }
            } else {
                v30 = *(s32 *)(self + 414);
                if (v30 != 0) {
                    v29 = ((T *)v30)->fn_006c38c0(self);
                } else {
                    v29 = 0;
                }
                if ((s8)(v29 & 8) != 0) {
                    if (fn_0090cfc0(500) == 0) {
                        *(s16 *)(self + 53) -= 1;
                    }
                    v26 = *(s8 *)(self + 6);
                    if (v26 == 0 && *(s8 *)(self + 9) == 0 && *(s8 *)(self + 3) == 0) {
                        v28 = *(s16 *)(self + 53);
                        if (v28 > 0x1d4c) {
                            *(s16 *)(self + 53) = v28 - 10;
                        }
                    }
                    if (*(s8 *)(self + 39) != 0) {
                        v27 = *(s8 *)(*(s32 *)(self + 414) + 0xf5bd);
                    } else {
                        v27 = *(s8 *)(*(s32 *)(self + 414) + 0xf5f3);
                    }
                    if (v27 == 0) {
                        if (v26 != 0 || *(s8 *)(self + 9) != 0 || *(s8 *)(self + 3) != 0 || *(s8 *)(self + 16) != 0) {
                            v18 = *(s16 *)(self + 53);
                            if (v18 < 0x1676) {
                                *(s16 *)(self + 53) = v18 + 5;
                                return;
                            }
                            goto L202_l;
                        }
                    } else {
                        return;
                    }
                } else {
                    v17 = *(s32 *)(self + 414);
                    if (v17 != 0) {
                        v16 = ((T *)v17)->fn_006c38c0(self);
                    } else {
                        v16 = 0;
                    }
                    if ((s8)(v16 & 16) != 0) {
                        if (fn_0090cfc0(1000) == 0) {
                            *(s16 *)(self + 53) -= 1;
                        }
                        if (*(s8 *)(self + 12) == 0 && *(s8 *)(self + 16) == 0) {
                            if (*(s8 *)(self + 3) == 0 && *(s8 *)(self + 11) == 0) {
                                goto L246_l;
                            }
                        } else {
                            return;
                        }
                    } else {
                        v15 = *(s32 *)(self + 414);
                        if (v15 != 0) {
                            v14 = ((T *)v15)->fn_006c38c0(self);
                        } else {
                            v14 = 0;
                        }
                        if ((s8)(v14 & 32) != 0) {
                            if (fn_0090cfc0(500) == 0) {
                                *(s16 *)(self + 53) -= 1;
                            }
                            v11 = *(u8 *)(self + 12);
                            if (v11 == 0 && *(s8 *)(self + 16) == 0) {
                                if (*(s8 *)(self + 3) == 0 && *(s8 *)(self + 11) == 0) {
                                    goto L246_l;
                                }
                                goto L230_l;
                            }
                            if (v11 == 0) {
                                return;
                            }
                            v12 = *(s16 *)(self + 53);
                            if (v12 < v11 * 500 + 0x1a5e) {
                                *(s16 *)(self + 53) = v11 * 5 + v12;
                            }
                            return;
                        }
                        v10 = *(s32 *)(self + 414);
                        if (v10 != 0) {
                            v9 = ((T *)v10)->fn_006c38c0(self);
                        } else {
                            v9 = 0;
                        }
                        if ((s8)(v9 & 64) != 0) {
                            if (fn_0090cfc0(150) == 0) {
                                *(s16 *)(self + 53) -= 1;
                            }
                            v2 = *(u8 *)(self + 12);
                            if (v2 == 0) {
                                v6 = *(s8 *)(self + 16);
                                v4 = (u8)v6;
                                if (v6 == 0) {
                                    v5 = *(s8 *)(self + 11);
                                    v4 = (u8)v5;
                                    if (v5 == 0) {
                                        if (*(s8 *)(self + 3) == 0 && *(s8 *)(self + 9) == 0) {
                                            goto L246_l;
                                        }
                                        v7 = *(s16 *)(self + 53);
                                        if (v7 > 0x1e46) {
                                            *(s16 *)(self + 53) = v7 - 5;
                                        }
                                        return;
                                    }
                                }
                                if (v2 == 0) {
                                    return;
                                }
                            }
                            v3 = *(s16 *)(self + 53);
                            if (v3 < v2 * 500 + 0x1a5e) {
                                v1 = v2 * 5 + (u16)v3;
                                goto L253_l;
                            }
                        }
                        return;
                    }
                L230_l:;
                    ;
                    v13 = *(s16 *)(self + 53);
                    if (v13 > 0x1c52) {
                        *(s16 *)(self + 53) = v13 - 5;
                        return;
                    }
                    return;
                L246_l:;
                    ;
                    v8 = *(s16 *)(self + 53);
                    if (v8 > 0x1c52) {
                        *(s16 *)(self + 53) = v8 - 10;
                    }
                    return;
                }
            }
            v25 = *(s16 *)(self + 53);
            if (v25 < 0x186a) {
                *(s16 *)(self + 53) = v25 + 1;
                return;
            }
            return;
        L202_l:;
            ;
            if (v18 < 0x1a5e) {
                goto L208_l;
            }
            return;
        }
    L78_l:;
        ;
        v18 = *(s16 *)(self + 53);
    L79_l:;
        ;
        if (v18 < 0x1676) {
            goto L208_l;
        }
        return;
    }
L61_l:;
    ;
    *(s16 *)(self + 53) -= 1;
    return;
L151_l:;
    ;
    *(s16 *)(self + 53) = v44 - 1;
    return;
L208_l:;
    ;
    *(s16 *)(self + 53) = v18 + 1;
    return;
L253_l:;
    ;
    *(s16 *)(self + 53) = v1;
}
