#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b4f0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
};

u32 fn_0053c190(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 local_200[256];
    u8 local_100[256];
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
    s8 v19;
    if (a1 != 0) {
        if (a2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x36ea);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            if (a3 != 0) {
                if (*(s32 *)a1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
                    {
                        u8 local_208[8];
                        ((T *)(a2 + 41))->fn_00417c10((u32)local_208, a3);
                    }
                } else {
                    {
                        u8 local_208_2[8];
                        ((T *)(a2 + 62))->fn_00417c10((u32)local_208_2, a3);
                    }
                }
            }
            v16 = *(s32 *)a1;
            if (v16 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
                v19 = *(s8 *)(a2 + 40);
            } else {
                v19 = *(s8 *)(a2 + 61);
            }
            if (a5 != 0) {
                if ((v19 != 11 && v19 != 12 && v19 != 13 && v19 != 15) == 0) {
                    v19 = 11;
                } else {
                    v19 = 0;
                }
            }
            switch (v19) {
            default:
                goto L3_l;
            case 1:
                if (*(s32 *)(a1 + 191) == a2) {
                    *(s32 *)(a1 + 191) = 0;
                    goto L82_l;
                }
                goto L3_l;
            case 2:
            case 3:
            case 4:
                v17 = 0;
                v18 = a1 + 195;
                while (1) {
                    if (*(s32 *)v18 != a2) {
                        v17 = v17 + 1;
                        v18 = v18 + 4;
                        if (v17 >= 3) {
                            break;
                        }
                    } else {
                        if (v17 < 3) {
                            *(s32 *)(a1 + v17 * 4 + 195) = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 5:
                if (*(s32 *)(a1 + 207) == a2) {
                    *(s32 *)(a1 + 207) = 0;
                    if (v16 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 && v16 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350) {
                        v14 = fn_0053b4f0(*(s32 *)(a1 + 83));
                        if (*(s32 *)(v14 + 207) == a2) {
                            *(s32 *)(v14 + 207) = 0;
                            goto L82_l;
                        }
                        goto L82_l;
                    }
                    goto L82_l;
                }
                goto L3_l;
            case 6:
            case 7:
                if (*(s32 *)(a1 + 211) == a2) {
                    *(s32 *)(a1 + 211) = 0;
                    goto L82_l;
                }
                goto L3_l;
            case 8:
                v12 = 0;
                v13 = a1 + 415;
                while (1) {
                    if (*(s32 *)v13 != a2) {
                        v12 = v12 + 1;
                        v13 = v13 + 4;
                        if (v12 >= 5) {
                            break;
                        }
                    } else {
                        if (v12 < 5) {
                            *(s32 *)(a1 + v12 * 4 + 415) = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 9:
                v10 = 0;
                v11 = a1 + 435;
                while (1) {
                    if (*(s32 *)v11 != a2) {
                        v10 = v10 + 1;
                        v11 = v11 + 4;
                        if (v10 >= 7) {
                            break;
                        }
                    } else {
                        if (v10 < 7) {
                            *(s32 *)(a1 + v10 * 4 + 435) = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 10:
                v8 = 0;
                v9 = a1 + 463;
                while (1) {
                    if (*(s32 *)v9 != a2) {
                        v8 = v8 + 1;
                        v9 = v9 + 4;
                        if (v8 >= 3) {
                            break;
                        }
                    } else {
                        if (v8 < 3) {
                            *(s32 *)(a1 + v8 * 4 + 463) = 0;
                            goto L82_l;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 11:
                v1 = 0;
                v7 = a1 + 215;
                while (1) {
                    if (*(s32 *)v7 != a2) {
                        v1 = v1 + 1;
                        v7 = v7 + 4;
                        if (v1 >= 50) {
                            return 0;
                        }
                    } else {
                        break;
                    }
                }
                goto T50;
            case 12:
                if (*(s32 *)(a1 + 207) != a2) {
                    goto L3_l;
                }
                *(s32 *)(a1 + 207) = 0;
                v1 = 0;
                v6 = a1 + 215;
                while (1) {
                    if (*(s32 *)v6 != a2) {
                        v1 = v1 + 1;
                        v6 = v6 + 4;
                        if (v1 >= 50) {
                            return 0;
                        }
                    } else {
                        break;
                    }
                }
                goto T50;
            case 13:
                if (*(s32 *)(a1 + 211) != a2) {
                    goto L3_l;
                }
                *(s32 *)(a1 + 211) = 0;
                v1 = 0;
                v5 = a1 + 215;
                while (1) {
                    if (*(s32 *)v5 != a2) {
                        v1 = v1 + 1;
                        v5 = v5 + 4;
                        if (v1 >= 50) {
                            return 0;
                        }
                    } else {
                        break;
                    }
                }
                T50:;
if (v1 >= 50) goto L3_l;
break;
            case 15:
                v3 = 0;
                v4 = a1 + 415;
                while (1) {
                    if (*(s32 *)v4 != a2) {
                        v3 = v3 + 1;
                        v4 = v4 + 4;
                        if (v3 >= 5) {
                            break;
                        }
                    } else {
                        if (v3 < 5) {
                            *(s32 *)(a1 + v3 * 4 + 415) = 0;
                            v1 = 0;
                            v2 = a1 + 215;
                            while (1) {
                                if (*(s32 *)v2 != a2) {
                                    v1 = v1 + 1;
                                    v2 = v2 + 4;
                                    if (v1 >= 50) {
                                        break;
                                    }
                                } else {
                                    if (v1 < 50) {
                                        goto L81_l;
                                    }
                                    goto L3_l;
                                }
                            }
                            return 0;
                        }
                        goto L3_l;
                    }
                }
                return 0;
            case 0:
                goto L82_l;
            }
        L81_l:;
            ;
            *(s32 *)(a1 + v1 * 4 + 215) = 0;
        L82_l:;
            ;
            if (a4 != 0) {
                if (*(s32 *)a1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
                    *(s32 *)(a2 + 36) = 0;
                    return 1;
                }
                *(s32 *)(a2 + 57) = 0;
            }
            return 1;
        }
    }
L3_l:;
    ;
    return 0;
}
