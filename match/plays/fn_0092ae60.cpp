#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf72c;
extern "C" s32 g_009cf7cc;
extern "C" s32 g_009cf7d0;
extern "C" s32 g_009cfa0c;
extern "C" s32 g_009cfa14;
extern "C" s32 g_009cfa18;
extern "C" u8 g_00ad5764[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d64[];
extern "C" u8 g_00b63d6c[];
extern "C" u8 g_00b63d70[];
extern "C" u8 g_00b63d7e[];
extern "C" u8 g_00b64738[];
extern "C" u8 g_00b6473c[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_004afd80(s32, s32);
s32 fn_004b0700(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_006699d0(s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0092ae60(s32, s32, s32, s16, s32);
};

s32 T::fn_0092ae60(s32 a1, s32 a2, s32 a3, s16 a4, s32 a5)
{
    u8 whole_frame[8512];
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
    s16 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s16 v18;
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
    s16 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s16 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s16 v46;
    s32 v47;
    s32 v48;
    v42 = 0;
    if (a1 != -1) {
        v45 = 0;
        v47 = (u32)g_00b63d64;
        while (v47 < (s32)(u32)g_00b6473c) {
            v48 = *(s32 *)v47;
            v43 = g_00ae23d0;
            if (v48 != 0 && *(s32 *)v48 == a1 && *(s32 *)(v47 - 4) == 0) {
                v42 = *(s32 *)((u32)g_00b63d7e + v45 * 72);
                if (v42 == 0) {
                    break;
                }
                goto L15_l;
            }
            v47 = v47 + 72;
            v45 = v45 + 1;
        }
        if (a1 == g_009cfa0c) {
            v44 = g_009cf7d0;
        } else if (a1 == g_009cfa18) {
            v44 = g_009cf7cc;
        } else if (a1 == g_009cfa14) {
            v44 = g_009cf72c;
        } else {
            goto L15_l;
        }
        v42 = v44 * 107 + v43;
    L15_l:;
        ;
        if (a5 != -1) {
            v42 = a5 * 107 + v43;
        }
        if (v42 != 0 && (fn_006699d0(g_00ae23a4 + a1 * 198) != 0 || *(s16 *)(self + 64) == 2001)) {
            v3 = fn_004afd80(v42, 0);
            if (v3 != 0) {
                for (v46 = 0; v46 < a4; v46 = v46 + 1) {
                    if (*(s32 *)(a3 + v46 * 4) == v3) {
                        v3 = fn_004afd80(v42, 1);
                        break;
                    }
                }
                v41 = 0;
                if (a4 > 0) {
                    while (1) {
                        if (*(s32 *)(a3 + v41 * 4) != v3) {
                            v41 = v41 + 1;
                            if (v41 >= a4) {
                                return v3;
                            }
                        } else {
                            break;
                        }
                    }
                } else {
                    return v3;
                }
            }
        }
        v30 = 0;
        v38 = 0x1388;
        while ((s16)v30 < 6) {
            if ((s16)v38 <= -2000) {
                break;
            }
            v37 = *(s32 *)g_00ae23b4;
            v35 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
            v36 = 0;
            if (v35 > 0) {
                v30 = 0;
                do {
                    v40 = *(s32 *)(v37 + 83);
                    if (v40 != 0) {
                        v39 = *(s32 *)(v40 + 113);
                        if (v39 != 0) {
                            if (*(s32 *)v39 == a1 && *(s16 *)(v37 + 128) >= (s16)v38) {
                                *(s32 *)((u32)(*(u8 (*)[8000])(whole_frame + 512)) + (s16)v30++ * 4) = v37;
                                if ((s16)v30 >= 2000) {
                                    break;
                                }
                            }
                        }
                    }
                    v36 = v36 + 1;
                    v37 = v37 + 581;
                } while (v36 < v35);
            } else {
                v30 = 0;
            }
            v38 = v38 - 1500;
        }
        v34 = 4;
        if ((s16)v30 <= 4) {
            v34 = (s16)v30;
        }
        fn_004afbd0((u32)(*(u8 (*)[8000])(whole_frame + 512)), v30, v34);
        v29 = (s16)v30;
        v28 = 0;
        if (v29 > 0) {
            v33 = (u32)(*(u8 (*)[8000])(whole_frame + 512));
            while (1) {
                v31 = 0;
                if (a4 > 0) {
                    v32 = *(s32 *)v33;
                    while (1) {
                        if (*(s32 *)(a3 + v31 * 4) != v32) {
                            v31 = v31 + 1;
                            if (v31 < a4) {
                            } else {
                                goto L54_l;
                            }
                        } else {
                            break;
                        }
                    }
                    v28 = v28 + 1;
                    v33 = v33 + 4;
                    if (v28 < v29) {
                    } else {
                        break;
                    }
                } else {
                    goto L54_l;
                }
            }
            goto L55_l;
        L54_l:;
            ;
            return *(s32 *)((u32)(*(u8 (*)[8000])(whole_frame + 512)) + v28 * 4);
        }
    L55_l:;
        ;
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1276);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v27 = fn_0090cfc0(*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
        return *(s32 *)g_00ae23b4 + v27 * 581;
    }
    v16 = 0;
    v25 = (u32)g_00b63d60;
    while (v25 < (s32)(u32)g_00b64738) {
        v26 = *(s32 *)v25;
        if (v26 != 0 && *(s32 *)v26 == a2) {
            v15 = v16 * 72;
            v14 = 0;
            if (*(s32 *)((u32)g_00b63d6c + v15) > 0) {
                v19 = 0;
                do {
                    if (fn_004b0700(*(s32 *)*(s32 *)(*(s32 *)(*(s32 *)((u32)g_00b63d70 + v15) + v19 * 4) + 4)) != 0) {
                        v13 = *(s32 *)(*(s32 *)(*(s32 *)((u32)g_00b63d70 + v15) + v14 * 4) + 4);
                        if (v13 != 0 && (*(s8 *)(*(s32 *)(v13 + 93) + 284) != 0 || *(s16 *)(self + 64) == 2001)) {
                            v2 = fn_004afd80(v13, 0);
                            for (v18 = 0; v18 < a4; v18 = v18 + 1) {
                                if (*(s32 *)(a3 + v18 * 4) == v2) {
                                    v2 = fn_004afd80(v13, 1);
                                    break;
                                }
                            }
                            for (v17 = 0; v17 < a4; v17 = v17 + 1) {
                                if (*(s32 *)(a3 + v17 * 4) == v2) {
                                    v2 = fn_004afd80(v13, 2);
                                    break;
                                }
                            }
                            for (v12 = 0; v12 < a4; v12 = v12 + 1) {
                                if (*(s32 *)(a3 + v12 * 4) == v2) {
                                    goto L60_l;
                                }
                            }
                            return v2;
                        }
                        goto L60_l;
                    }
                    v14 = v14 + 1;
                    v19 = v14;
                } while (v19 < *(s32 *)((u32)g_00b63d6c + v15));
                break;
            }
            break;
        }
        v25 = v25 + 72;
        v16 = v16 + 1;
    }
L60_l:;
    ;
    v20 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    v23 = 0x1388;
    v10 = a4;
    do {
        v22 = *(s32 *)g_00ae23b4;
        v21 = 0;
        if (v20 > 0) {
            v6 = 0;
            do {
                v24 = *(s32 *)(v22 + 83);
                if (v24 != 0) {
                    if (*(s32 *)v24 == a2 && *(s16 *)(v22 + 128) >= (s16)v23) {
                        *(s32 *)((u32)(*(u8 (*)[8000])(whole_frame + 512)) + (s16)v6++ * 4) = v22;
                        if ((s16)v6 >= 1000) {
                            v10 = a4;
                            break;
                        }
                    }
                    v10 = a4;
                }
                v21 = v21 + 1;
                v22 = v22 + 581;
            } while (v21 < v20);
        } else {
            v6 = 0;
        }
        v23 = v23 - 1500;
    } while ((s16)v6 < 6);
    v11 = 4;
    if ((s16)v6 <= 4) {
        v11 = (s16)v6;
    }
    fn_004afbd0((u32)(*(u8 (*)[8000])(whole_frame + 512)), v6, v11);
    v5 = (s16)v6;
    v4 = 0;
    if (v5 > 0) {
        v9 = (u32)(*(u8 (*)[8000])(whole_frame + 512));
        while (1) {
            v7 = 0;
            if (v10 > 0) {
                v8 = *(s32 *)v9;
                while (1) {
                    if (*(s32 *)(a3 + v7 * 4) != v8) {
                        v7 = v7 + 1;
                        if (v7 < a4) {
                        } else {
                            goto L104_l;
                        }
                    } else {
                        break;
                    }
                }
                v4 = v4 + 1;
                v9 = v9 + 4;
                if (v4 < v5) {
                    v10 = a4;
                } else {
                    break;
                }
            } else {
                goto L104_l;
            }
        }
        goto L105_l;
    L104_l:;
        ;
        return *(s32 *)((u32)(*(u8 (*)[8000])(whole_frame + 512)) + v4 * 4);
    }
L105_l:;
    ;
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_00ad5764, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1366);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    v1 = fn_0090cfc0(*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    return *(s32 *)g_00ae23b4 + v1 * 581;
}
