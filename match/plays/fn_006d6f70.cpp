#include "match.h"

extern "C" u8 g_00b68788[];
extern "C" u8 g_00b6878a[];
extern "C" u8 g_00b6878c[];
extern "C" u8 g_00b6878f[];
extern "C" u8 g_00b68790[];
extern "C" u8 g_00b68794[];
extern "C" u8 g_00b68796[];
s32 fn_0090cfc0(s32);
struct T {
    s32 fn_006c2fe0(s32, s32);
    s32 fn_006d1770(s32);
    s32 fn_006d5d00(s32, s32, s32, s32, s32, s32, s32);
    s16 fn_006d5d80(s32, s32, s32);
    s32 fn_006d60b0(s32, s32);
    s32 fn_006d6f70(s16, s32, s8, s8, s8, s8, s32);
    s32 fn_00717470(s32);
};

s32 T::fn_006d6f70(s16 a1, s32 a2, s8 a3, s8 a4, s8 a5, s8 a6, s32 a7)
{
    s32 self = (s32)this;
    u8 local_10[16];
    u32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s16 v21;
    s16 v22;
    s16 v23;
    s8 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s32 v30;
    s8 v31;
    s8 v32;
    s8 v33;
    s8 v34;
    s8 v35;
    s16 v36;
    s8 v37;
    s16 v38;
    s16 v39;
    s16 v40;
    s16 v41;
    s16 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s8 v46;
    u8 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s8 v52;
    if (a4 >= 0) {
        if (a4 <= 1) {
            if (a6 >= -1) {
                if (a6 <= 1) {
                    if (a1 >= 0x1f40) {
                        if (a1 < 0x21e5) {
                            *(s8 *)(local_10 + 6) = a4;
                            *(s16 *)local_10 = a1;
                            *(s32 *)(local_10 + 9) = a7;
                            v52 = *(s8 *)(a2 + 0x8eb3);
                            *(s8 *)(local_10 + 5) = a3;
                            *(s8 *)(local_10 + 7) = a5;
                            *(s8 *)(local_10 + 8) = a6;
                            *(s8 *)(local_10 + 13) = -1;
                            if (v52 != 2) {
                                v2 = ((T *)self)->fn_006d60b0((u32)local_10, a2);
                                if ((s16)v2 > 0) {
                                    return ((T *)self)->fn_006d5d00(v2, a2, *(s32 *)(local_10 + 5), *(s32 *)(local_10 + 6), *(s32 *)(local_10 + 7), *(s32 *)(local_10 + 8), *(s32 *)(local_10 + 9));
                                }
                                if ((s16)v2 < 0) {
                                    a1 = -v2;
                                }
                            }
                            v51 = *(s32 *)(a2 + 0x4792);
                            if (v51 != 0) {
                                v50 = *(s32 *)(v51 + 24);
                                if (v50 == 0 || *(s8 *)(v50 + 76) == 0) {
                                    a1 = ((T *)self)->fn_006d5d80((u32)local_10, *(s32 *)(a2 + 0x4756), *(s8 *)(a2 + 1));
                                }
                            }
                            v38 = (a1 & 0x7fff) - 0x1f40;
                            if (v38 >= 0 && v38 < 677) {
                                v37 = *(s8 *)((u32)g_00b68788 + v38 * 18);
                            } else {
                                v37 = 0;
                            }
                            *(s32 *)(a2 + a1 * 4 + a4 * 4000 - 0x7ae2) = 1;
                            v48 = *(s16 *)(a2 + 0x8ed4);
                            if (*(s8 *)a2 != 0) {
                                v47 = *(s8 *)(a2 + 0x8ed0);
                            } else {
                                v47 = *(s16 *)(a2 + 0x8ed0) / 11;
                            }
                            if (v48 != *(s32 *)(self + 0x2d68)) {
                                v49 = 0;
                                *(s32 *)(self + 0x2d68) = v48;
                                *(s16 *)(self + 8) = 0;
                                *(s16 *)(self + 12) = 0;
                                *(s16 *)(self + 14) = 0;
                                *(s8 *)(self + 5) = 0;
                                *(s8 *)(self + 2) = 0;
                            } else {
                                v49 = 0;
                            }
                            if (v48 <= 990) {
                                if (v48 != 990) {
                                    if (v48 >= v49) {
                                        if (v48 > 1) {
                                            if (v48 == 495) {
                                                v46 = 44;
                                                goto L38_l;
                                            }
                                        } else {
                                            v46 = v47;
                                            goto L38_l;
                                        }
                                    }
                                } else {
                                    v46 = 89;
                                    goto L38_l;
                                }
                            } else if (v48 != 1155) {
                                if (v48 == 1320) {
                                    v46 = 119;
                                    goto L38_l;
                                }
                            } else {
                                v46 = 104;
                                goto L38_l;
                            }
                            v46 = a4;
                        L38_l:;
                            ;
                            if (v46 >= v47) {
                                v46 = v47;
                            }
                            v7 = a1 * 18 - 0x23280;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 52) = v46;
                            *(s16 *)(self + *(s16 *)(self + 8) * 14 + 50) = 0;
                            if (*(s16 *)((u32)g_00b68794 + v7) > 1) {
                                v45 = fn_0090cfc0(*(s32 *)((u32)g_00b68796 + v7));
                                v42 = *(s16 *)((u32)g_00b68794 + v7);
                                v43 = 0;
                                for (v41 = 0; v41 < v42; v41 = v41 + 1) {
                                    v43 = v43 + *(s16 *)(v41 * 272 + *(s32 *)((u32)g_00b68790 + v7));
                                    if (v45 < v43) {
                                        *(s16 *)(self + *(s16 *)(self + 8) * 14 + 50) = v41;
                                        break;
                                    }
                                }
                            }
                            *(s16 *)(self + *(s16 *)(self + 8) * 14 + 48) = a1;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 53) = a3;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 54) = a4;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 55) = a5;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 56) = a6;
                            *(s32 *)(self + *(s16 *)(self + 8) * 14 + 57) = a7;
                            *(s8 *)(self + *(s16 *)(self + 8) * 14 + 61) = -1;
                            v31 = *(s8 *)(self + 3);
                            v30 = (u8)v31;
                            if (v31 != 0) {
                                v30 = ((T *)a2)->fn_006d1770(self + *(s16 *)(self + 8) * 134 + 216);
                            }
                            v29 = *(s8 *)((u32)g_00b6878c + v7);
                            v27 = (u8)v29;
                            if (v29 <= 0 && *(s8 *)((u32)g_00b6878a + v7) == 0) {
                                v20 = a2;
                                if (*(s8 *)(self + 1) == -1) {
                                    goto L75_l;
                                }
                            }
                            v22 = *(s16 *)(self + 8);
                            v27 = (u16)v29;
                            v21 = v22;
                            v20 = a2;
                            if (v29 > 1) {
                                v23 = *(s16 *)(self + 14);
                                v20 = (u16)v23;
                                v27 = v29 - 1;
                                v21 = v22;
                                do {
                                    if (v23 != v21) {
                                        v21 = v21 - 1;
                                        if (v21 < 0) {
                                            v21 = 11;
                                        }
                                    }
                                    v27 = v27 - 1;
                                } while (v27 != 0);
                            }
                            if (*(s16 *)(self + 14) == v21 && v21 != v22) {
                                v21 = v21 + 1;
                                if (v21 >= 12) {
                                    v21 = 0;
                                }
                            }
                            if (*(s16 *)(self + 6) < 700) {
                                do {
                                    v20 = v21;
                                    v28 = v20 * 14 + self;
                                    v40 = *(s16 *)(v28 + 48);
                                    v27 = v28;
                                    if (v40 >= 0x1f40 && v40 < 0x21e5) {
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1828) = *(s8 *)(v27 + 52);
                                        *(s16 *)(self + *(s16 *)(self + 6) * 14 + 1824) = *(s16 *)(v27 + 48);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1829) = *(s8 *)(v27 + 53);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1830) = *(s8 *)(v27 + 54);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1831) = *(s8 *)(v27 + 55);
                                        *(s8 *)(self + *(s16 *)(self + 6) * 14 + 1832) = *(s8 *)(self + v20 * 14 + 56);
                                        *(s32 *)(self + *(s16 *)(self + 6) * 14 + 1833) = *(s32 *)(v27 + 57);
                                        v20 = *(s16 *)(self + 6) * 7;
                                        *(s16 *)(self + v20 * 2 + 1826) = *(s16 *)(v27 + 50);
                                        v27 = *(s16 *)(self + 6);
                                        *(s8 *)(self + v27 * 14 + 1837) = -1;
                                        *(s16 *)(self + 6) += 1;
                                        if (v21 != *(s16 *)(self + 8)) {
                                            v21 = v21 + 1;
                                            if (v21 >= 12) {
                                            } else {
                                                continue;
                                            }
                                        } else {
                                            break;
                                        }
                                    } else if (v40 == 0) {
                                        v21 = v21 + 1;
                                        if (v21 < 12) {
                                            continue;
                                        }
                                    } else {
                                        return v27;
                                    }
                                    v21 = 0;
                                } while (*(s16 *)(self + 6) < 700);
                            }
                            *(s16 *)(self + 14) = v21;
                        L75_l:;
                            ;
                            v32 = *(s8 *)((u32)g_00b6878f + v7);
                            v15 = (u8)v32;
                            if (v32 != 0) {
                                v19 = *(s16 *)(self + 8);
                                v17 = (u16)v19 - 1;
                                if ((s16)v17 < 0) {
                                    v17 = 11;
                                }
                                v26 = *(s8 *)(self + 2);
                                v15 = (u8)v26;
                                v16 = *(s16 *)(self + 12);
                                if (v26 == 0) {
                                    if (v26 == 0) {
                                        if (v16 != v19) {
                                            v16 = 0;
                                        } else {
                                            goto L91_l;
                                        }
                                    } else {
                                        v16 = 0;
                                    }
                                }
                                while (1) {
                                    v25 = (s16)v17 * 14 + self;
                                    v15 = (u16)(*(s16 *)(v25 + 48) & 0x7fff) - 0x1f40;
                                    if ((s16)v15 >= 0 && (s16)v15 < 677 && *(s8 *)((u32)g_00b68788 + (s16)v15 * 18) == 1) {
                                        break;
                                    }
                                    if ((s16)v15 >= 0 && (s16)v15 < 677) {
                                        v24 = *(s8 *)((u32)g_00b68788 + (s16)v15 * 18);
                                        v15 = v24;
                                        if (v24 == 2) {
                                            break;
                                        }
                                    }
                                    if (*(s8 *)self != 0) {
                                        *(s16 *)(v25 + 48) = 0;
                                        v15 = (u8)((s16)v17 == v16);
                                        v18 = v17 - 1;
                                        if ((s16)v18 < 0) {
                                            v18 = 11;
                                        }
                                        if ((s16)v17 == v16) {
                                            break;
                                        }
                                        v17 = v18;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        L91_l:;
                            ;
                            v14 = *(s16 *)(self + 12);
                            v12 = (u16)v14;
                            if (v14 == *(s16 *)(self + 8) && *(s8 *)(self + 2) != 0) {
                                v39 = v14 + 1;
                                *(s16 *)(self + 12) = v39;
                                if (v39 >= 12) {
                                    *(s16 *)(self + 12) = 0;
                                }
                                *(s8 *)(self + *(s16 *)(self + 12) * 14 + 61) = -1;
                                v13 = *(s16 *)(self + 12) * 14 + self;
                                *(s16 *)(v13 + 48) = *(s16 *)(v13 + 48) & 0x7fff;
                                v12 = v13 + 48;
                            }
                            *(s16 *)(self + 8) += 1;
                            if (*(s16 *)(self + 8) >= 12) {
                                *(s16 *)(self + 8) = 0;
                                *(s8 *)(self + 2) = 1;
                            }
                            v11 = *(s16 *)(self + 14);
                            v10 = (u16)v11;
                            v36 = *(s16 *)(self + 8);
                            if (v11 == v36) {
                                v10 = v10 + 1;
                                *(s16 *)(self + 14) = v10;
                                if ((s16)v10 >= 12) {
                                    *(s16 *)(self + 14) = 0;
                                }
                            }
                            v9 = *(s8 *)self;
                            v8 = (u8)v9;
                            if (v9 != 0 && (v9 != 3 || v37 != 1) && v37 != 2) {
                                v8 = v7;
                                if (*(s8 *)((u32)g_00b6878a + v7) == 0) {
                                    goto L108_l;
                                }
                            }
                            *(s8 *)(self + 5) = 1;
                            *(s16 *)(self + 10) = v36;
                            v33 = *(s8 *)((u32)g_00b6878a + v7);
                            v7 = (u8)v33;
                            if (v33 != 0) {
                                v7 = (u8)a4;
                                *(s8 *)(self + 4) = 0;
                                *(s8 *)(self + 1) = a4;
                            }
                        L108_l:;
                            ;
                            if (*(s8 *)(self + 4) != 0) {
                                *(s8 *)(self + 1) = -1;
                                *(s8 *)(self + 4) = 0;
                            }
                            v6 = *(s8 *)(self + 1);
                            v5 = (u8)v6;
                            if (v6 != -1) {
                                *(s16 *)(self + 10) = v36;
                                *(s8 *)(self + 5) = 1;
                                if (a4 != v6) {
                                    *(s8 *)(self + 4) = 1;
                                }
                            }
                            if (a1 == 0x2153) {
                                if (((T *)((T *)a2)->fn_006c2fe0(*(s32 *)(local_10 + 6), *(s32 *)(local_10 + 5)))->fn_00717470(0x219f) != 0) {
                                    v5 = ((T *)self)->fn_006d6f70(0x219f, a2, *(s32 *)(local_10 + 5), *(s32 *)(local_10 + 6), -1, -1, 0);
                                } else {
                                    v5 = ((T *)((T *)a2)->fn_006c2fe0(*(s32 *)(local_10 + 6), *(s32 *)(local_10 + 5)))->fn_00717470(0x21a0);
                                    if (v5 != 0) {
                                        v5 = ((T *)self)->fn_006d6f70(0x21a0, a2, *(s32 *)(local_10 + 5), *(s32 *)(local_10 + 6), -1, -1, 0);
                                    }
                                }
                            } else if (a1 != 0x21bf) {
                                if (a1 != 0x21c0) {
                                } else {
                                    return v5;
                                }
                            } else {
                                return v5;
                            }
                            v35 = *(s8 *)(self + 5);
                            if (v35 != 0) {
                                v34 = *(s8 *)(self + 4);
                                if (v34 != 0) {
                                    v4 = *(s16 *)(self + 10);
                                    v3 = (u16)v4;
                                    if (v4 == *(s16 *)(self + 8)) {
                                        if (a1 > 0x1f86 && a1 < 0x1fbe) {
                                            return v3;
                                        }
                                        if (a1 <= 0x2021 || a1 >= 0x20d0) {
                                            if (a1 <= 0x2131) {
                                                if (a1 < 0x2130) {
                                                    v1 = a1 - 0x1f46;
                                                    switch ((s32)v1) {
                                                    case 0:
                                                    case 1:
                                                        goto L135_l;
                                                    case 47:
                                                    case 51:
                                                        break;
                                                    default:
                                                        return v1;
                                                    case 2:
                                                    case 3:
                                                    case 4:
                                                    case 5:
                                                    case 6:
                                                    case 7:
                                                    case 8:
                                                    case 9:
                                                    case 10:
                                                    case 11:
                                                    case 12:
                                                    case 13:
                                                    case 14:
                                                    case 15:
                                                    case 16:
                                                    case 17:
                                                    case 18:
                                                    case 19:
                                                    case 20:
                                                    case 21:
                                                    case 22:
                                                    case 23:
                                                    case 24:
                                                    case 25:
                                                    case 26:
                                                    case 27:
                                                    case 28:
                                                    case 29:
                                                    case 30:
                                                    case 31:
                                                    case 32:
                                                    case 33:
                                                    case 34:
                                                    case 35:
                                                    case 36:
                                                    case 37:
                                                    case 38:
                                                    case 39:
                                                    case 40:
                                                    case 41:
                                                    case 42:
                                                    case 43:
                                                    case 44:
                                                    case 45:
                                                    case 46:
                                                    case 48:
                                                    case 49:
                                                    case 50:
                                                        return v1;
                                                    }
                                                }
                                                return ((T *)self)->fn_006d6f70(0x21bf, a2, *(s32 *)(local_10 + 5), *(s32 *)(local_10 + 6), -1, -1, 0);
                                            }
                                            switch (a1) {
                                            default:
                                                return a1 - 0x2147;
                                            case 8510:
                                            case 8519:
                                                if (a2 != 0 && *(s16 *)(a2 + 0x8d4c) == *(s16 *)(a2 + 0x8ed0) / 11) {
                                                    return ((T *)self)->fn_006d6f70(0x21e3, a2, -1, (s8)(*(s8 *)(a2 + 0x8d4e) == 0), -1, -1, 0);
                                                }
                                                return ((T *)self)->fn_006d6f70(0x21c0, a2, *(s32 *)(local_10 + 5), *(s32 *)(local_10 + 6), -1, -1, 0);
                                            }
                                        }
                                    L135_l:;
                                        ;
                                        if (a2 != 0 && *(s16 *)(a2 + 0x8d4c) == *(s16 *)(a2 + 0x8ed0) / 11) {
                                            return ((T *)self)->fn_006d6f70(0x21e3, a2, -1, (s8)(*(s8 *)(a2 + 0x8d4e) == 0), -1, -1, 0);
                                        }
                                        return ((T *)self)->fn_006d6f70(0x21c0, a2, *(s32 *)(local_10 + 5), *(s32 *)(local_10 + 6), -1, -1, 0);
                                    }
                                    return v3;
                                }
                                return (u8)v34;
                            }
                            return (u8)v35;
                        }
                    }
                }
            }
        }
    }
    return a4;
}
