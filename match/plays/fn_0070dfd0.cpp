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
    void fn_006cd770(s32, s32, s32, s32, s32, s32, s32);
    void fn_006cda20(s32, s32);
    s32 fn_006ce110(s32);
    s32 fn_006ceb90(s32, s32, s32);
    s8 fn_006cfca0(s32, s32, s32, s32);
    void fn_006cfd10(s32, s32, s32, s32, s32, s32);
    void fn_006d6f70(s32, s32, s32, s32, s32, s32, s32);
    void fn_006f0630();
    u8 fn_0070dfd0(s16, float, s8, s8);
    void fn_00716e10(s32);
};

#pragma optimize("p", on)
u8 T::fn_0070dfd0(s16 a1, float a2, s8 a3, s8 a4)
{
    u8 whole_frame[544];
    s32 self = (s32)this;






    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    double v10;
    s8 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s32 v22;
    s8 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s8 v33;
    s32 v34;
    s32 v35;
    s8 v36;
    u32 v37;
    s16 v38;
    s32 v39;
    s8 v40;
    s8 v41;
    s32 v42;
    s8 v43;
    s32 v44;
    s8 v45;
    s32 v46;
    s8 v47;
    s8 v48;
    s8 v49;
    u32 v50;
    s32 v51;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = 0;
    if (((T *)*(s32 *)(self + 414))->fn_006ce110(*(s8 *)(self + 39)) != self) {
        v51 = *(s32 *)(self + 414);
        if (self != *(s32 *)(v51 + 0xf582) && (*(s8 *)(v51 + 0x8eae) == *(s8 *)(self + 39) || *(s8 *)(self + 269) != 0)) {
            v50 = *(s8 *)(v51 + 0x8ea9);
            switch ((s32)v50) {
            case 0:
                v9 = fn_0090cfc0(300);
                break;
            case 1:
                v9 = fn_0090cfc0(400);
                break;
            case 2:
                v9 = fn_0090cfc0(500);
                break;
            case 3:
                v9 = fn_0090cfc0(1000);
                break;
            case 4:
                v9 = fn_0090cfc0(1800);
                break;
            default:
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a16058, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x4755);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                goto L207_l;
            }
            v10 = a2 + 1.0;
            if (v10 > 0.0) {
                v9 = (s32)((double)v9 / v10);
            }
            v44 = *(s32 *)(self + 414);
            v48 = *(s8 *)(self + 39);
            if (*(s8 *)(v44 + 0x8eab) == v48) {
                if (fn_0090cfc0(v9 + 100) == 0) {
                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1f5e, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                    *(s32 *)(*(s32 *)(self + 414) + 0x4782) -= 300;
                    v49 = *(s8 *)(self + 39);
                    ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), (s8)(fn_0090cfc0(*(s8 *)(*(s32 *)(self + 414) + 0x8eaa)) + 1), v49, 0, 1, self);
                    return 1;
                }
            } else {
                v46 = self + 258;
                v1 = 1;
                if (v48 == 1) {
                    if (*(s8 *)v46 >= 2 && *(s8 *)v46 <= 6) {
                        v47 = *(s8 *)(self + 259);
                        if (v47 >= 10) {
                            if (v47 > 11) {
                                goto L33_l;
                            }
                        } else {
                            goto L33_l;
                        }
                    } else {
                        goto L33_l;
                    }
                } else if (*(s8 *)v46 >= 2 && *(s8 *)v46 <= 6) {
                    v45 = *(s8 *)(self + 259);
                    if (v45 < 0 || v45 > 1) {
                        goto L33_l;
                    }
                } else {
                    goto L33_l;
                }
                if (((T *)v44)->fn_006c38c0(self) == 1) {
                    goto L47_l;
                }
            L33_l:;
                ;
                v42 = self + 258;
                if (*(s8 *)(self + 39) == 1) {
                    if (*(s8 *)v42 >= 2 && *(s8 *)v42 <= 6) {
                        v43 = *(s8 *)(self + 259);
                        if (v43 >= 10 && v43 <= 11) {
                            v40 = 1;
                            goto L45_l;
                        }
                    }
                } else if (*(s8 *)v42 >= 2 && *(s8 *)v42 <= 6) {
                    v41 = *(s8 *)(self + 259);
                    if (v41 >= 0 && v41 <= 1) {
                        v40 = 1;
                        goto L45_l;
                    }
                }
                v40 = 0;
            L45_l:;
                ;
                if (fn_0090cfc0(v40 * 500 + *(s8 *)(*(s32 *)(self + 105) + 92) * 200 + 100) == 0) {
                    v1 = 37;
                    v38 = *(s16 *)(self + 356) * 2;
                    goto L58_l;
                }
            L47_l:;
                ;
                v39 = *(s32 *)(self + 414);
                if (*(s8 *)(v39 + 0x8ea9) == 4) {
                    if (((T *)v39)->fn_006c38c0(self) != 1) {
                        v38 = *(s16 *)(self + 324);
                        v1 = 21;
                        goto L58_l;
                    }
                } else {
                    if (((T *)v39)->fn_006c38c0(self) != 1) {
                        v38 = *(s16 *)(self + 354);
                        v1 = 36;
                        goto L58_l;
                    }
                    if (*(s8 *)(*(s32 *)(self + 414) + 0x8ea9) != 3 || fn_0090cfc0(4) == 0) {
                        v38 = *(s16 *)(self + 364);
                        v1 = 41;
                        goto L58_l;
                    }
                }
                v38 = *(s16 *)(self + 284);
            L58_l:;
                ;
                if (a4 != 0) {
                    *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = v38;
                    v38 = (s32)((double)*(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) * 0.85);
                }
                v8 = fn_0090cfc0(v38) - a1 / 3 - v9;
                if (v8 < -100) {
                    *(s8 *)(self + 43) += fn_0090cfc0(2);
                    return 0;
                }
                if (v8 >= 0) {
                    if (a1 > fn_0090cfc0(150) + 200) {
                        *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) = 1;
                    }
                    *(s8 *)&(*(s32 *)(whole_frame + 0)) = ((T *)*(s32 *)(self + 414))->fn_006cfca0(self, v1, (u32)&(*(s32 *)(whole_frame + 24)), (u32)(*(u8 (*)[12])(whole_frame + 12)));
                    if (*(s8 *)&(*(s32 *)(whole_frame + 0)) != 0 && fn_0090cfc0(5) == 0 && *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 4) == 0) {
                        ((T *)*(s32 *)(self + 414))->fn_006bb9a0(v1, self, 0, 0, *&(*(s32 *)(whole_frame + 0)), *(s8 *)(self + 258), *(s8 *)(self + 259), *&(*(s32 *)(whole_frame + 24)), *(s32 *)(*(u8 (*)[12])(whole_frame + 12)));
                    } else if (*(s8 *)&(*(s32 *)(whole_frame + 0)) != 0) {
                        ((T *)*(s32 *)(self + 414))->fn_006cfd10(self, (u32)&(*(s32 *)(whole_frame + 0)), *&(*(s32 *)(whole_frame + 24)), *(s32 *)(*(u8 (*)[12])(whole_frame + 12)), *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 4), (u32)&(*(s32 *)(whole_frame + 28)));
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1fe8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        v37 = *(s8 *)&(*(s32 *)(whole_frame + 0)) - 2;
                        v26 = -1;
                        switch ((s32)v37) {
                        case 4:
                            v26 = 0x1ff5;
                            break;
                        case 1:
                            v26 = 0x1ff7;
                            break;
                        case 0:
                            v26 = 0x1ff9;
                            break;
                        case 2:
                            v26 = 0x1ff8;
                            break;
                        default:
                            if (*(s8 *)(*(u8 (*)[12])(whole_frame + 12)) > fn_0090cfc0(7) + 2) {
                                v26 = 0x210a;
                            }
                            break;
                        }
                        if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == 7) {
                            v12 = 0x1f79;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 7;
                        } else {
                            v34 = self + 258;
                            if (*(s8 *)(self + 39) == 1) {
                                if (*(s8 *)v34 >= 2 && *(s8 *)v34 <= 6) {
                                    v36 = *(s8 *)(self + 259);
                                    if (v36 >= 10 && v36 <= 11) {
                                        goto L100_l;
                                    }
                                }
                            } else if (*(s8 *)v34 >= 2 && *(s8 *)v34 <= 6) {
                                v33 = *(s8 *)(self + 259);
                                if (v33 >= 0 && v33 <= 1) {
                                    goto L100_l;
                                }
                            }
                            v12 = 0x1f79;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 6;
                            goto L89_l;
                        L100_l:;
                            ;
                            if ((s16)v26 == -1) {
                                v32 = fn_0090cfc0(4);
                                switch (v32) {
                                case 1:
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20ec, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                    break;
                                case 0:
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20e9, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                    break;
                                }
                            }
                            v12 = 0x1f7a;
                            *(s8 *)(*(s32 *)(self + 414) + 0x8eb2) = 5;
                            *(s32 *)(*(s32 *)(self + 414) + 0x478a) = 0;
                            *(s16 *)(self + 53) -= 500;
                        }
                    L89_l:;
                        ;
                        *(s8 *)(*(s32 *)(self + 414) + 0x8ea7) = *(s8 *)(self + 258);
                        *(s8 *)(*(s32 *)(self + 414) + 0x8ea8) = *(s8 *)(self + 259);
                        *(s8 *)(*(s32 *)(self + 414) + 0x8eae) = *(s8 *)(self + 39) == 0;
                        *(s32 *)(*(s32 *)(self + 414) + 0xf582) = 0;
                        if ((s16)v12 == 0x1f7a) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1f7a, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                        }
                        if ((s16)v26 > -1) {
                            if (fn_0090cfc0(4) == 0) {
                                v35 = fn_0090cfc0(*(s8 *)(*(u8 (*)[12])(whole_frame + 12)));
                                if (v35 > fn_0090cfc0(20)) {
                                    v27 = *(s32 *)(self + 414);
                                    v29 = *(s8 *)(self + 39);
                                    v31 = v27 + 0x4792;
                                    if (v29 == 0) {
                                        v30 = *(s32 *)(*(s32 *)v31 + 32);
                                    } else {
                                        v30 = *(s32 *)(*(s32 *)v31 + 28);
                                    }
                                    if (*(s32 *)(v30 + 83) != 0) {
                                        if (v29 == 0) {
                                            v28 = *(s32 *)(*(s32 *)(v27 + 0x4792) + 32);
                                        } else {
                                            v28 = *(s32 *)(*(s32 *)(v27 + 0x4792) + 28);
                                        }
                                        if (*(s8 *)(*(s32 *)(v28 + 83) + 119) == 8) {
                                            ((T *)*(s32 *)(v27 + 0x8f7a))->fn_006d6f70(0x20f5, v27, 0, 0, -1, -1, 0);
                                        }
                                    }
                                }
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x2109, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            }
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(v26, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            v25 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                            if (v25 == 6 || v25 == 3 || v25 == 4 || v25 == 5) {
                                ((T *)*(s32 *)(self + 414))->fn_006cda20(self, 0);
                            }
                        }
                        if ((s16)v12 != 0x1f7a) {
                            v24 = *(s32 *)(self + 414);
                            *(s8 *)((*(u8 (*)[12])(whole_frame + 12)) + 8) = *(s8 *)(v24 + 0x8eb2);
                            v14 = ((T *)v24)->fn_006ceb90((s8)(*(s8 *)(self + 39) == 0), *(s32 *)((*(u8 (*)[12])(whole_frame + 12)) + 8), 0);
                            if (v14 == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(v12, *(s32 *)(self + 414), -1, (s8)(*(s8 *)(self + 39) == 0), -1, -1, v14);
                            } else {
                                v23 = *(s8 *)(self + 39);
                                v22 = self + 414;
                                if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == 7) {
                                    ((T *)*(s32 *)(*(s32 *)v22 + 0x8f7a))->fn_006d6f70(0x21e2, *(s32 *)v22, *(s8 *)(v14 + 46), (s8)(v23 == 0), -1, -1, 0);
                                } else {
                                    ((T *)*(s32 *)(*(s32 *)v22 + 0x8f7a))->fn_006d6f70(v12, *(s32 *)v22, -1, (s8)(v23 == 0), -1, -1, 0);
                                }
                                if ((s16)v12 == 0x1f79) {
                                    if (*(s8 *)&(*(s32 *)(whole_frame + 0)) == 7) {
                                        v21 = *(s8 *)(v14 + 39);
                                        if (v21 == 1) {
                                            v19 = *(s8 *)(v14 + 259);
                                            if (v19 < 4) {
                                                goto L135_l;
                                            }
                                        }
                                        if (v21 == 0) {
                                            v19 = *(s8 *)(v14 + 259);
                                            if (v19 <= 7) {
                                                goto L162_l;
                                            }
                                        } else {
                                            goto L162_l;
                                        }
                                    L135_l:;
                                        ;
                                        v15 = *(s8 *)(self + 39);
                                        v20 = *(s8 *)(v14 + 258);
                                        if (v15 == 1) {
                                            if (v20 >= 2 && v20 <= 6 && v19 >= 10) {
                                                if (v19 > 11) {
                                                } else {
                                                    goto L162_l;
                                                }
                                            }
                                        } else if (v20 >= 2 && v20 <= 6 && v19 >= 0 && v19 <= 1) {
                                            goto L162_l;
                                        }
                                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21e1, *(s32 *)(self + 414), *(s8 *)(v14 + 46), (s8)(v15 == 0), -1, -1, 0);
                                    } else {
                                        v18 = *(s8 *)(self + 258);
                                        if (v18 < 2 || v18 > 6) {
                                            v17 = *(s8 *)(v14 + 39);
                                            if (v17 == 1 && *(s8 *)(v14 + 259) < 4 || v17 == 0 && *(s8 *)(v14 + 259) > 7) {
                                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21df, *(s32 *)(self + 414), *(s8 *)(v14 + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                                goto L162_l;
                                            }
                                        }
                                        v16 = *(s8 *)(v14 + 39);
                                        if (v16 == 1 && *(s8 *)(v14 + 259) < 4 || v16 == 0 && *(s8 *)(v14 + 259) > 7) {
                                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21e0, *(s32 *)(self + 414), *(s8 *)(v14 + 46), (s8)(*(s8 *)(self + 39) == 0), -1, -1, 0);
                                        }
                                    }
                                }
                            }
                        }
                    L162_l:;
                        ;
                        if (((T *)*(s32 *)(self + 414))->fn_006cb650(v1) == 0) {
                            if (fn_0090cfc0(9) == 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20df, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                if (fn_0090cfc0(3) == 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20e0, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                }
                                v13 = *(s8 *)&(*(s32 *)(whole_frame + 0));
                                if ((v13 == 6 || v13 == 3 || v13 == 4 || v13 == 5 || (s16)v12 == 0x1f7a) && fn_0090cfc0(2) == 0) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x20d9, *(s32 *)(self + 414), -1, *(s8 *)(self + 39), -1, -1, 0);
                                }
                            }
                            ((T *)*(s32 *)(self + 414))->fn_006bb8d0(self, *&(*(s32 *)(whole_frame + 28)));
                            ((T *)self)->fn_00716e10(0);
                        }
                        return 1;
                    }
                    if (v8 < 400) {
                        if (((T *)*(s32 *)(self + 414))->fn_006ce110(*(s8 *)(self + 39)) == self) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1fe7, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                        } else {
                            if (*(s8 *)(self + 258) == 4) {
                                v11 = *(s8 *)(self + 259);
                                if ((v11 == 0 || v11 == 11) && v8 > 200) {
                                    ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1ffd, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                                    *(s32 *)(*(s32 *)(self + 414) + 0x4782) -= 300;
                                    v6 = *(s8 *)(self + 39);
                                    ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), fn_0090cfc0(3), v6, 0, 1, 0);
                                    goto L191_l;
                                }
                            }
                            if (a4 != 0) {
                                ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21d8, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, a3);
                            } else {
                                v7 = *(s32 *)(self + 414);
                                if (a3 == 5) {
                                    ((T *)*(s32 *)(v7 + 0x8f7a))->fn_006d6f70(0x1f85, v7, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 5);
                                } else {
                                    ((T *)*(s32 *)(v7 + 0x8f7a))->fn_006d6f70(0x1f84, v7, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, a3);
                                }
                            }
                            *(s32 *)(*(s32 *)(self + 414) + 0x4782) -= 300;
                            v5 = *(s8 *)(self + 39);
                            ((T *)*(s32 *)(self + 414))->fn_006cd770(*(s8 *)(self + 258), *(s8 *)(self + 259), fn_0090cfc0(3), v5, 0, 1, self);
                        }
                    L191_l:;
                        ;
                        *(s16 *)(self + 53) += 20;
                        *(s8 *)(self + 18) += 1;
                        v4 = fn_0090cfc0(2) + 1;
                        *(s16 *)(self + 408) = v1;
                        *(s8 *)(self + 43) += v4;
                        return 1;
                    }
                    *(s16 *)(self + 53) += 30;
                    *(s8 *)(self + 18) += 1;
                    *(s8 *)(self + 43) += 1;
                    if (*(s8 *)(self + 258) == 4) {
                        v3 = *(s8 *)(self + 259);
                        if (v3 == 0 || v3 == 11) {
                            ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x1ffe, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 0);
                            goto L205_l;
                        }
                    }
                    if (a4 != 0) {
                        ((T *)*(s32 *)(*(s32 *)(self + 414) + 0x8f7a))->fn_006d6f70(0x21d6, *(s32 *)(self + 414), *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, a3);
                    } else {
                        v2 = *(s32 *)(self + 414);
                        if (a3 == 5) {
                            ((T *)*(s32 *)(v2 + 0x8f7a))->fn_006d6f70(0x1f66, v2, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, 5);
                        } else {
                            ((T *)*(s32 *)(v2 + 0x8f7a))->fn_006d6f70(0x1f65, v2, *(s8 *)(self + 46), *(s8 *)(self + 39), -1, -1, a3);
                        }
                    }
                L205_l:;
                    ;
                    ((T *)self)->fn_006f0630();
                    *(s16 *)(self + 408) = v1;
                    return 1;
                }
            }
        }
    }
L207_l:;
    ;
    return 0;
}
