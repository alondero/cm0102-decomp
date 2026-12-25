#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s16 fn_005481a0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    s32 fn_004a4dc0(s32, s32, s32, s32);
    void fn_00768cf0(s32, s32, s32, s8, s16, s8, s32, s32, s32, s32);
    void fn_009302f0(s32, s32);
};

#pragma optimize("p", on)
void T::fn_00768cf0(s32 a1, s32 a2, s32 a3, s8 a4, s16 a5, s8 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    u8 whole_frame[632];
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
    s8 v15;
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
    s8 v30;
    float v31;
    s16 v32;
    s32 v33;
    v33 = *(s32 *)(g_00adadfc + a1 * 4);
    v15 = 0;
    v14 = 0;
    if (a6 != 2) {
        v31 = 0.6600000262260437;
        if (a6 > 3) {
            v31 = 0.6600000262260437;
            if (a6 > 5) {
                goto L4_l;
            }
        } else {
            goto L4_l;
        }
    }
    v31 = 0.10000000149011612;
L4_l:;
    ;
    if (v33 == 0 || *(s8 *)(v33 + 67) == 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 737);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v32 = (*(s16 *)(v33 + 62) - 1) * *(s16 *)(v33 + 60);
        *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4) = ((T *)*(s32 *)(v33 + 8))->fn_004a4dc0(a6, (u32)(*(u8 (*)[12])(whole_frame + 4)), 100, -1);
        v22 = 0;
        if (*(s32 *)(*(u8 (*)[12])(whole_frame + 4)) != 0) {
            do {
                if (v31 <= 0.0) {
                    break;
                }
                *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 8) = (s32)((double)v32 * v31);
                v18 = *(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4);
                for (v16 = 0; v16 < *(s32 *)(*(u8 (*)[12])(whole_frame + 4)); v16 = v16 + 1, v18 = v18 + 45) {
                    v21 = *(s32 *)g_00ae23bc;
                    v20 = *(s32 *)(v18 + 13 - 9) * 110 + v21;
                    v19 = v20;
                    if (*(s32 *)(v20 + 97) != 0 && (a5 == 0 || (s16)(fn_005481a0(v19) & a5) != 0)) {
                        v30 = 0;
                        if (v15 > 0) {
                            do {
                                if (*(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 32)) + v30 * 4) == v19) {
                                    goto L41_l;
                                }
                                v30 = v30 + 1;
                            } while (v30 < v15);
                        }
                        if (*(u8 *)(v18 + 13 - 1) - *(u8 *)(v18 + 13) >= *(s16 *)((*(u8 (*)[12])(whole_frame + 4)) + 8)) {
                            if (a7 != -1) {
                                v29 = *(s32 *)(v19 + 26);
                                if (v29 == 0 || *(s32 *)v29 != a7) {
                                    goto L41_l;
                                }
                            }
                            if (a8 != -1) {
                                v28 = *(s32 *)(v19 + 57);
                                if (v28 != 0) {
                                    v27 = *(s32 *)(v28 + 83);
                                    if (v27 == 0 || *(s32 *)v27 != a8) {
                                        goto L41_l;
                                    }
                                } else {
                                    goto L41_l;
                                }
                            }
                            if (a9 != -1) {
                                v26 = *(s32 *)(v19 + 26);
                                if (v26 == 0 || *(s32 *)v26 == a9) {
                                    goto L41_l;
                                }
                            }
                            if (a10 != -1) {
                                v25 = *(s32 *)(v19 + 57);
                                if (v25 != 0) {
                                    v24 = *(s32 *)(v25 + 83);
                                    if (v24 != 0 && *(s32 *)v24 == a10) {
                                        v23 = *(s32 *)(v19 + 26);
                                        if (v23 == 0 || *(s32 *)v23 != a10) {
                                            goto L41_l;
                                        }
                                    } else {
                                        goto L41_l;
                                    }
                                } else {
                                    goto L41_l;
                                }
                            }
                            if (a4 != -1) {
                                if (*(s8 *)(v19 + 24) > a4) {
                                    v22 = v22 + 1;
                                    goto L41_l;
                                }
                                if (v22 < 3) {
                                    goto L41_l;
                                }
                            }
                            v17 = v15 * 4;
                            *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 32)) + v17) = v19;
                            if (a6 == 2) {
                                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 20)) + v17) = *(u8 *)(v18 + 13 + 1);
                            } else {
                                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 20)) + v17) = 0;
                            }
                            v15 = v15 + 1;
                            if (v15 == 3) {
                                break;
                            }
                        }
                    }
                L41_l:;
                    ;
                }
                v31 = v31 - 0.1;
            } while (v15 != 3);
            fn_009452ca(*(s32 *)((*(u8 (*)[12])(whole_frame + 4)) + 4));
            if (v15 == 3) {
                v1 = 0;
                *(s16 *)(*(u8 (*)[76])(whole_frame + 44)) = *(s16 *)(a2 + 2);
                while (1) {
                    v3 = *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 32)) + v1 * 4);
                    v4 = -1;
                    v11 = *(s32 *)(v3 + 4);
                    if (v11 != v14) {
                        v10 = *(s32 *)(v11 + 51);
                    } else {
                        v10 = -1;
                    }
                    v9 = *(s32 *)(v3 + 8);
                    if (v9 != v14) {
                        v8 = *(s32 *)(v9 + 51);
                    } else {
                        v8 = -1;
                    }
                    v7 = *(s32 *)(v3 + 12);
                    if (v7 != v14) {
                        v6 = *(s32 *)(v7 + 51);
                    } else {
                        v6 = -1;
                    }
                    v5 = *(s32 *)(v3 + 57);
                    if (v5 != 0) {
                        v4 = *(s32 *)v5;
                    }
                    if (v1 == 0) {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 6) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 2) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 10) = v6;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 22) = v4;
                        v13 = *(s32 *)*(s32 *)(*(u8 (*)[12])(whole_frame + 32));
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 18) = *(s32 *)(*(u8 (*)[12])(whole_frame + 20));
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 14) = v13;
                    } else if (v1 == 1) {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 30) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 26) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 34) = v6;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 46) = v4;
                        v12 = *(s32 *)*(s32 *)((*(u8 (*)[12])(whole_frame + 32)) + 4);
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 42) = *(s32 *)((*(u8 (*)[12])(whole_frame + 20)) + 4);
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 38) = v12;
                    } else {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 50) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 54) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 58) = v6;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 70) = v4;
                        v2 = *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 20)) + v1 * 4);
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 62) = *(s32 *)v3;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 44)) + 66) = v2;
                    }
                    v1 = v1 + 1;
                    if (v1 >= 3) {
                        break;
                    }
                    v14 = 0;
                }
                ((T *)a3)->fn_009302f0((u32)(*(u8 (*)[76])(whole_frame + 44)), 1);
                return;
            }
        }
    }
}
