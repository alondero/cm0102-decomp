#include "match.h"
// number 0x00800000

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15e44[];
extern "C" u8 g_00a16058[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s64 fn_005b5270(s32);
    s8 fn_005b57c0(s32);
    s8 fn_006bce80(s32, s32, s32, s32);
    void fn_006c2a40(s32, s32, s32);
    void fn_006c2be0(s32, s32, s32, s32);
    s16 fn_006c38c0(s32);
    s8 fn_006c4130(s32);
    s8 fn_006c4180(s32, s32);
    s8 fn_006cb700(s32, s32, s32);
    s8 fn_006cb930(s32, s32);
    s8 fn_006cd5f0(s32);
    s8 fn_006cfda0(s32);
    void fn_006f09f0(s32, s32, s32, s32, s32);
    void fn_006f46b0(s32, s32);
    void fn_006f5b80(s32);
    void fn_00713fc0(s32);
    s8 fn_00715f50(s32);
};

#pragma optimize("p", on)
void T::fn_00713fc0(s32 a1)
{
    u8 whole_frame[544];
    s32 self = (s32)this;






    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s32 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s8 v27;
    s8 v28;
    s8 v29;
    s8 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s8 v35;
    s32 v36;
    s8 v37;
    s8 v38;
    s8 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s8 v44;
    s32 v45;
    s16 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s8 v51;
    s32 v52;
    s8 v53;
    s32 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s8 v58;
    s32 v59;
    s16 v60;
    s32 v61;
    s32 v62;
    s32 v63;
    s32 v64;
    s8 v65;
    s32 v66;
    s8 v67;
    s32 v68;
    s32 v69;
    s8 v70;
    s8 v71;
    s32 v72;
    s32 v73;
    s32 v74;
    s32 v75;
    s8 v76;
    s32 v77;
    s32 v78;
    s8 v79;
    s8 v80;
    s32 v81;
    s8 v82;
    s8 v83;
    s32 v84;
    s32 v85;
    s8 v86;
    s32 v87;
    s32 v88;
    s32 v89;
    s32 v90;
    *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 7) = 0;
    if ((s8)(((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b57c0(*(s8 *)(self + 25)) & 4) != 0) {
        *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 7) = 1;
    }
    v87 = *(s32 *)(self + 414);
    *(s16 *)(self + 408) = -1;
    v88 = v87 + 0x8eae;
    if (*(s8 *)(v87 + 0x8ea9) == -1) {
        if (*(s8 *)v88 != -1) {
            ((T *)v87)->fn_006c2a40(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)));
            v89 = *&(*(s32 *)(whole_frame + 8));
            v90 = *&(*(s32 *)(whole_frame + 4));
            *(s16 *)(self + 408) = 104;
            ((T *)self)->fn_006f46b0(v90, v89);
            return;
        }
    } else if (*(s8 *)v88 != -1) {
        goto L16_l;
    }
    if (*(s32 *)(v87 + 0xf57a) == self) {
        v86 = *(s8 *)(self + 263);
        if (fn_0090cfc0(20) + v86 != 0) {
            ((T *)self)->fn_006f09f0(*(s8 *)(*(s32 *)(self + 414) + 0x8ea7), *(s8 *)(*(s32 *)(self + 414) + 0x8ea8), 256, 0, 0);
            goto L15_l;
        }
    }
    v85 = *(s32 *)(self + 414);
    if (*(s32 *)(v85 + 0xf57a) == 0 && ((T *)v85)->fn_006cfda0(self) != 0) {
        v84 = *(s32 *)(self + 414);
        if (*(s8 *)(v84 + 453) == 0) {
            ((T *)self)->fn_006f09f0(*(s8 *)(v84 + 0x8ea7), *(s8 *)(v84 + 0x8ea8), 256, 0, 0);
        } else {
            goto L16_l;
        }
    } else {
        goto L16_l;
    }
L15_l:;
    ;
    *(s16 *)(self + 408) = 256;
    return;
L16_l:;
    ;
    v76 = *(s8 *)(self + 39);
    if (v76 == 1) {
        v82 = *(s8 *)(self + 259);
        if (v82 < 3) {
            goto L20_l;
        }
    }
    if (v76 == 0) {
        v82 = *(s8 *)(self + 259);
        if (v82 <= 8) {
            goto L29_l;
        }
    } else {
        goto L29_l;
    }
L20_l:;
    ;
    v83 = *(s8 *)(self + 258);
    if (v83 >= 2 && v83 <= 6 || *(float *)((u32)g_00a15e44 + ((s8)abs(v82 - *(s8 *)(*(s32 *)(self + 414) + 0x8ea8)) * 36 + (s8)abs(*(s8 *)(self + 258) - *(s8 *)(*(s32 *)(self + 414) + 0x8ea7)) * 4)) > 2.0) {
        v81 = *(s32 *)(self + 414);
        v80 = *(s8 *)(self + 263);
        if (v81 != 0) {
            v79 = ((T *)v81)->fn_006c38c0(self);
        } else {
            v79 = 0;
        }
        *(float *)((*(u8 (*)[16])(whole_frame + 16)) + 8) = (2.5 - (double)*(s16 *)(self + 53) * 0.0002) * (double)(*(s8 *)(self + 257) * v80);
        if ((double)fn_0090cfc0((s8)(v79 & 64) != 0 ? 20 : 50) < *(float *)((*(u8 (*)[16])(whole_frame + 16)) + 8) && ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 4) != 0) {
            v77 = *&(*(s32 *)(whole_frame + 8));
            v78 = *&(*(s32 *)(whole_frame + 4));
            *(s16 *)(self + 53) += 7;
            *(s16 *)(self + 408) = 106;
            ((T *)self)->fn_006f09f0(v78, v77, -1, 0, 0);
            return;
        }
        goto L39_l;
    }
L29_l:;
    ;
    if ((((T *)(v76 * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x200000) != 0) {
        v75 = fn_0090cfc0(*(s8 *)(*(s32 *)(self + 109) + 26));
        if (v75 >= fn_0090cfc0(5) && ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 12) != 0) {
            v73 = *&(*(s32 *)(whole_frame + 8));
            v74 = *&(*(s32 *)(whole_frame + 4));
            *(s16 *)(self + 408) = 106;
            ((T *)self)->fn_006f09f0(v74, v73, -1, 0, 0);
            return;
        }
    }
    v72 = *(s32 *)(self + 414);
    v71 = *(s8 *)(self + 263);
    if (v72 != 0) {
        v70 = ((T *)v72)->fn_006c38c0(self);
    } else {
        v70 = 0;
    }
    *(float *)((*(u8 (*)[16])(whole_frame + 16)) + 8) = (2.5 - (double)*(s16 *)(self + 53) * 0.0002) * (double)(*(s8 *)(self + 257) * v71);
    if ((double)fn_0090cfc0((s8)(v70 & 64) != 0 ? 20 : 50) < *(float *)((*(u8 (*)[16])(whole_frame + 16)) + 8) && ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 4) != 0) {
        v68 = *&(*(s32 *)(whole_frame + 8));
        v69 = *&(*(s32 *)(whole_frame + 4));
        *(s16 *)(self + 53) += 7;
        *(s16 *)(self + 408) = 106;
        ((T *)self)->fn_006f09f0(v69, v68, -1, 0, 0);
        return;
    }
L39_l:;
    ;
    ((T *)*(s32 *)(self + 414))->fn_006c2be0(self, (u32)(*(u8 (*)[16])(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 12)), 1);
    *(s8 *)(*(u8 (*)[16])(whole_frame + 16)) = ((T *)self)->fn_00715f50(*(s32 *)(*(u8 (*)[16])(whole_frame + 16)));
    if ((((T *)(*(s8 *)(self + 39) * 0x18e3 + *(s32 *)(self + 414) + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x400000000i64) != 0) {
        v54 = *(s32 *)(self + 414);
        if (*(s8 *)(self + 39) == 0) {
            if (v54 != 0) {
                v67 = ((T *)v54)->fn_006c38c0(self);
            } else {
                v67 = 0;
            }
            if ((s8)(v67 & 128) != 0) {
                v66 = *(s32 *)(self + 414);
                if (v66 != 0) {
                    v65 = ((T *)v66)->fn_006c38c0(self);
                } else {
                    v65 = 0;
                }
                if ((s8)(v65 & 120) != 0) {
                    v63 = *(s32 *)(self + 414);
                    v64 = v63 + 0x8ea8;
                    v62 = v63 + 0x8ea7;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v62 >= 2) {
                            if (*(s8 *)v62 <= 6) {
                                if (*(s8 *)v64 >= 10) {
                                    if (*(s8 *)v64 > 11) {
                                    } else {
                                        goto L122_l;
                                    }
                                }
                            } else {
                                goto L122_l;
                            }
                        }
                    } else if (*(s8 *)v62 >= 2 && (*(s8 *)v62 > 6 || *(s8 *)v64 >= 0 && *(s8 *)v64 <= 1)) {
                        goto L122_l;
                    }
                    if (*(s8 *)v62 < 6) {
                        *(s8 *)(*(u8 (*)[16])(whole_frame + 16)) = 0;
                        *(s8 *)&(*(s32 *)(whole_frame + 12)) = 11;
                        goto L122_l;
                    }
                    goto L122_l;
                }
            }
            v61 = *(s32 *)(self + 414);
            if (v61 != 0) {
                v60 = ((T *)v61)->fn_006c38c0(self);
            } else {
                v60 = 0;
            }
            if ((s16)(v60 & 2048) != 0) {
                v59 = *(s32 *)(self + 414);
                if (v59 != 0) {
                    v58 = ((T *)v59)->fn_006c38c0(self);
                } else {
                    v58 = 0;
                }
                if ((s8)(v58 & 120) != 0) {
                    v56 = *(s32 *)(self + 414);
                    v57 = v56 + 0x8ea8;
                    v55 = v56 + 0x8ea7;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v55 >= 2) {
                            if (*(s8 *)v55 <= 6 && *(s8 *)v57 >= 10) {
                                if (*(s8 *)v57 > 11) {
                                } else {
                                    goto L122_l;
                                }
                            }
                        } else {
                            goto L80_l;
                        }
                    } else if (*(s8 *)v55 >= 2) {
                        if (*(s8 *)v55 <= 6 && *(s8 *)v57 >= 0 && *(s8 *)v57 <= 1) {
                            goto L122_l;
                        }
                    } else {
                        goto L80_l;
                    }
                    if (*(s8 *)v55 >= 2) {
                        goto L122_l;
                    }
                L80_l:;
                    ;
                    *(s8 *)(*(u8 (*)[16])(whole_frame + 16)) = 8;
                    *(s8 *)&(*(s32 *)(whole_frame + 12)) = 11;
                }
            }
        } else {
            if (v54 != 0) {
                v53 = ((T *)v54)->fn_006c38c0(self);
            } else {
                v53 = 0;
            }
            if ((s8)(v53 & 128) != 0) {
                v52 = *(s32 *)(self + 414);
                if (v52 != 0) {
                    v51 = ((T *)v52)->fn_006c38c0(self);
                } else {
                    v51 = 0;
                }
                if ((s8)(v51 & 120) != 0) {
                    v49 = *(s32 *)(self + 414);
                    v50 = v49 + 0x8ea8;
                    v48 = v49 + 0x8ea7;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v48 >= 2) {
                            if (*(s8 *)v48 <= 6 && *(s8 *)v50 >= 10) {
                                if (*(s8 *)v50 > 11) {
                                } else {
                                    goto L122_l;
                                }
                            }
                        } else {
                            goto L100_l;
                        }
                    } else if (*(s8 *)v48 >= 2) {
                        if (*(s8 *)v48 <= 6 && *(s8 *)v50 >= 0 && *(s8 *)v50 <= 1) {
                            goto L122_l;
                        }
                    } else {
                        goto L100_l;
                    }
                    if (*(s8 *)v48 >= 2) {
                        goto L122_l;
                    }
                L100_l:;
                    ;
                    *(s8 *)(*(u8 (*)[16])(whole_frame + 16)) = 8;
                    goto L121_l;
                }
            }
            v47 = *(s32 *)(self + 414);
            if (v47 != 0) {
                v46 = ((T *)v47)->fn_006c38c0(self);
            } else {
                v46 = 0;
            }
            if ((s16)(v46 & 2048) != 0) {
                v45 = *(s32 *)(self + 414);
                if (v45 != 0) {
                    v44 = ((T *)v45)->fn_006c38c0(self);
                } else {
                    v44 = 0;
                }
                if ((s8)(v44 & 120) != 0) {
                    v42 = *(s32 *)(self + 414);
                    v43 = v42 + 0x8ea8;
                    v41 = v42 + 0x8ea7;
                    if (*(s8 *)(self + 39) == 0) {
                        if (*(s8 *)v41 >= 2) {
                            if (*(s8 *)v41 <= 6) {
                                if (*(s8 *)v43 >= 10) {
                                    if (*(s8 *)v43 > 11) {
                                    } else {
                                        goto L122_l;
                                    }
                                }
                            } else {
                                goto L122_l;
                            }
                        }
                    } else if (*(s8 *)v41 >= 2 && (*(s8 *)v41 > 6 || *(s8 *)v43 >= 0 && *(s8 *)v43 <= 1)) {
                        goto L122_l;
                    }
                    if (*(s8 *)v41 < 6) {
                        *(s8 *)(*(u8 (*)[16])(whole_frame + 16)) = 0;
                    } else {
                        goto L122_l;
                    }
                } else {
                    goto L122_l;
                }
            } else {
                goto L122_l;
            }
        L121_l:;
            ;
            *(s8 *)&(*(s32 *)(whole_frame + 12)) = 0;
        }
    }
L122_l:;
    ;
    v40 = 0;
    if ((s16)(((T *)*(s32 *)(self + 414))->fn_006c38c0(self) & 512) != 0) {
        if ((s8)(((T *)*(s32 *)(self + 414))->fn_006c38c0(self) & 8) != 0) {
            v40 = 18;
        } else if ((s8)(((T *)*(s32 *)(self + 414))->fn_006c38c0(self) & 4) != 0) {
            v40 = 20;
        }
    } else {
        v40 = 16;
    }
    v32 = *(s8 *)(self + 39);
    v33 = *(s32 *)(self + 414);
    v31 = v33 + v32 * 0x18e3;
    if ((*(s32 *)(v31 + 0x9766) & 0x1000) != 0) {
        if (*(s8 *)(v33 + v32 + 6) == 0) {
            goto L131_l;
        }
    } else if ((((T *)(v31 + 0x91e2))->fn_005b5270(*(s8 *)(self + 25)) & 0x800000i64) == 0) {
        goto L131_l;
    }
    v39 = *(s8 *)(self + 263);
    if (v39 > fn_0090cfc0((s8)v40)) {
        goto L139_l;
    }
L131_l:;
    ;
    v37 = *(s8 *)(self + 39);
    if (v37 == 0) {
        v36 = *(s32 *)(self + 414);
        v38 = *(s8 *)(self + 259);
        if (*(s8 *)(v36 + 0x8ea8) > v38 && v38 > 7) {
            goto L137_l;
        }
    }
    if (v37 == 1) {
        v36 = *(s32 *)(self + 414);
        v38 = *(s8 *)(self + 259);
        if (*(s8 *)(v36 + 0x8ea8) >= v38 || v38 >= 4) {
            goto L140_l;
        }
    } else {
        goto L140_l;
    }
L137_l:;
    ;
    if (*(s8 *)(self + 265) != 0) {
        v35 = ((T *)v36)->fn_006cb700(v38, v37, 1);
        if (v35 >= fn_0090cfc0(3) + 1) {
            goto L140_l;
        }
    } else {
        goto L140_l;
    }
L139_l:;
    ;
    v34 = *(s8 *)(*(u8 (*)[16])(whole_frame + 16)) + 4;
    *(s8 *)&(*(s32 *)(whole_frame + 12)) = *(s8 *)(self + 39) == 0 ? 11 : 0;
    *(s8 *)(*(u8 (*)[16])(whole_frame + 16)) = v34 / 2;
L140_l:;
    ;
    if (*(s8 *)(self + 263) != 0) {
        v30 = ((T *)*(s32 *)(self + 414))->fn_006c4180(*(s8 *)(self + 39), *&(*(s32 *)(whole_frame + 12)));
        if (v30 >= 0) {
            if (*(s8 *)(self + 39) == 0) {
                v29 = *(s8 *)&(*(s32 *)(whole_frame + 12)) - v30;
            } else {
                v29 = *(s8 *)&(*(s32 *)(whole_frame + 12)) + v30;
            }
            *(s8 *)&(*(s32 *)(whole_frame + 12)) = v29;
        }
    }
    v7 = ((T *)*(s32 *)(self + 414))->fn_006c38c0(self);
    v24 = *(s32 *)(self + 426);
    if (v24 != 0) {
        v28 = *(s8 *)(v24 + 25);
        if (v28 == -5 || v28 == -1) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x5226);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            *(s16 *)(self + 408) = 261;
            v23 = *(s8 *)(v24 + 259);
            v27 = *(s8 *)(self + 266);
            *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 8) = *(s8 *)(v24 + 258);
            *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 12) = v23;
            if (v27 != 0) {
                if (((T *)*(s32 *)(self + 414))->fn_006cb930((s8)(*(s8 *)(self + 39) == 0), *(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 12)) == 0 && *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 7) == 0) {
                    v26 = *(s32 *)(self + 426);
                    if ((double)fn_0090cfc0(21) > *(float *)(v26 + 173)) {
                        v25 = *(s8 *)(self + 39);
                        if (v25 == 0 && v23 > 0) {
                            v22 = v23 - 1;
                        } else if (v25 == 1 && v23 < 11) {
                            v22 = v23 + 1;
                        } else {
                            goto L162_l;
                        }
                        *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 12) = v22;
                    L162_l:;
                        ;
                        v21 = *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 8);
                        if (v21 <= 2 && v21 < 8) {
                            v20 = v21 + 1;
                        } else if (v21 >= 6 && v21 > 0) {
                            v20 = v21 - 1;
                        } else {
                            goto L169_l;
                        }
                        *(s8 *)((*(u8 (*)[16])(whole_frame + 16)) + 8) = v20;
                    }
                }
            L169_l:;
                ;
                ((T *)self)->fn_006f09f0(*(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 8), *(s32 *)((*(u8 (*)[16])(whole_frame + 16)) + 12), -1, 0, 0);
                return;
            }
        }
    }
    v19 = ((T *)*(s32 *)(self + 414))->fn_006c4130(self);
    if (v19 >= 0) {
        v18 = *(s8 *)(self + 263);
        v17 = fn_0090cfc0(v19 * 5) + v18;
        if (v17 > fn_0090cfc0(3)) {
            *(s16 *)(self + 408) = 107;
            ((T *)self)->fn_006f5b80(0);
            return;
        }
    }
    v16 = *(s8 *)(self + 258);
    if (v16 == *(s8 *)(*(u8 (*)[16])(whole_frame + 16))) {
        v15 = *(s8 *)(self + 259);
        if (v15 == *(s8 *)&(*(s32 *)(whole_frame + 12))) {
            if (v7 == 1 && *(s8 *)(self + 266) != 0) {
                *(s16 *)(self + 408) = 118;
                ((T *)self)->fn_006f09f0(v16, v15, -1, 0, 0);
                return;
            }
            if (*(s8 *)(self + 266) == 0 && ((T *)*(s32 *)(self + 414))->fn_006cd5f0(self) == 0) {
                if (*(s8 *)(self + 263) != 0 && ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 4) != 0) {
                    v13 = *&(*(s32 *)(whole_frame + 8));
                    v14 = *&(*(s32 *)(whole_frame + 4));
                    *(s16 *)(self + 53) += 7;
                    *(s16 *)(self + 408) = 106;
                    ((T *)self)->fn_006f09f0(v14, v13, -1, 0, 0);
                    return;
                }
                if (*(s8 *)(self + 257) != 0 && (s8)(v7 & 6) == 0 && *(s8 *)(self + 263) != 0 && ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 4) != 0) {
                    v11 = *&(*(s32 *)(whole_frame + 8));
                    v12 = *&(*(s32 *)(whole_frame + 4));
                    *(s16 *)(self + 53) += 7;
                    *(s16 *)(self + 408) = 105;
                    ((T *)self)->fn_006f09f0(v12, v11, -1, 0, 0);
                    return;
                }
                *(s16 *)(self + 408) = 118;
                ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), *(s8 *)(self + 259), -1, 0, 0);
                return;
            }
            *(s16 *)(self + 408) = 118;
            ((T *)self)->fn_006f09f0(*(s8 *)(self + 258), *(s8 *)(self + 259), -1, 0, 0);
            return;
        }
    }
    v10 = *(s8 *)(self + 265);
    if (v10 > fn_0090cfc0((s32)(*(float *)(self + 225) + 10.0))) {
        if (*(s8 *)(self + 263) != 0 && ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 4) != 0) {
            v8 = *&(*(s32 *)(whole_frame + 8));
            v9 = *&(*(s32 *)(whole_frame + 4));
            *(s16 *)(self + 53) += 7;
            *(s16 *)(self + 408) = 106;
            ((T *)self)->fn_006f09f0(v9, v8, -1, 0, 0);
            return;
        }
        if (*(s8 *)(self + 257) != 0 && (s8)(v7 & 6) == 0 && *(s8 *)(self + 263) != 0 && ((T *)*(s32 *)(self + 414))->fn_006bce80(self, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)), 4) != 0) {
            v5 = *&(*(s32 *)(whole_frame + 8));
            v6 = *&(*(s32 *)(whole_frame + 4));
            *(s16 *)(self + 53) += 7;
            *(s16 *)(self + 408) = 105;
            ((T *)self)->fn_006f09f0(v6, v5, -1, 0, 0);
            return;
        }
        v3 = *&(*(s32 *)(whole_frame + 12));
        v4 = *(s32 *)(*(u8 (*)[16])(whole_frame + 16));
        *(s16 *)(self + 408) = 104;
        ((T *)self)->fn_006f09f0(v4, v3, -1, 0, 0);
        return;
    }
    v1 = *&(*(s32 *)(whole_frame + 12));
    v2 = *(s32 *)(*(u8 (*)[16])(whole_frame + 16));
    *(s16 *)(self + 408) = 104;
    ((T *)self)->fn_006f09f0(v2, v1, -1, 0, 0);
}
