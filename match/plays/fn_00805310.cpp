#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ca15c[];
extern "C" u8 g_00a7de94[];
extern "C" u8 g_00a7dec4[];
extern "C" u8 g_00a7ded0[];
extern "C" u8 g_00a7dedc[];
extern "C" u8 g_00a7dee8[];
extern "C" u8 g_00a7def4[];
extern "C" u8 g_00a7defc[];
extern "C" u8 g_00a7df04[];
extern "C" u8 g_00a7df10[];
extern "C" u8 g_00a7df1c[];
extern "C" u8 g_00a7df24[];
extern "C" u8 g_00a7df2c[];
extern "C" s32 g_00ad9c6c;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2d0c;
extern "C" s32 g_00b63d28;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00806080(s32, s32);
s32 fn_00806260(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    s8 fn_00418f60(s32, s32);
    s8 fn_00418ff0(s32);
    s32 fn_004cf5f0(s32, s32);
    s8 fn_0062ece0(s32);
    void fn_00805310(s32, s32);
};

void T::fn_00805310(s32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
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
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s8 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s8 v47;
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
    s32 v58;
    s32 v59;
    s32 v60;
    s8 v61;
    s32 v62;
    s32 v63;
    s8 v64;
    s32 v65;
    s32 v66;
    s8 v67;
    s32 v68;
    s8 v69;
    s32 v70;
    s32 v71;
    s8 v72;
    v2 = *(s32 *)g_00ae23bc;
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7de94, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 172);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v3 = *(s32 *)(self + 52);
    if (v3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a7de94, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 182);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a1 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a7de94, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 192);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s32 *)(self + 56) = 0;
    v47 = *(s8 *)a1;
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_009ca15c) == 0) {
        for (v71 = 0; v71 < *(s32 *)g_00ae2364; v71 = v71 + 1) {
            v72 = *(s8 *)(v2 + 95);
            if (v72 != 3) {
                if (a2 != 0) {
                    if (v72 != 1) {
                        goto L23_l;
                    }
                } else if (v72 != 2) {
                    goto L23_l;
                }
            }
            if (*(s32 *)(v2 + 57) == 0) {
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
        L23_l:;
            ;
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7df2c) == 0) {
        for (v70 = 0; v70 < *(s32 *)g_00ae2364; v70 = v70 + 1) {
            if (*(s32 *)(v2 + 97) != 0 && ((T *)g_00b63d28)->fn_0062ece0(v2) != 0) {
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7df24) == 0) {
        for (v68 = 0; v68 < *(s32 *)g_00ae2364; v68 = v68 + 1) {
            v69 = *(s8 *)(v2 + 95);
            if (v69 != 3) {
                if (a2 != 0) {
                    if (v69 != 1) {
                        goto L49_l;
                    }
                } else if (v69 != 2) {
                    goto L49_l;
                }
            }
            if (*(s8 *)(v2 + 24) < 18) {
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
        L49_l:;
            ;
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7df1c) == 0) {
        for (v65 = 0; v65 < *(s32 *)g_00ae2364; v65 = v65 + 1) {
            v67 = *(s8 *)(v2 + 95);
            if (v67 != 3) {
                if (a2 != 0) {
                    if (v67 != 1) {
                        goto L64_l;
                    }
                } else if (v67 != 2) {
                    goto L64_l;
                }
            }
            if ((s8)(*(s8 *)(v65 * 79 + g_00ae2d0c + 11) & 48) == 32) {
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
        L64_l:;
            ;
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7df10) == 0) {
        for (v62 = 0; v62 < *(s32 *)g_00ae2364; v62 = v62 + 1) {
            v64 = *(s8 *)(v2 + 95);
            if (v64 != 3) {
                if (a2 != 0) {
                    if (v64 != 1) {
                        goto L79_l;
                    }
                } else if (v64 != 2) {
                    goto L79_l;
                }
            }
            if ((s8)(*(s8 *)(v62 * 79 + g_00ae2d0c + 11) & 48) == 16) {
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
        L79_l:;
            ;
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7df04) == 0) {
        for (v59 = 0; v59 < *(s32 *)g_00ae2364; v59 = v59 + 1) {
            v61 = *(s8 *)(v2 + 95);
            if (v61 == 3 || a2 == 0 && v61 == 2) {
                v60 = *(s32 *)(v2 + 97);
                if (v60 != 0 && *(s16 *)(v60 + 7) > 160 && *(s16 *)(v60 + 5) > 140 && *(s32 *)(v2 + 57) == 0) {
                    *(s32 *)v3 = v2;
                    v3 = v3 + 4;
                    *(s32 *)(self + 56) += 1;
                }
            }
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7defc) == 0) {
        for (v58 = 0; v58 < *(s32 *)g_00ae2364; v58 = v58 + 1) {
            if (((T *)g_00ad9c6c)->fn_00418f60(v2, 0) != 0) {
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7def4) == 0) {
        for (v57 = 0; v57 < *(s32 *)g_00ae2364; v57 = v57 + 1) {
            if (((T *)g_00ad9c6c)->fn_00418ff0(v2) != 0) {
                *(s32 *)v3 = v2;
                v3 = v3 + 4;
                *(s32 *)(self + 56) += 1;
            }
            v2 = v2 + 110;
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7dee8) == 0) {
        for (v54 = 0; v54 < *(s32 *)g_00ae2364; v54 = v54 + 1) {
            v56 = *(s32 *)(v2 + 57);
            if (v56 != 0) {
                v55 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v2, v56);
                if (v55 != 0 && ((Bits0_1 *)(v55 + 69))->field != 0) {
                    *(s32 *)v3 = v2;
                    v3 = v3 + 4;
                    *(s32 *)(self + 56) += 1;
                }
                v2 = v2 + 110;
            }
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7dedc) == 0) {
        for (v51 = 0; v51 < *(s32 *)g_00ae2364; v51 = v51 + 1) {
            v53 = *(s32 *)(v2 + 57);
            if (v53 != 0) {
                v52 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v2, v53);
                if (v52 != 0 && (s8)(*(s8 *)(v52 + 69) & 2) != 0) {
                    *(s32 *)v3 = v2;
                    v3 = v3 + 4;
                    *(s32 *)(self + 56) += 1;
                }
                v2 = v2 + 110;
            }
        }
        return;
    }
    if (v47 != 0 && strcmp((s8 *)a1, (s8 *)g_00a7ded0) == 0) {
        for (v48 = 0; v48 < *(s32 *)g_00ae2364; v48 = v48 + 1) {
            v50 = *(s32 *)(v2 + 57);
            if (v50 != 0) {
                v49 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v2, v50);
                if (v49 != 0 && (*(s32 *)(v49 + 69) & 0x3800) != 0) {
                    *(s32 *)v3 = v2;
                    v3 = v3 + 4;
                    *(s32 *)(self + 56) += 1;
                }
                v2 = v2 + 110;
            }
        }
        return;
    }
    if (v47 != 0) {
        if (strcmp((s8 *)a1, (s8 *)g_00a7dec4) == 0) {
            for (v44 = 0; v44 < *(s32 *)g_00ae2364; v44 = v44 + 1) {
                v46 = *(s32 *)(v2 + 57);
                if (v46 != 0) {
                    v45 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v2, v46);
                    if (v45 != 0 && (*(s32 *)(v45 + 69) & 0x20000) != 0) {
                        *(s32 *)v3 = v2;
                        v3 = v3 + 4;
                        *(s32 *)(self + 56) += 1;
                    }
                    v2 = v2 + 110;
                }
            }
            return;
        }
    }
    for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1 = v1 + 1) {
        v43 = *(s8 *)(v2 + 95);
        if (v43 != 3) {
            if (a2 != 0) {
                if (v43 != 1) {
                    goto L244_l;
                }
            } else if (v43 != 2) {
                goto L244_l;
            }
        }
        if (*(s8 *)a1 != 0 && fn_00806080(v2, a1) == 0) {
            v39 = *(s32 *)(v2 + 26);
            if (v39 != 0) {
                v42 = v39 + 4;
                if (v39 != -4 && fn_00806260(v42, a1, 0) != 0) {
                    goto L243_l;
                }
                v41 = v39 + 56;
                if (v41 != 0 && fn_00806260(v41, a1, 0) != 0) {
                    goto L243_l;
                }
                v40 = v39 + 83;
                if (v40 != 0 && fn_00806260(v40, a1, 0) != 0) {
                    goto L243_l;
                }
                v38 = v39 + 87;
                if (v38 != 0 && fn_00806260(v38, a1, 0) != 0) {
                    goto L243_l;
                }
            }
            v33 = *(s32 *)(v2 + 26);
            if (v33 != 0) {
                v32 = *(s32 *)(v33 + 113);
                if (v32 != 0) {
                    v37 = v32 + 4;
                    if (v32 != -4 && fn_00806260(v37, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v36 = v32 + 31;
                    if (v36 != 0 && fn_00806260(v36, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v35 = v32 + 35;
                    if (v35 != 0 && fn_00806260(v35, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v34 = v32 + 61;
                    if (v34 != 0 && fn_00806260(v34, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v31 = v32 + 163;
                    if (v31 != 0 && fn_00806260(v31, a1, 0) != 0) {
                        goto L243_l;
                    }
                }
            }
            v27 = *(s32 *)(v2 + 30);
            if (v27 != 0) {
                v30 = v27 + 4;
                if (v27 != -4 && fn_00806260(v30, a1, 0) != 0) {
                    goto L243_l;
                }
                v29 = v27 + 56;
                if (v29 != 0 && fn_00806260(v29, a1, 0) != 0) {
                    goto L243_l;
                }
                v28 = v27 + 83;
                if (v28 != 0 && fn_00806260(v28, a1, 0) != 0) {
                    goto L243_l;
                }
                v26 = v27 + 87;
                if (v26 != 0 && fn_00806260(v26, a1, 0) != 0) {
                    goto L243_l;
                }
            }
            v24 = *(s32 *)(v2 + 57);
            if (v24 != 0) {
                v25 = v24 + 4;
                if (v24 != -4 && fn_00806260(v25, a1, 0) != 0) {
                    goto L243_l;
                }
                v23 = v24 + 56;
                if (v23 != 0 && fn_00806260(v23, a1, 0) != 0) {
                    goto L243_l;
                }
            }
            v20 = *(s32 *)(v2 + 57);
            if (v20 != 0) {
                v19 = *(s32 *)(v20 + 87);
                if (v19 != 0) {
                    v22 = v19 + 4;
                    if (v19 != -4 && fn_00806260(v22, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v21 = v19 + 56;
                    if (v21 != 0 && fn_00806260(v21, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v18 = v19 + 83;
                    if (v18 != 0 && fn_00806260(v18, a1, 0) != 0) {
                        goto L243_l;
                    }
                }
            }
            v14 = *(s32 *)(v2 + 57);
            if (v14 != 0) {
                v13 = *(s32 *)(v14 + 83);
                if (v13 != 0) {
                    v17 = v13 + 4;
                    if (v13 != -4 && fn_00806260(v17, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v16 = v13 + 56;
                    if (v16 != 0 && fn_00806260(v16, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v15 = v13 + 83;
                    if (v15 != 0 && fn_00806260(v15, a1, 0) != 0) {
                        goto L243_l;
                    }
                    v12 = v13 + 87;
                    if (v12 != 0 && fn_00806260(v12, a1, 0) != 0) {
                        goto L243_l;
                    }
                }
            }
            v7 = *(s32 *)(v2 + 57);
            if (v7 != 0) {
                v6 = *(s32 *)(v7 + 83);
                if (v6 != 0) {
                    v5 = *(s32 *)(v6 + 113);
                    if (v5 != 0) {
                        v11 = v5 + 4;
                        if (v5 == -4 || fn_00806260(v11, a1, 0) == 0) {
                            v10 = v5 + 31;
                            if (v10 == 0 || fn_00806260(v10, a1, 0) == 0) {
                                v9 = v5 + 35;
                                if (v9 == 0 || fn_00806260(v9, a1, 0) == 0) {
                                    v8 = v5 + 61;
                                    if (v8 == 0 || fn_00806260(v8, a1, 0) == 0) {
                                        v4 = v5 + 163;
                                        if (v4 == 0 || fn_00806260(v4, a1, 0) == 0) {
                                            goto L244_l;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        goto L244_l;
                    }
                } else {
                    goto L244_l;
                }
            } else {
                goto L244_l;
            }
        }
    L243_l:;
        ;
        *(s32 *)v3 = v2;
        v3 = v3 + 4;
        *(s32 *)(self + 56) += 1;
    L244_l:;
        ;
        v2 = v2 + 110;
    }
}
