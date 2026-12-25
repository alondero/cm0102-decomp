#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d64[];
extern "C" u8 g_00b67a34[];
s8 fn_0048dd70(s32, s32);
s8 fn_0048dee0(s32);
s32 fn_0053b900(s32);
s8 fn_005af5b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005abf10(s32, s32, s32, s32);
    u16 fn_005acee0(s32, s32, s32, s32, s32, s32, s32, s32, s32, u32, u32, u32, s16, s32, s8, s8, s8, s8);
    s32 fn_0068d0d0(s32, s32);
    s32 fn_0068d1b0();
};

u16 T::fn_005acee0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, u32 a10, u32 a11, u32 a12, s16 a13, s32 a14, s8 a15, s8 a16, s8 a17, s8 a18)
{
    u8 whole_frame[528];
    s32 self = (s32)this;



    u16 v1;
    u16 v2;
    u16 v3;
    s8 v4;
    s8 v5;
    s16 v6;
    s16 v7;
    s16 v8;
    s16 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s8 v27;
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
    s32 v41;
    s32 v42;
    v7 = *(s16 *)a1;
    v8 = *(s16 *)a2;
    *(s32 *)(*(u8 (*)[12])(whole_frame + 0)) = -1;
    *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4) = -1;
    v6 = *(u8 *)a3;
    *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 8) = -1;
    v12 = 0;
    v1 = 0;
    if (a5 != -1) {
        *(s8 *)(*(u8 (*)[12])(whole_frame + 0)) = fn_0048dd70(a5 * 107 + g_00ae23d0, 0);
        v11 = 1;
    } else {
        if (a8 != -1) {
            v42 = *(s32 *)g_00ae23b4 + a8 * 581;
            if (fn_0053b900(v42) != 0) {
                *(s8 *)(*(u8 (*)[12])(whole_frame + 0)) = 0;
                *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 1) = 1;
                v12 = 2;
            } else {
                *(s8 *)(*(u8 (*)[12])(whole_frame + 0)) = fn_0048dee0(v42);
                *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 1) = fn_005af5b0(v42);
                v12 = 2;
                v40 = (u32)g_00b63d64;
                v39 = 35;
                do {
                    if (*(s32 *)(v40 - 4) == 0) {
                        v41 = *(s32 *)(v42 + 83);
                        if (v41 != 0 && *(s32 *)v40 == *(s32 *)(v41 + 113)) {
                            *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + (s8)v12++) = *(s8 *)(v40 + 16);
                        }
                    }
                    v40 = v40 + 72;
                    v39 = v39 - 1;
                } while (v39 != 0);
            }
        }
        v11 = v12;
        if (a9 != -1) {
            v38 = *(s32 *)g_00ae23b4 + a9 * 581;
            *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + (s8)v12) = fn_0048dee0(v38);
            v11 = v12 + 2;
            *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + (s8)(v12 + 1)) = fn_005af5b0(v38);
            v36 = (u32)g_00b63d64;
            v35 = 35;
            do {
                if (*(s32 *)(v36 - 4) == 0) {
                    v37 = *(s32 *)(v38 + 83);
                    if (v37 != 0 && *(s32 *)v36 == *(s32 *)(v37 + 113)) {
                        *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v11++) = *(s8 *)(v36 + 16);
                    }
                }
                v36 = v36 + 72;
                v35 = v35 - 1;
            } while (v35 != 0);
        }
    }
    for (v29 = 0; v29 < v11 - 1; v29 = v29 + 1) {
        v32 = v29 + 1;
        if (v32 < v11) {
            v31 = v32;
            v30 = v11 - v31;
            v33 = (u32)(*(u8 (*)[12])(whole_frame + 0)) + v31;
            do {
                v34 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v29);
                if (v34 > -1 && v34 == *(s8 *)v33) {
                    *(s8 *)v33 = -1;
                }
                v33 = v33 + 1;
                v30 = v30 - 1;
            } while (v30 != 0);
        }
    }
    v9 = v6;
    v20 = v6;
    if (a4 != 0) {
        while (1) {
            if (v8 < 366) {
                v3 = v1;
                while (1) {
                    if (v6 < 3) {
                        do {
                            for (v22 = 0; v22 < v11; v22 = v22 + 1) {
                                v27 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v22);
                                if (v27 != -1) {
                                    v24 = ((T *)self)->fn_005abf10(v7, v8, v6, v27);
                                    if (v24 != 0) {
                                        *(s32 *)(v24 + 10) = *(s32 *)(v24 + 2);
                                        v23 = ((T *)v24)->fn_0068d1b0();
                                        if (v23 != 0) {
                                            do {
                                                v25 = 1;
                                                if (a16 != -2) {
                                                    v25 = 1;
                                                    if (a16 != *(s8 *)(v23 + 66)) {
                                                        v25 = 0;
                                                    }
                                                }
                                                if (a5 != -1 && a5 != *(s32 *)v23) {
                                                    v25 = 0;
                                                }
                                                if (a6 != -1) {
                                                    v26 = *(s16 *)(v23 + 52);
                                                    if (a7 != -1) {
                                                        if (a6 <= v26) {
                                                            if (a7 < v26) {
                                                            } else {
                                                                goto L50_l;
                                                            }
                                                        }
                                                    } else if (a6 == v26) {
                                                        goto L50_l;
                                                    }
                                                    v25 = 0;
                                                }
                                            L50_l:;
                                                ;
                                                if (a8 != -1 && a8 != *(s32 *)(v23 + 12) && a8 != *(s32 *)(v23 + 16)) {
                                                    v25 = 0;
                                                }
                                                if (a9 != -1 && a9 != *(s32 *)(v23 + 12) && a9 != *(s32 *)(v23 + 16)) {
                                                    v25 = 0;
                                                }
                                                if (a17 != -1 && (a17 != *(s8 *)(v23 + 64) || a17 != *(s8 *)(v23 + 65))) {
                                                    v25 = 0;
                                                }
                                                if (a15 == 0) {
                                                    if (*(s8 *)(v23 + 67) != -1) {
                                                    } else {
                                                        goto L68_l;
                                                    }
                                                } else if (a15 != 1 || *(s8 *)(v23 + 67) != -1) {
                                                    goto L68_l;
                                                }
                                                v25 = 0;
                                            L68_l:;
                                                ;
                                                if ((a18 != 0 || *(s8 *)(v23 + 67) >= -1) && v25 == 1) {
                                                    if (((T *)a14)->fn_0068d0d0(v23, 79) == 0) {
                                                        {
                                                            u8 file_name[256];
                                                            u8 file_type[256];
                                                            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2644);
                                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                            *(s32 *)g_00b67a34 = 0;
                                                        }
                                                        return v1;
                                                    }
                                                    v3 = v1 + 1;
                                                    if (a13 != -1) {
                                                        v1 = v3;
                                                        if (v3 == a13) {
                                                            goto L86_l;
                                                        }
                                                    } else {
                                                        goto L86_l;
                                                    }
                                                }
                                                v23 = ((T *)v24)->fn_0068d1b0();
                                            } while (v23 != 0);
                                            goto L75_l;
                                        L86_l:;
                                            ;
                                            *(s16 *)a2 = v8;
                                            *(s16 *)a1 = v7;
                                            *(s8 *)a3 = v20;
                                            return v3;
                                        }
                                    }
                                L75_l:;
                                    ;
                                    v6 = v20;
                                }
                            }
                            v20 = v6 + 1;
                            v6 = v20;
                        } while (v20 < 3);
                    }
                    if (a13 == -2 && v1 > 0) {
                        *(s16 *)a2 = v8;
                        *(s16 *)a1 = v7;
                        *(s8 *)a3 = 0;
                        return v1;
                    }
                    v8 = v8 + 1;
                    if (v8 >= 366) {
                        v1 = v3;
                        v6 = 0;
                        v20 = 0;
                        goto L81_l;
                    }
                    v6 = 0;
                    v20 = 0;
                }
                goto L86_l;
            }
        L81_l:;
            ;
            v5 = v6;
            v4 = v6;
            v7 = v7 + 1;
            v8 = 0;
            v21 = v7 - *(s16 *)a1;
            if (v21 < 5) {
                if (a13 == -1) {
                    if (v21 <= 1) {
                    } else {
                        *(s16 *)a2 = 0;
                        goto L150_l;
                    }
                }
            } else {
                *(s16 *)a2 = 0;
                *(s16 *)a1 = v7;
                goto L151_l;
            }
        }
        goto L86_l;
    }
    while (1) {
        if (v8 >= 0) {
            v2 = v1;
            do {
                if (v6 >= 0) {
                    do {
                        for (v14 = 0; v14 < v11; v14 = v14 + 1) {
                            v19 = *(s8 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v14);
                            if (v19 != -1) {
                                v16 = ((T *)self)->fn_005abf10(v7, v8, v6, v19);
                                if (v16 != 0) {
                                    *(s32 *)(v16 + 10) = *(s32 *)(v16 + 2);
                                    v15 = ((T *)v16)->fn_0068d1b0();
                                    if (v15 != 0) {
                                        do {
                                            v17 = 1;
                                            if (a16 != -2) {
                                                v17 = 1;
                                                if (a16 != *(s8 *)(v15 + 66)) {
                                                    v17 = 0;
                                                }
                                            }
                                            if (a5 != -1 && a5 != *(s32 *)v15) {
                                                v17 = 0;
                                            }
                                            if (a6 != -1) {
                                                v18 = *(s16 *)(v15 + 52);
                                                if (a7 != -1) {
                                                    if (a6 <= v18) {
                                                        if (a7 < v18) {
                                                        } else {
                                                            goto L110_l;
                                                        }
                                                    }
                                                } else if (a6 == v18) {
                                                    goto L110_l;
                                                }
                                                v17 = 0;
                                            }
                                        L110_l:;
                                            ;
                                            if (a8 != -1 && a8 != *(s32 *)(v15 + 12) && a8 != *(s32 *)(v15 + 16)) {
                                                v17 = 0;
                                            }
                                            if (a9 != -1 && a9 != *(s32 *)(v15 + 12) && a9 != *(s32 *)(v15 + 16)) {
                                                v17 = 0;
                                            }
                                            if (a17 != -1 && (a17 != *(s8 *)(v15 + 64) || a17 != *(s8 *)(v15 + 65))) {
                                                v17 = 0;
                                            }
                                            if (a15 == 0) {
                                                if (*(s8 *)(v15 + 67) != -1) {
                                                } else {
                                                    goto L128_l;
                                                }
                                            } else if (a15 != 1 || *(s8 *)(v15 + 67) != -1) {
                                                goto L128_l;
                                            }
                                            v17 = 0;
                                        L128_l:;
                                            ;
                                            if ((a18 != 0 || *(s8 *)(v15 + 67) >= -1) && v17 == 1) {
                                                if (((T *)a14)->fn_0068d0d0(v15, 79) == 0) {
                                                    {
                                                        u8 file_name_1[256];
                                                        u8 file_type_2[256];
                                                        fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2805);
                                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                                        *(s32 *)g_00b67a34 = 0;
                                                    }
                                                    return v1;
                                                }
                                                v2 = v1 + 1;
                                                if (a13 != -1) {
                                                    v1 = v2;
                                                    if (v2 == a13) {
                                                        goto L146_l;
                                                    }
                                                } else {
                                                    goto L146_l;
                                                }
                                            }
                                            v15 = ((T *)v16)->fn_0068d1b0();
                                        } while (v15 != 0);
                                        goto L135_l;
                                    L146_l:;
                                        ;
                                        *(s16 *)a2 = v8;
                                        *(s16 *)a1 = v7;
                                        *(s8 *)a3 = v9;
                                        return v2;
                                    }
                                }
                            L135_l:;
                                ;
                                v6 = v9;
                            }
                        }
                        v9 = v6 - 1;
                        v6 = v9;
                    } while (v9 >= 0);
                }
                v6 = 2;
                v9 = 2;
                if (a13 == -2 && v1 > 0) {
                    *(s16 *)a2 = v8;
                    *(s16 *)a1 = v7;
                    *(s8 *)a3 = 2;
                    return v1;
                }
                v8 = v8 - 1;
            } while (v8 >= 0);
            v1 = v2;
            v6 = 2;
            v9 = 2;
        }
        v5 = v6;
        v4 = v6;
        v7 = v7 - 1;
        v8 = 365;
        v10 = *(s16 *)a1 - v7;
        if (v10 < 5) {
            if (a13 == -1) {
                if (v10 <= 1) {
                } else {
                    *(s16 *)a2 = 365;
                    goto L150_l;
                }
            }
        } else {
            *(s16 *)a2 = 365;
            *(s16 *)a1 = v7;
            goto L151_l;
        }
    }
    goto L146_l;
L150_l:;
    ;
    *(s16 *)a1 = v7;
    v4 = v5;
L151_l:;
    ;
    *(s8 *)a3 = v4;
    return v1;
}
