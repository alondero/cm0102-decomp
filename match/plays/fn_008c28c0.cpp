#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00de1f54;
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_004cca70(s32, s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    void fn_0068d040();
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_00843e10(s32, s32, s32, s32);
    void fn_0084aeb0(s32, s32);
    void fn_008c0810(s32, s32);
    void fn_008c28c0(s32, s32, s32);
    void fn_008c2f50(s32);
    void fn_008c6220(s32, s32, s32);
    void fn_008c8090(s32, s32);
    void fn_008d8e90(s32, s32, s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_008c28c0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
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
    double v19;
    s16 v20;
    s16 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s8 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s8 v32;
    s32 v33;
    s8 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    if (a2 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3913);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a2 >= *(s32 *)(self + 4)) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 3918);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v2 = a2 * 4;
    v1 = *(s32 *)(v2 + *(s32 *)self);
    if (v1 != 0) {
        v13 = *(s32 *)(v1 + 27);
        if (*(s32 *)a1 == *(s32 *)(v1 + 12)) {
            v17 = v1 + 8;
            *(s8 *)(v1 + 16) = 4;
            v16 = *(s32 *)g_00ae23b4 + *(s32 *)v17 * 581;
            v14 = club_unless_5(a1);
            *(s8 *)(v1 + 44) = 15;
            if (a3 == 0 && fn_00600a50(v16, 1, 1, 0, 0) != 0 && *(s8 *)(v1 + 31) != 1) {
                *(s8 *)(v1 + 46) += 1;
            } else {
                *(s8 *)(v1 + 46) = 3;
            }
            v40 = *(s32 *)g_00ae23bc + *(s32 *)(v1 + 12) * 110;
            v36 = club_of(v40);
            ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 8) * 581, v40);
            v39 = *(s32 *)(v1 + 4);
            if (v39 != 0) {
                *(s32 *)(v39 + 10) = *(s32 *)(v39 + 2);
                v35 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                if (v35 != 0) {
                    do {
                        ((T *)*(s32 *)(self + 2134))->fn_0084aeb0(v36, *(s32 *)g_00ae23bc + *(s32 *)v35 * 110);
                        v35 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                    } while (v35 != 0);
                }
            }
            if (fn_00600a50(v16, 0, 1, 0, 0) == 0) {
                ((T *)*(s32 *)(self + 2134))->fn_00843e10(a1, v16, 1, (s8)(*(s8 *)(v1 + 17) != 11));
            }
            ((T *)self)->fn_008c6220(v1, 10, 0);
            v34 = *(s8 *)(v1 + 44);
            if (v34 != 2 && v34 != 3 && v34 != 20) {
                if (v34 != 15) {
                    if (v34 != 16 && v34 != 4) {
                        goto L47_l;
                    }
                } else {
                    goto L33_l;
                }
            }
            if (v34 != 15) {
                goto L34_l;
            }
        L33_l:;
            ;
            if (*(u8 *)(v1 + 46) < 3) {
                goto L47_l;
            }
        L34_l:;
            ;
            v33 = *(s32 *)v1;
            if (v33 != 0) {
                *(s32 *)(v33 + 10) = *(s32 *)(v33 + 2);
                v30 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                if (v30 != 0) {
                    do {
                        v31 = *(s32 *)(*(s32 *)self + *(s32 *)v30 * 4);
                        v32 = *(s8 *)(v31 + 44);
                        if (v32 != 2 && v32 != 3 && v32 != 20) {
                            if (v32 != 15) {
                                if (v32 != 16 && v32 != 4) {
                                    goto L47_l;
                                }
                            } else {
                                goto L43_l;
                            }
                        }
                        if (v32 != 15) {
                            goto L44_l;
                        }
                    L43_l:;
                        ;
                        if (*(u8 *)(v31 + 46) < 3) {
                            goto L47_l;
                        }
                    L44_l:;
                        ;
                        v30 = ((T *)*(s32 *)v1)->fn_0068d1b0();
                    } while (v30 != 0);
                }
            }
            v27 = *(s32 *)(v1 + 12);
            v28 = *(s32 *)(self + 2158);
            v29 = v28 + v27 * 8;
            v26 = *(s8 *)(v28 + v27 * 8);
            if ((s8)(v26 & 1) != 0) {
                *(s8 *)v29 = v26 & 254;
            }
        L47_l:;
            ;
            v25 = *(s32 *)(v1 + 4);
            if (v25 != 0) {
                *(s32 *)(v25 + 10) = *(s32 *)(v25 + 2);
                v24 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                if (v24 != 0) {
                    do {
                        ((T *)*(s32 *)g_00ae1050)->fn_004cca70(*(s32 *)g_00ae23bc + *(s32 *)v24 * 110, v14);
                        v24 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                    } while (v24 != 0);
                }
            }
            if (a3 == 0) {
                if (v16 != 0 && v14 != 0) {
                    v23 = *(s32 *)(a1 + 97);
                    if (v23 != 0) {
                        v22 = *(s16 *)(v16 + 128);
                        v21 = *(s16 *)(v14 + 128);
                        if (v22 > v21) {
                            v20 = v22 - v21;
                            if (v22 > 0x1e46 && *(s16 *)(v23 + 11) < 0x128e) {
                                v19 = (double)v20 * 0.075;
                            } else if (v22 > 0x109a) {
                                v19 = (double)v20 * 0.05;
                            } else {
                                v19 = (double)v20 * 0.025;
                            }
                            *(s16 *)(v23 + 11) += (s32)v19;
                            v18 = *(s32 *)(a1 + 97);
                            if (*(s16 *)(v18 + 11) > 0x2710) {
                                *(s16 *)(v18 + 11) = 0x2710;
                            }
                        }
                    }
                }
                ((T *)self)->fn_008d8e90(a1, v16, v14, 4, v1, 0, 0, v13);
            }
        } else {
            v12 = *(s32 *)(v1 + 4);
            if (v12 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x101f);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            } else {
                *(s32 *)(v12 + 10) = *(s32 *)(v12 + 2);
                v11 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                if (v11 != 0) {
                    do {
                        if (*(s32 *)v11 == *(s32 *)a1) {
                            v9 = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 8) * 581, 0, -1, 0) + *(s32 *)(v1 + 27);
                            v7 = club_of(*(s32 *)g_00ae23bc + *(s32 *)(v1 + 12) * 110);
                            v4 = *(s32 *)g_00ae23b4 + *(s32 *)(v1 + 8) * 581;
                            ((T *)*(s32 *)(v1 + 4))->fn_0068d1f0(v11);
                            v10 = *(s32 *)(v1 + 4);
                            if (*(s16 *)v10 == 0) {
                                if (v10 != 0) {
                                    ((T *)v10)->fn_0068d040();
                                    fn_00944c94(v10);
                                }
                                *(s32 *)(v1 + 4) = 0;
                            }
                            *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8 + 2) -= 1;
                            if (a3 == 0) {
                                ((T *)self)->fn_008d8e90(a1, v7, v4, 4, v1, 0, 0, v9);
                            }
                            *(s32 *)(v1 + 27) = v9;
                            if (v7 != 0 && fn_00600a50(v7, 0, 1, 0, 0) == 0) {
                                ((T *)self)->fn_008c8090(v2 + *(s32 *)self, 1);
                                v6 = *(s8 *)(v1 + 44);
                                if (v6 != 2 && v6 != 3 && v6 != 20) {
                                    if (v6 != 15) {
                                        if (v6 != 16 && v6 != 4) {
                                            goto L90_l;
                                        }
                                    } else {
                                        goto L89_l;
                                    }
                                }
                                if (v6 != 15) {
                                    return;
                                }
                            L89_l:;
                                ;
                                if (*(u8 *)(v1 + 46) >= 3) {
                                    return;
                                }
                            }
                        L90_l:;
                            ;
                            if (fn_00600a50(v4, 0, 1, 0, 0) == 0) {
                                ((T *)g_00de1f54)->fn_008c0810(v2 + *(s32 *)self, 1);
                                v3 = *(s8 *)(v1 + 44);
                                if (v3 != 2 && v3 != 3 && v3 != 20) {
                                    if (v3 != 15) {
                                        if (v3 != 16 && v3 != 4) {
                                            break;
                                        }
                                    } else {
                                        goto L98_l;
                                    }
                                }
                                if (v3 != 15) {
                                    return;
                                }
                            L98_l:;
                                ;
                                if (*(u8 *)(v1 + 46) >= 3) {
                                    return;
                                }
                                break;
                            }
                            break;
                        }
                        v11 = ((T *)*(s32 *)(v1 + 4))->fn_0068d1b0();
                    } while (v11 != 0);
                }
            }
        }
        ((T *)self)->fn_008c2f50(v1);
    }
}
