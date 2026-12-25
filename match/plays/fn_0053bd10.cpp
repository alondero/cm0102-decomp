#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00417c10(s32, s32);
};

u32 fn_0053bd10(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    u8 whole_frame[520];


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
    u32 v16;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x35a0);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b5ac8, a2, a2, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x35a7);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (*(s32 *)a2 >= *(s32 *)g_00ae2364 - 16 && (s8)a3 != 5) {
        goto L5_l;
    }
    if (a4 != 0) {
        if (*(s32 *)a1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
            {

                ((T *)(a2 + 41))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 0)), a4);
            }
        } else {
            {
                u8 local_208_3[8];
                ((T *)(a2 + 62))->fn_00417c10((u32)local_208_3, a4);
            }
        }
    }
    if (a6 != 0) {
        if ((s8)a3 != 11 && (s8)a3 != 12 && (s8)a3 != 13 && (s8)a3 != 15) {
            a3 = 0;
        } else {
            a3 = 11;
        }
    }
    if (*(s32 *)(a2 + 97) != 0 && fn_00600a50(a1, 0, 1, 0, 0) == 0 && *(s16 *)(*(s32 *)(a2 + 97) + 5) > 85) {
        if ((s8)a3 == 6) {
            a3 = 13;
        } else if ((s8)a3 == 8) {
            a3 = 15;
        }
    }
    v16 = (s8)a3;
    switch ((s32)v16) {
    default:
        goto L5_l;
    case 1:
        if (*(s32 *)(a1 + 191) == 0) {
            *(s32 *)(a1 + 191) = a2;
            goto L68_l;
        }
        goto L5_l;
    case 2:
    case 3:
    case 4:
        v14 = 0;
        v15 = a1 + 195;
        while (v14 < 3) {
            if (*(s32 *)v15 == 0) {
                if (v14 < 3) {
                    *(s32 *)(a1 + v14 * 4 + 195) = a2;
                    goto L68_l;
                }
                goto L5_l;
            }
            v14 = v14 + 1;
            v15 = v15 + 4;
        }
        return 0;
    case 5:
        if (*(s32 *)(a1 + 207) == 0) {
            *(s32 *)(a1 + 207) = a2;
            goto L68_l;
        }
        goto L5_l;
    case 6:
    case 7:
        if (*(s32 *)(a1 + 211) == 0) {
            *(s32 *)(a1 + 211) = a2;
            goto L68_l;
        }
        goto L5_l;
    case 8:
        v12 = 0;
        v13 = a1 + 415;
        while (v12 < 5) {
            if (*(s32 *)v13 == 0) {
                if (v12 < 5) {
                    *(s32 *)(a1 + v12 * 4 + 415) = a2;
                    goto L68_l;
                }
                goto L5_l;
            }
            v12 = v12 + 1;
            v13 = v13 + 4;
        }
        return 0;
    case 9:
        v10 = 0;
        v11 = a1 + 435;
        while (v10 < 7) {
            if (*(s32 *)v11 == 0) {
                if (v10 < 7) {
                    *(s32 *)(a1 + v10 * 4 + 435) = a2;
                    goto L68_l;
                }
                goto L5_l;
            }
            v10 = v10 + 1;
            v11 = v11 + 4;
        }
        return 0;
    case 10:
        v8 = 0;
        v9 = a1 + 463;
        while (v8 < 3) {
            if (*(s32 *)v9 == 0) {
                if (v8 < 3) {
                    *(s32 *)(a1 + v8 * 4 + 463) = a2;
                    goto L68_l;
                }
                goto L5_l;
            }
            v8 = v8 + 1;
            v9 = v9 + 4;
        }
        return 0;
    case 11:
        v1 = 0;
        v7 = a1 + 215;
        while (1) {
            if (*(s32 *)v7 != 0) {
                v1 = v1 + 1;
                v7 = v7 + 4;
                if (v1 >= 50) {
                    return 0;
                }
            } else {
                break;
            }
        }
        break;
    case 0:
        goto L68_l;
    case 12:
        if (*(s32 *)(a1 + 207) != 0) {
            goto L5_l;
        }
        *(s32 *)(a1 + 207) = a2;
        v1 = 0;
        v6 = a1 + 215;
        while (*(s32 *)v6 != 0) {
            v1 = v1 + 1;
            v6 = v6 + 4;
            if (v1 >= 50) {
                return 0;
            }
        }
        break;
    case 13:
        if (*(s32 *)(a1 + 211) == 0) {
            *(s32 *)(a1 + 211) = a2;
            v1 = 0;
            v5 = a1 + 215;
            while (v1 < 50) {
                if (*(s32 *)v5 == 0) {
                    if (v1 >= 50) {
                        a3 = 6;
                        goto L68_l;
                    }
                    goto L67_l;
                }
                v1 = v1 + 1;
                v5 = v5 + 4;
            }
            a3 = 6;
            goto L68_l;
        }
        goto L5_l;
    case 15:
        v3 = 0;
        v4 = a1 + 415;
        while (v3 < 5) {
            if (*(s32 *)v4 == 0) {
                if (v3 < 5) {
                    *(s32 *)(a1 + v3 * 4 + 415) = a2;
                    v1 = 0;
                    v2 = a1 + 215;
                    while (v1 < 50) {
                        if (*(s32 *)v2 == 0) {
                            if (v1 >= 50) {
                                a3 = 8;
                                goto L68_l;
                            }
                            goto L67_l;
                        }
                        v1 = v1 + 1;
                        v2 = v2 + 4;
                    }
                    a3 = 8;
                    goto L68_l;
                }
                goto L5_l;
            }
            v3 = v3 + 1;
            v4 = v4 + 4;
        }
        return 0;
    }
    if (v1 >= 50) {
        goto L5_l;
    }
L67_l:;
    ;
    *(s32 *)(a1 + v1 * 4 + 215) = a2;
L68_l:;
    ;
    if (a5 != 0) {
        if (*(s32 *)a1 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
            *(s32 *)(a2 + 36) = a1;
            *(s8 *)(a2 + 40) = a3;
            return 1;
        }
        *(s32 *)(a2 + 57) = a1;
        *(s8 *)(a2 + 61) = a3;
    }
    return 1;
L5_l:;
    ;
    return 0;
}
