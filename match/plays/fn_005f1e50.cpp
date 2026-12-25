#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009899fc[];
extern "C" u8 g_00991944[];
extern "C" s32 g_009cebe0;
extern "C" u8 g_009cec24[];
extern "C" u8 g_009cec58[];
extern "C" u8 g_009cec60[];
extern "C" u8 g_009cec6c[];
extern "C" u8 g_009cec74[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b5dedc[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_009469e0(s32);
extern "C" void fn_009470b8(s32, s32, ...);
extern "C" s32 fn_00951c50(s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
};

u32 fn_005f1e50(s32 a1, s32 a2)
{
    u8 whole_frame[544];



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
    v2 = -1;
    v1 = 0;
    if (((T *)(u32)g_00b74450)->fn_007ff010(7) == 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(7, (u32)g_009cec74, 0);
    }
    v8 = fn_00945b00(fn_0090bde0(((T *)(u32)g_00b74450)->fn_007ff010(19), a1), (u32)g_009899fc);
    if (v8 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cec24, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 510);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v3 = -1;
    v17 = -1;
    if ((s8)(*(s8 *)(v8 + 12) & 16) == 0) {
        v4 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v20 = g_009cebe0;
            if (v20 != -1) {
                g_009cebe0 = -1;
            } else {
                v20 = fn_009469e0(v8);
            }
            if (v20 != -1) {
                if (v20 == 123) {
                    fn_009470b8(v8, (u32)g_00991944, (u32)(*(u8 (*)[32])(whole_frame + 0)));
                    if (fn_00951c50((u32)(*(u8 (*)[32])(whole_frame + 0)), (u32)g_009cec6c) == 0) {
                        v27 = g_009cebe0;
                        do {
                            if (v27 != -1) {
                                g_009cebe0 = -1;
                                v26 = v27;
                                v27 = -1;
                            } else {
                                v26 = fn_009469e0(v8);
                                v27 = g_009cebe0;
                            }
                        } while (v26 == 32);
                        *(s8 *)g_00b5dedc = 0;
                        if (v26 != 125) {
                            v25 = 0;
                            do {
                                if (v26 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)g_00b5dedc + v25) = v26;
                                v25 = v25 + 1;
                                if (v27 != -1) {
                                    g_009cebe0 = -1;
                                    v26 = v27;
                                    v27 = -1;
                                } else {
                                    v26 = fn_009469e0(v8);
                                    v27 = g_009cebe0;
                                }
                            } while (v26 != 125);
                        } else {
                            v25 = 0;
                        }
                        *(s8 *)((u32)g_00b5dedc + v25) = 0;
                        ((T *)(u32)g_00b74450)->fn_007ff270(1, (u32)g_00b5dedc, 1);
                    } else if (fn_00951c50((u32)(*(u8 (*)[32])(whole_frame + 0)), (u32)g_009cec60) == 0) {
                        v2 = v2 + 1;
                        v17 = -1;
                        v7 = fn_00945667(v7, v2 * 108 + 108);
                        if (v7 == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_009cec24, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 559);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return 0;
                        }
                        v24 = v7 + v2 * 108;
                        v23 = 0;
                        *(s32 *)v24 = 0;
                        *(s32 *)(v24 + 4) = 0;
                        while (1) {
                            v3 = v2;
                            if (v20 != -1) {
                                v20 = g_009cebe0;
                                if (v20 != -1) {
                                    g_009cebe0 = -1;
                                } else {
                                    v20 = fn_009469e0(v8);
                                }
                                if (v20 != 125 && v20 != -1) {
                                    *(s8 *)(v24 + v23 + 8) = v20;
                                    v23 = v23 + 1;
                                } else {
                                    *(s8 *)(v24 + v23 + 8) = 0;
                                }
                                if (v20 == 125) {
                                    v3 = v2;
                                    break;
                                }
                            } else {
                                break;
                            }
                        }
                    } else if (fn_00951c50((u32)(*(u8 (*)[32])(whole_frame + 0)), (u32)g_009cec58) == 0) {
                        v21 = g_009cebe0;
                        v22 = (u32)(*(u8 (*)[32])(whole_frame + 0));
                        do {
                            if (v20 == -1) {
                                break;
                            }
                            if (v21 != -1) {
                                g_009cebe0 = -1;
                                v20 = v21;
                                v21 = -1;
                            } else {
                                v20 = fn_009469e0(v8);
                                v21 = g_009cebe0;
                            }
                            if (v20 != 125 && v20 != -1) {
                                if (v20 != 32) {
                                    *(s8 *)v22 = v20;
                                    v22 = v22 + 1;
                                }
                            } else {
                                *(s8 *)v22 = 0;
                            }
                        } while (v20 != 125);
                        v5 = v4 + 1;
                        v6 = fn_00945667(v6, v5 * 260);
                        if (v6 == 0) {
                            {
                                u8 file_name_3[256];
                                u8 file_type_4[256];
                                fn_00944cff((u32)g_009cec24, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 617);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return 0;
                        }
                        strcpy((s8 *)(v6 + v4 * 260), (s8 *)(u32)(*(u8 (*)[32])(whole_frame + 0)));
                        v17 = v4;
                        v4 = v5;
                    } else {
                        do {
                            if (v20 == -1) {
                                break;
                            }
                            v20 = g_009cebe0;
                            if (v20 != -1) {
                                g_009cebe0 = -1;
                            } else {
                                v20 = fn_009469e0(v8);
                            }
                        } while (v20 != 125);
                    }
                } else if (v2 != -1) {
                    v19 = -1;
                L58_l:;
                    ;
                    while (1) {
                        v9 = g_009cebe0;
                        if (v9 != v19) {
                            g_009cebe0 = v19;
                        } else {
                            v9 = fn_009469e0(v8);
                        }
                        if (v9 == v19 || v9 != 32 && v9 != 9 && v9 != 10 && v9 != 13) {
                            if (v9 != 123 && v9 != v19) {
                                v11 = v2 * 108 + v7;
                                v10 = v11;
                                v18 = fn_00945667(*(s32 *)v11, *(s32 *)(v11 + 4) * 8 + 8);
                                if (v18 == 0) {
                                    {
                                        u8 file_name_5[256];
                                        u8 file_type_6[256];
                                        fn_00944cff((u32)g_009cec24, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 667);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    return 0;
                                }
                                *(s32 *)v10 = v18;
                                v14 = 0;
                                *(s32 *)(v18 + *(s32 *)(v10 + 4) * 8) = 0;
                                *(s32 *)(*(s32 *)v10 + *(s32 *)(v10 + 4) * 8 + 4) = v17;
                                while (1) {
                                    v15 = v14 + 1;
                                    v16 = fn_00945667(*(s32 *)(*(s32 *)v10 + *(s32 *)(v10 + 4) * 8), v15);
                                    if (v16 != 0) {
                                        *(s32 *)(*(s32 *)v10 + *(s32 *)(v10 + 4) * 8) = v16;
                                        *(s8 *)(*(s32 *)(*(s32 *)v10 + *(s32 *)(v10 + 4) * 8) + v14) = v9;
                                        if (v9 != 0) {
                                            v12 = g_009cebe0;
                                            v13 = 0;
                                            while (1) {
                                                if (v12 != -1) {
                                                    g_009cebe0 = -1;
                                                    v9 = v12;
                                                    v12 = -1;
                                                } else {
                                                    v9 = fn_009469e0(v8);
                                                    v12 = g_009cebe0;
                                                }
                                                if (v9 != -1) {
                                                    if (v9 == 10) {
                                                        if (v13 == 0) {
                                                            v13 = 1;
                                                            continue;
                                                        }
                                                    } else {
                                                        goto L81_l;
                                                    }
                                                }
                                                v9 = 0;
                                            L81_l:;
                                                ;
                                                if ((v13 == 0 || v9 != 32 && v9 != 9 && v9 != 13) && v9 != 10) {
                                                    break;
                                                }
                                            }
                                            v14 = v15;
                                            if (v13 != 0) {
                                                v14 = v15;
                                                if (v9 != 0) {
                                                    g_009cebe0 = v9;
                                                    v9 = 32;
                                                    v14 = v15;
                                                }
                                            }
                                        } else {
                                            v19 = -1;
                                            *(s32 *)(v10 + 4) += 1;
                                            v2 = v3;
                                            goto L58_l;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                                {
                                    u8 file_name_7[256];
                                    u8 file_type_8[256];
                                    fn_00944cff((u32)g_009cec24, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 687);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                return 0;
                            }
                            break;
                        }
                    }
                    g_009cebe0 = v9;
                }
            }
        } while ((s8)(*(s8 *)(v8 + 12) & 16) == 0);
        v1 = 0;
        goto L93_l;
    }
    v4 = 0;
    v6 = 0;
    v7 = 0;
L93_l:;
    ;
    fn_00945a09(v8);
    ((T *)(u32)g_00b74450)->fn_007ff270(2, v7, v1);
    ((T *)(u32)g_00b74450)->fn_007ff270(3, v2 + 1, v1);
    ((T *)(u32)g_00b74450)->fn_007ff270(4, v6, v1);
    ((T *)(u32)g_00b74450)->fn_007ff270(5, v4, v1);
    if (a2 != v1) {
        ((T *)(u32)g_00b74450)->fn_007ff270(6, v2, v1);
    } else {
        ((T *)(u32)g_00b74450)->fn_007ff270(6, v1, v1);
    }
    return ((T *)(u32)g_00b74450)->fn_007ff010(1) != 0;
}
