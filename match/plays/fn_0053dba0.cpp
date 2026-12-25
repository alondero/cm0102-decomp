#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f0b8[];
extern "C" u8 g_0098f6ac[];
extern "C" u8 g_0099ec1c[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7400[];
extern "C" u8 g_009b7408[];
extern "C" u8 g_009b7410[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    s32 fn_006005e0(s32, s32);
    s32 fn_00600740(s32, s32);
};

u32 fn_0053dba0(s32 a1, s32 a2, s16 a3, u8 a4)
{
    u8 whole_frame[512];


    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    if (a1 == 0 || a2 == 0 || a3 < 105) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3c3e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = g_00b63c98;
    v1 = *(s32 *)(a1 + 4);
    v2 = *(s32 *)(a1 + 8);
    if (v5 != 0 && ((T *)v5)->fn_00600740(a1, 0) != 0) {
        v3 = ((T *)g_00b63c98)->fn_006005e0(a1, 0);
    } else {
        v3 = *(s32 *)(a1 + 12);
    }
    *(s8 *)a2 = 0;
    v4 = a4 - 1;
    switch ((s32)v4) {
    case 0:
        if (v3 != 0) {
            switch (strlen((s8 *)v3) + 1) {
            case 1:
                break;
            default:
                goto L18_l;
            }
        }
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                if (v2 != 0) {
                    switch (strlen((s8 *)v2) + 1) {
                    case 1:
                        goto L69_l;
                    }
                } else {
                    goto L72_l;
                }
                break;
            case 1:
                goto L69_l;
            }
        } else {
            goto L69_l;
        }
        break;
    case 1:
        if (v3 != 0) {
            switch (strlen((s8 *)v3) + 1) {
            default:
                goto L18_l;
            case 1:
                break;
            }
        }
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                if (v2 != 0) {
                    switch (strlen((s8 *)v2) + 1) {
                    default:
                        fn_00944c9f(a2, (u32)g_009b7410, *(s8 *)v1, v2);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L74_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (v2 != 0) {
            switch (strlen((s8 *)v2) + 1) {
            default:
                v3 = v2;
                goto L19_l;
            case 1:
                goto L74_l;
            }
        } else {
            goto L74_l;
        }
        break;
    case 2:
        if (v3 != 0) {
            switch (strlen((s8 *)v3) + 1) {
            default:
                goto L42_l;
            case 1:
                break;
            }
        }
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                if (v2 != 0) {
                    switch (strlen((s8 *)v2) + 1) {
                    default:
                        fn_00944c9f(a2, (u32)g_0098f6ac, v2, v1);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L39_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (v2 != 0) {
            switch (strlen((s8 *)v2) + 1) {
            default:
                goto L77_l;
            case 1:
                break;
            }
        }
    L39_l:;
        ;
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                v3 = v1;
                break;
            case 1:
                goto L78_l;
            }
        } else {
            goto L78_l;
        }
    L42_l:;
        ;
        strcpy((s8 *)a2, (s8 *)v3);
        return 1;
    case 3:
        if (v3 != 0) {
            switch (strlen((s8 *)v3) + 1) {
            default:
                v2 = v3;
                goto L77_l;
            case 1:
                break;
            }
        }
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                if (v2 != 0) {
                    switch (strlen((s8 *)v2) + 1) {
                    default:
                        fn_00944c9f(a2, (u32)g_009b7408, v2, *(s8 *)v1);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L74_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (v2 != 0) {
            switch (strlen((s8 *)v2) + 1) {
            default:
                strcpy((s8 *)a2, (s8 *)v2);
                return 1;
            case 1:
                goto L74_l;
            }
        } else {
            goto L74_l;
        }
        break;
    case 4:
        if (v3 != 0) {
            switch (strlen((s8 *)v3) + 1) {
            default:
                goto L63_l;
            case 1:
                break;
            }
        }
        if (v2 != 0) {
            switch (strlen((s8 *)v2) + 1) {
            default:
                strcpy((s8 *)a2, (s8 *)v2);
                return 1;
            case 1:
                break;
            }
        }
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                v3 = v1;
                break;
            case 1:
                goto L64_l;
            }
        } else {
            goto L64_l;
        }
    L63_l:;
        ;
        strcpy((s8 *)a2, (s8 *)v3);
    L64_l:;
        ;
        return 1;
    case 6:
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                if (v2 != 0) {
                    switch (strlen((s8 *)v2) + 1) {
                    case 1:
                        goto L69_l;
                    }
                } else {
                    goto L72_l;
                }
                break;
            case 1:
                goto L69_l;
            }
        } else {
            goto L69_l;
        }
        break;
    case 5:
        if (v3 != 0) {
            switch (strlen((s8 *)v3) + 1) {
            default:
                fn_00944c9f(a2, (u32)g_0099ec1c, *(s8 *)v3);
                return 1;
            case 1:
                break;
            }
        }
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                if (v2 != 0) {
                    switch (strlen((s8 *)v2) + 1) {
                    default:
                        fn_00944c9f(a2, (u32)g_009b7400, *(s8 *)v1, *(s8 *)v2);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L90_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (v2 != 0) {
            switch (strlen((s8 *)v2) + 1) {
            default:
                fn_00944c9f(a2, (u32)g_0099ec1c, *(s8 *)v2);
                return 1;
            case 1:
                break;
            }
        }
    L90_l:;
        ;
        if (v1 != 0) {
            switch (strlen((s8 *)v1) + 1) {
            default:
                fn_00944c9f(a2, (u32)g_0099ec1c, *(s8 *)v1);
                return 1;
            case 1:
                break;
            }
        }
        return 1;
    default:
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3cb9);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00944c9f(a2, (u32)g_0098f0b8, v1, v2);
    return 1;
L18_l:;
    ;
L19_l:;
    ;
    strcpy((s8 *)a2, (s8 *)v3);
    return 1;
L69_l:;
    ;
    if (v2 != 0) {
        switch (strlen((s8 *)v2) + 1) {
        default:
            goto L77_l;
        case 1:
            break;
        }
    }
L72_l:;
    ;
    if (v3 != 0) {
        switch (strlen((s8 *)v3) + 1) {
        default:
            goto L18_l;
        case 1:
            break;
        }
    }
L74_l:;
    ;
    if (v1 != 0) {
        switch (strlen((s8 *)v1) + 1) {
        default:
            v2 = v1;
            break;
        case 1:
            goto L78_l;
        }
    } else {
        goto L78_l;
    }
L77_l:;
    ;
    strcpy((s8 *)a2, (s8 *)v2);
L78_l:;
    ;
    return 1;
}
