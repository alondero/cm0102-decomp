#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a16058[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_006bb8d0(s32, s32);
    void fn_006bb9a0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s16 fn_006c38c0(s32);
    s8 fn_006cb650(s32);
    s8 fn_006cb930(s32, s32);
    void fn_006cd770(s32, s32, s32, s32, s32, s32, s32);
    void fn_006cda20(s32, s32);
    s32 fn_006ceb90(s32, s32, s32);
    s8 fn_006cfca0(s32, s32, s32, s32);
    void fn_006cfd10(s32, s32, s32, s32, s32, s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006eecb0(s32);
    void fn_006f0630();
    u8 fn_006f5c30(s16, s32, float, s8);
    void fn_00716e10(s32);
    s8 fn_007172d0(s32);
};

#pragma optimize("p", on)
u8 T::fn_006f5c30(s16 a1, s32 a2, float a3, s8 a4)
{
    u8 whole_frame[528];
    s32 self = (s32)this;






    s32 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s16 v19;
    s32 v20;
    s8 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    float v26;
    u8 v27;
    s8 v28;
    s8 v29;
    float v30;
    u8 v31;
    s8 v32;
    s32 v33;
    s8 v34;
    s8 v35;
    s32 v36;
    s32 v37;
    s8 v38;
    s32 v39;
    s8 v40;
    s32 v41;
    s8 v42;
    s8 v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s32 v48;
    s8 v49;
    s8 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s8 v54;
    s32 v55;
    s32 v56;
    s32 v57;
    s8 v58;
    s32 v59;
    s32 v60;
    s8 v61;
    u32 v62;
    s8 v63;
    s16 v64;
    s8 v65;
    s32 v66;
    s32 v67;
    s16 v68;
    s16 v69;
    double v70;
    s16 v71;
    s8 v72;
    s32 v73;
    s8 v74;
    s8 v75;
    s32 v76;
    s8 v77;
    s32 v78;
    s8 v79;
    s32 v80;
    s8 v81;
    s8 v82;
    s8 v83;
    s8 v84;
    s32 v85;
    u32 v86;
    s8 v87;
    s8 v88;
    s32 v89;
    v14 = a2;
    v15 = a2;
    v16 = a2;
    v17 = a2;
    v13 = a2;
    v89 = *(s32 *)(self + 414);
    if (*(s32 *)(v89 + 0xf576) != self) {
        if (*(s8 *)(v89 + 0x8eae) != *(s8 *)(self + 39)) {
            v88 = *(s8 *)(self + 269);
            if (v88 * 2 < fn_0090cfc0(6) && ((T *)*(s32 *)(self + 414))->fn_006cb930((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(self + 259)) == 0) {
                goto L264_l;
            }
        }
        if (((T *)*(s32 *)(self + 414))->fn_006c38c0(self) == 1) {
            v85 = self + 258;
            if (*(s8 *)(self + 39) == 1) {
                if (*(s8 *)v85 >= 2 && *(s8 *)v85 <= 6) {
                    v87 = *(s8 *)(self + 259);
                    if (v87 < 10 || v87 > 11) {
                        goto L10_l;
                    }
                } else {
                    goto L10_l;
                }
            } else {
                if (*(s8 *)v85 < 2 || *(s8 *)v85 > 6) {
                    goto L10_l;
                }
                v84 = *(s8 *)(self + 259);
                if (v84 < 0 || v84 > 1) {
                    goto L10_l;
                }
            }
            v69 = fn_0090cfc0((s32)(2000.0 - *(float *)(self + 165) * 40.0));
            goto L23_l;
        }
    L10_l:;
        ;
        v72 = a2;
        v86 = v72;
        switch ((s32)v86) {
        case 0:
            v69 = fn_0090cfc0(500);
            goto L24_l;
        case 1:
            v69 = fn_0090cfc0(600);
            v13 = v17;
            goto L24_l;
        case 2:
            v69 = fn_0090cfc0(700);
            v13 = v16;
            goto L24_l;
        case 3:
            v69 = fn_0090cfc0(1000);
            v13 = v15;
            goto L24_l;
        case 4:
            v69 = fn_0090cfc0(1800);
            v13 = v14;
            goto L24_l;
        case 5:
            v69 = fn_0090cfc0(0x7a120) + 200;
            a2 = 4;
            break;
        default:
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x17e2);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            goto L264_l;
        }
    L23_l:;
        ;
        v13 = a2;
        v72 = a2;
    L24_l:;
        ;
        if (a3 >= 1.5 || v72 < 4) {
            v70 = a3 + 1.0;
            if (v70 > 0.0) {
                v69 = (s32)((double)((*(s8 *)(*(s32 *)(self + 414) + 0x8eaa) + 1) * v69) / v70);
            }
            v78 = *(s32 *)(self + 414);
            v82 = *(s8 *)(self + 39);
            if (*(s8 *)(v78 + 0x8eab) == v82) {
                if (fn_0090cfc0(v69 + 100) == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1f5e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                    *(s32 *)(*(s32 *)(self + 414) + 0x4782) -= 300;
                    v83 = *(s8 *)(self + 39);
                    ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), (s8)(fn_0090cfc0(*(s8 *)(*(s32 *)(self + 414) + 0x8eaa)) + 1), v83, 0, 1, self);
                    return 1;
                }
            } else {
                v80 = self + 258;
                if (v82 == 1) {
                    if (*(s8 *)v80 >= 2 && *(s8 *)v80 <= 6) {
                        v81 = *(s8 *)(self + 259);
                        if (v81 >= 10) {
                            if (v81 > 11) {
                                goto L43_l;
                            }
                        } else {
                            goto L43_l;
                        }
                    } else {
                        goto L43_l;
                    }
                } else if (*(s8 *)v80 >= 2 && *(s8 *)v80 <= 6) {
                    v79 = *(s8 *)(self + 259);
                    if (v79 < 0 || v79 > 1) {
                        goto L43_l;
                    }
                } else {
                    goto L43_l;
                }
                if (((T *)v78)->fn_006c38c0(self) == 1) {
                    goto L57_l;
                }
            L43_l:;
                ;
                v76 = self + 258;
                if (*(s8 *)(self + 39) == 1) {
                    if (*(s8 *)v76 >= 2 && *(s8 *)v76 <= 6) {
                        v77 = *(s8 *)(self + 259);
                        if (v77 >= 10 && v77 <= 11) {
                            v74 = 1;
                            goto L55_l;
                        }
                    }
                } else if (*(s8 *)v76 >= 2 && *(s8 *)v76 <= 6) {
                    v75 = *(s8 *)(self + 259);
                    if (v75 >= 0 && v75 <= 1) {
                        v74 = 1;
                        goto L55_l;
                    }
                }
                v74 = 0;
            L55_l:;
                ;
                if (fn_0090cfc0(v74 * 500 + *(s8 *)(*(s32 *)(self + 105) + 92) * 200 + 100) == 0) {
                    v71 = *(s16 *)(self + 356);
                    v1 = 37;
                    goto L68_l;
                }
            L57_l:;
                ;
                v73 = *(s32 *)(self + 414);
                if (v72 == 4) {
                    if (((T *)v73)->fn_006c38c0(self) != 1) {
                        v71 = *(s16 *)(self + 324);
                        v1 = 21;
                        goto L68_l;
                    }
                } else {
                    if (((T *)v73)->fn_006c38c0(self) != 1) {
                        v71 = *(s16 *)(self + 354);
                        v1 = 36;
                        goto L68_l;
                    }
                    if (v72 != 3 || fn_0090cfc0(4) == 0) {
                        v71 = *(s16 *)(self + 364);
                        v1 = 41;
                        goto L68_l;
                    }
                }
                v71 = *(s16 *)(self + 284);
                v1 = 1;
            L68_l:;
                ;
                v68 = fn_0090cfc0(v71) - a1 / 2 - v69;
                if (v68 < -100) {
                    *(s8 *)(self + 43) += fn_0090cfc0(2);
                    return 0;
                }
                if (v68 >= 150) {
                    *(s8 *)&(*(s32 *)(whole_frame + 0)) = ((T *)*(s32 *)(self + 414))->fn_006cfca0(self, v1, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)));
                    if (*(s8 *)&(*(s32 *)(whole_frame + 0)) != 0 && fn_0090cfc0(10) == 0) {
                        ((T *)*(s32 *)(self + 414))->fn_006bb9a0(v1, self, 0, 0, *&(*(s32 *)(whole_frame + 0)), *(s8 *)(self + 258), *(s8 *)(self + 259), *&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)));
                    } else if (*(s8 *)&(*(s32 *)(whole_frame + 0)) != 0) {
                        ((T *)*(s32 *)(self + 414))->fn_006cfd10(self, (u32)&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)), 0, (u32)&(*(s32 *)(whole_frame + 12)));
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1fe8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        v62 = *(s8 *)&(*(s32 *)(whole_frame + 0)) - 2;
                        v51 = -1;
                        v41 = 7;
                        switch ((s32)v62) {
                        case 4:
                            v51 = 0x1ff5;
                            break;
                        case 1:
                            v51 = 0x1ff7;
                            break;
                        case 0:
                            v51 = 0x1ff9;
                            break;
                        case 2:
                            v51 = 0x1ff8;
                            break;
                        default:
                            if (*(s8 *)&(*(s32 *)(whole_frame + 4)) > fn_0090cfc0(7) + 2) {
                                v51 = 0x210a;
                            }
                            break;
                        }
                        if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == 7) {
                            v37 = 0x1f79;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                        } else {
                            v59 = self + 258;
                            if (*(s8 *)(self + 39) == 1) {
                                if (*(s8 *)v59 >= 2 && *(s8 *)v59 <= 6) {
                                    v61 = *(s8 *)(self + 259);
                                    if (v61 >= 10 && v61 <= 11) {
                                        goto L116_l;
                                    }
                                }
                            } else if (*(s8 *)v59 >= 2 && *(s8 *)v59 <= 6) {
                                v58 = *(s8 *)(self + 259);
                                if (v58 >= 0 && v58 <= 1) {
                                    goto L116_l;
                                }
                            }
                            v37 = 0x1f79;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 6;
                            goto L105_l;
                        L116_l:;
                            ;
                            if ((s16)v51 == -1) {
                                v57 = fn_0090cfc0(4);
                                switch (v57) {
                                case 1:
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20ec, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                    break;
                                case 0:
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20e9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                    break;
                                }
                            }
                            v37 = 0x1f7a;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 5;
                            *(s32 *)(*(s32 *)(self + 414) + 0x478a) = 0;
                            *(s16 *)(self + 53) -= 500;
                            if (fn_0090cfc0(*(s8 *)(*(s32 *)(self + 105) + 90)) == 0) {
                                v37 = 0x1f7a;
                                if (((T *)self)->fn_007172d0((s8)-fn_0090cfc0(10)) != 0) {
                                    ((T *)self)->fn_006eecb0(0);
                                    v37 = 0x1f7a;
                                }
                            }
                        }
                    L105_l:;
                        ;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
                        *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
                        *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                        if ((s16)v37 == 0x1f7a) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1f7a, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                        if ((s16)v51 > -1) {
                            if (fn_0090cfc0(4) == 0) {
                                v60 = fn_0090cfc0(*(s8 *)&(*(s32 *)(whole_frame + 4)));
                                if (v60 > fn_0090cfc0(20)) {
                                    v52 = *(s32 *)(self + 414);
                                    v54 = *(s8 *)(self + 39);
                                    v56 = v52 + 0x4792;
                                    if (v54 == 0) {
                                        v55 = *(s32 *)(*(s32 *)v56 + 32);
                                    } else {
                                        v55 = *(s32 *)(*(s32 *)v56 + 28);
                                    }
                                    if (*(s32 *)(v55 + 83) != 0) {
                                        if (v54 == 0) {
                                            v53 = *(s32 *)(*(s32 *)(v52 + 0x4792) + 32);
                                        } else {
                                            v53 = *(s32 *)(*(s32 *)(v52 + 0x4792) + 28);
                                        }
                                        if (*(s8 *)(*(s32 *)(v53 + 83) + 119) == 8) {
                                            ((T *)*(s32 *)(v52 + 0x8f7a))->fn_006d6f70(0x20f5, v52, 0, 0, -1, -1, 0);
                                        }
                                    }
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x2109, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                                v41 = 7;
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(v51, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            v50 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                            if (v50 == 6 || v50 == 3 || v50 == 4 || v50 == 5) {
                                ((T *)*(s32 *)(self + 414))->fn_006cda20(self, 0);
                            }
                        }
                        if ((s16)v37 != 0x1f7a) {
                            v39 = ((T *)*(s32 *)(self + 414))->fn_006ceb90((s8)(*(s8 *)(self + 39) == 0), *(s8 *)(*(s32 *)(self + 414) + 0x8eb2), 0);
                            if (v39 == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(v37, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, v39);
                            } else {
                                v49 = *(s8 *)(self + 39);
                                v48 = self + 414;
                                if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == (s8)v41) {
                                    ((T *)*(s32 *)(*(s32 *)v48 + 0x8f7a))->fn_006d6f70(0x21e2, *(s32 *)v48, *(s8 *)(v39 + 46), (s8)(v49 == 0), -1, -1, 0);
                                } else {
                                    ((T *)*(s32 *)(*(s32 *)v48 + 0x8f7a))->fn_006d6f70(v37, *(s32 *)v48, -1, (s8)(v49 == 0), -1, -1, 0);
                                }
                                if ((s16)v37 == 0x1f79) {
                                    if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == (s8)v41) {
                                        v47 = *(s8 *)(v39 + 39);
                                        if (v47 == 1) {
                                            v45 = *(s8 *)(v39 + 259);
                                            if (v45 < 4) {
                                                goto L153_l;
                                            }
                                        }
                                        if (v47 == 0) {
                                            v45 = *(s8 *)(v39 + 259);
                                            if (v45 <= (s8)v41) {
                                                goto L180_l;
                                            }
                                        } else {
                                            goto L180_l;
                                        }
                                    L153_l:;
                                        ;
                                        v40 = *(s8 *)(self + 39);
                                        v46 = *(s8 *)(v39 + 258);
                                        if (v40 == 1) {
                                            if (v46 >= 2 && v46 <= 6 && v45 >= 10) {
                                                if (v45 > 11) {
                                                } else {
                                                    goto L180_l;
                                                }
                                            }
                                        } else if (v46 >= 2 && v46 <= 6 && v45 >= 0 && v45 <= 1) {
                                            goto L180_l;
                                        }
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21e1, *(s32 *)(self + 414), *(s8 *)(v39 + 46), (s8)(v40 == 0), -1, -1, 0);
                                    } else {
                                        v44 = *(s8 *)(self + 258);
                                        if (v44 < 2 || v44 > 6) {
                                            v43 = *(s8 *)(v39 + 39);
                                            if (v43 == 1 && *(s8 *)(v39 + 259) < 4 || v43 == 0 && *(s8 *)(v39 + 259) > (s8)v41) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21df, *(s32 *)(self + 414), *(s8 *)(v39 + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                                goto L180_l;
                                            }
                                        }
                                        v42 = *(s8 *)(v39 + 39);
                                        if (v42 == 1 && *(s8 *)(v39 + 259) < 4 || v42 == 0 && *(s8 *)(v39 + 259) > (s8)v41) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21e0, *(s32 *)(self + 414), *(s8 *)(v39 + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                        }
                                    }
                                }
                            }
                        }
                    L180_l:;
                        ;
                        if (((T *)*(s32 *)(self + 414))->fn_006cb650(v1) == 0) {
                            if (fn_0090cfc0(9) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20df, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                if (fn_0090cfc0(3) == 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20e0, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                }
                                v38 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                                if ((v38 == 6 || v38 == 3 || v38 == 4 || v38 == 5 || (s16)v37 == 0x1f7a) && fn_0090cfc0(2) == 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                }
                            }
                            ((T *)*(s32 *)(self + 414))->fn_006bb8d0(self, *&(*(s32 *)(whole_frame + 12)));
                            ((T *)self)->fn_00716e10(0);
                        }
                        return 1;
                    }
                    v20 = *(s32 *)(self + 414);
                    v66 = *(s8 *)(v20 + 0x8eaa);
                    v67 = (s32)(1500.0 - (double)a3 * a3 * 100.0 + (double)(v66 * 100));
                    if ((s16)v67 < 160) {
                        v67 = 160;
                    }
                    if (v68 >= (s16)v67 && a3 >= 1.0 && (double)(v66 + 1) < a3) {
                        if (a4 != 0) {
                            v65 = *(s8 *)(self + 18) + 1;
                            *(s16 *)(self + 53) += 28;
                            *(s8 *)(self + 18) = v65;
                        }
                        *(s8 *)(self + 43) += 1;
                        v64 = ((T *)v20)->fn_006c38c0(self);
                        if (v64 == 1) {
                            v34 = *(s8 *)(self + 39);
                            v36 = self + 258;
                            if (v34 == (s8)v64) {
                                if (*(s8 *)v36 >= 2 && *(s8 *)v36 <= 6) {
                                    v63 = *(s8 *)(self + 259);
                                    if (v63 >= 10) {
                                        if (v63 > 11) {
                                            goto L198_l;
                                        }
                                    } else {
                                        goto L198_l;
                                    }
                                } else {
                                    goto L198_l;
                                }
                            } else if (*(s8 *)v36 >= 2 && *(s8 *)v36 <= 6) {
                                v35 = *(s8 *)(self + 259);
                                if (v35 < 0 || v35 > 1) {
                                    goto L198_l;
                                }
                            } else {
                                goto L198_l;
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1fe2, *(s32 *)(self + 414), *(s8 *)(self + 46), v34, -1, -1, 0);
                            goto L202_l;
                        }
                    L198_l:;
                        ;
                        v33 = *(s32 *)(self + 414);
                        if (*(s8 *)(v33 + 0x8ea9) < 4) {
                            ((T *)*(s32 *)(v33 + 0x8f7a))->fn_006d6f70(0x1f5f, v33, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        }
                    L202_l:;
                        ;
                        ((T *)self)->fn_006f0630();
                        *(s16 *)(self + 408) = v1;
                        v29 = *(s16 *)(*(s32 *)(self + 414) + 0x8ed0) / 11;
                        if ((s16)v1 == 21) {
                            v31 = *(u8 *)(self + 7);
                            if (v31 != 0) {
                                v30 = (double)*(u8 *)(self + 8) / (double)v31;
                            } else {
                                v30 = 0.0;
                            }
                            if (v29 > (s8)(fn_0090cfc0(20) + 55)) {
                                v25 = *(s8 *)(self + 39);
                                v24 = *(s32 *)(self + 414);
                                if (v25 != 0) {
                                    v32 = *(s8 *)(v24 + 0xf5bd);
                                } else {
                                    v32 = *(s8 *)(v24 + 0xf5f3);
                                }
                                if (v32 == 0 && v30 > 0.725 && *(u8 *)(self + 8) > 3 && *(s8 *)(self + 9) != 0 && *(s16 *)(self + 53) > 0x1a5e && *(s8 *)(self + 253) == 0) {
                                    ((T *)*(s32 *)(v24 + 0x8f7a))->fn_006d6f70(0x21ce, v24, *(s8 *)(self + 46), v25, *(s8 *)(self + 46), v25, 0);
                                } else {
                                    goto L233_l;
                                }
                            } else {
                                goto L233_l;
                            }
                        } else {
                            v27 = *(u8 *)(self + 4);
                            if (v27 != 0) {
                                v26 = (double)*(u8 *)(self + 5) / (double)v27;
                            } else {
                                v26 = 0.0;
                            }
                            if (v29 > (s8)(fn_0090cfc0(20) + 65)) {
                                v23 = *(s8 *)(self + 39);
                                v22 = *(s32 *)(self + 414);
                                if (v23 != 0) {
                                    v28 = *(s8 *)(v22 + 0xf5bd);
                                } else {
                                    v28 = *(s8 *)(v22 + 0xf5f3);
                                }
                                if (v28 == 0 && v26 > 0.725 && *(u8 *)(self + 6) > 1 && *(s16 *)(self + 53) > 0x1a5e && *(s8 *)(self + 253) == 0) {
                                    ((T *)*(s32 *)(v22 + 0x8f7a))->fn_006d6f70(0x21cd, v22, *(s8 *)(self + 46), v23, *(s8 *)(self + 46), v23, 0);
                                } else {
                                    goto L233_l;
                                }
                            } else {
                                goto L233_l;
                            }
                        }
                        *(s8 *)(self + 253) = 1;
                    L233_l:;
                        ;
                        return 1;
                    }
                    if (a4 != 0) {
                        v21 = *(s8 *)(self + 18) + 1;
                        *(s16 *)(self + 53) += 10;
                        *(s8 *)(self + 18) = v21;
                    }
                    v19 = ((T *)v20)->fn_006c38c0(self);
                    if (v19 == 1) {
                        v10 = *(s8 *)(self + 39);
                        v12 = self + 258;
                        if (v10 == (s8)v19) {
                            if (*(s8 *)v12 >= 2 && *(s8 *)v12 <= 6) {
                                v18 = *(s8 *)(self + 259);
                                if (v18 < 10 || v18 > 11) {
                                    goto L242_l;
                                }
                            } else {
                                goto L242_l;
                            }
                        } else {
                            if (*(s8 *)v12 < 2 || *(s8 *)v12 > 6) {
                                goto L242_l;
                            }
                            v11 = *(s8 *)(self + 259);
                            if (v11 < 0 || v11 > 1) {
                                goto L242_l;
                            }
                        }
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20d4, *(s32 *)(self + 414), *(s8 *)(self + 46), v10, -1, -1, 0);
                        *(s32 *)(*(s32 *)(self + 414) + 0x4782) -= 300;
                        if (fn_0090cfc0(10) != 0) {
                            v5 = *(s8 *)(self + 39);
                            ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), (s8)(fn_0090cfc0(*(s8 *)(*(s32 *)(self + 414) + 0x8eaa)) + 1), v5, 1, 1, 0);
                            goto L262_l;
                        }
                        v9 = fn_0090cfc0(200);
                        v3 = *(s8 *)(*(s32 *)(self + 414) + 0x8eaa);
                        if (v9 != 0) {
                            v4 = *(s8 *)(self + 39);
                            ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), (s8)(fn_0090cfc0(v3) + 1), v4, 0, 1, 0);
                            goto L262_l;
                        }
                        goto L256_l;
                    }
                L242_l:;
                    ;
                    v7 = *(s8 *)(self + 39);
                    v8 = *(s8 *)(self + 46);
                    v6 = self + 414;
                    if (v13 > 2) {
                        ((T *)*(s32 *)(*(s32 *)v6 + 0x8f7a))->fn_006d6f70(0x1f71, *(s32 *)v6, v8, v7, -1, -1, 0);
                    } else {
                        ((T *)*(s32 *)(*(s32 *)v6 + 0x8f7a))->fn_006d6f70(0x213e, *(s32 *)v6, v8, v7, -1, -1, 0);
                    }
                    *(s32 *)(*(s32 *)(self + 414) + 0x4782) -= 300;
                    v3 = *(s8 *)(*(s32 *)(self + 414) + 0x8eaa);
                L256_l:;
                    ;
                    v2 = *(s8 *)(self + 39);
                    ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), (s8)(fn_0090cfc0(v3) + 1), v2, 0, 1, self);
                L262_l:;
                    ;
                    *(s8 *)(self + 43) += fn_0090cfc0(2);
                    *(s16 *)(self + 408) = v1;
                    return 1;
                }
            }
        }
    }
L264_l:;
    ;
    return 0;
}
