#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098f0b8[];
extern "C" u8 g_0098f6ac[];
extern "C" u8 g_0099ec1c[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7408[];
extern "C" u8 g_009b7410[];
extern "C" u8 g_009b7418[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

u32 fn_0053e2e0(s32 a1, s32 a2, s32 a3, s32 a4, s16 a5, u8 a6, s32 a7)
{
    u8 whole_frame[512];


    u32 v1;
    if (a4 == 0 || a5 < 105) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3d0a);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)a4 = 0;
    v1 = a6 - 1;
    switch ((s32)v1) {
    case 0:
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            default:
                goto L18_l;
            case 1:
                break;
            }
        }
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                if (a2 != 0) {
                    switch (strlen((s8 *)a2) + 1) {
                    default:
                        fn_00944c9f(a4, (u32)g_0098f0b8, a1, a2);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L15_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (a2 != 0) {
            switch (strlen((s8 *)a2) + 1) {
            default:
                goto L60_l;
            case 1:
                break;
            }
        }
    L15_l:;
        ;
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                a3 = a1;
                break;
            case 1:
                goto L61_l;
            }
        } else {
            goto L61_l;
        }
    L18_l:;
        ;
        strcpy((s8 *)a4, (s8 *)a3);
        return 1;
    case 1:
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            default:
                a2 = a3;
                goto L60_l;
            case 1:
                break;
            }
        }
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                if (a2 != 0) {
                    switch (strlen((s8 *)a2) + 1) {
                    default:
                        fn_00944c9f(a4, (u32)g_009b7410, *(s8 *)a1, a2);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L57_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (a2 != 0) {
            switch (strlen((s8 *)a2) + 1) {
            default:
                break;
            case 1:
                goto L57_l;
            }
        } else {
            goto L57_l;
        }
        break;
    case 2:
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            default:
                goto L44_l;
            case 1:
                break;
            }
        }
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                if (a2 != 0) {
                    switch (strlen((s8 *)a2) + 1) {
                    default:
                        fn_00944c9f(a4, (u32)g_0098f6ac, a2, a1);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L41_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (a2 != 0) {
            switch (strlen((s8 *)a2) + 1) {
            default:
                strcpy((s8 *)a4, (s8 *)a2);
                return 1;
            case 1:
                break;
            }
        }
    L41_l:;
        ;
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                a3 = a1;
                break;
            case 1:
                goto L45_l;
            }
        } else {
            goto L45_l;
        }
    L44_l:;
        ;
        strcpy((s8 *)a4, (s8 *)a3);
    L45_l:;
        ;
        return 1;
    case 3:
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            default:
                a2 = a3;
                goto L60_l;
            case 1:
                break;
            }
        }
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                if (a2 != 0) {
                    switch (strlen((s8 *)a2) + 1) {
                    default:
                        fn_00944c9f(a4, (u32)g_009b7408, a2, *(s8 *)a1);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L57_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (a2 != 0) {
            switch (strlen((s8 *)a2) + 1) {
            case 1:
                goto L57_l;
            }
        } else {
            goto L57_l;
        }
        break;
    case 4:
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            case 1:
                break;
            default:
                goto L69_l;
            }
        }
        if (a2 != 0) {
            switch (strlen((s8 *)a2) + 1) {
            default:
                strcpy((s8 *)a4, (s8 *)a2);
                return 1;
            case 1:
                break;
            }
        }
        if (a1 != 0) {
            a3 = a1;
            switch (strlen((s8 *)a1) + 1) {
            case 1:
                goto L70_l;
            }
        } else {
            goto L70_l;
        }
    L69_l:;
        ;
        strcpy((s8 *)a4, (s8 *)a3);
    L70_l:;
        ;
        return 1;
    case 6:
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                if (a2 != 0) {
                    switch (strlen((s8 *)a2) + 1) {
                    default:
                        fn_00944c9f(a4, (u32)g_0098f0b8, a1, a2);
                        return 1;
                    case 1:
                        break;
                    }
                }
                break;
            case 1:
                break;
            }
        }
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            case 1:
                break;
            default:
                goto L83_l;
            }
        }
        if (a2 != 0) {
            switch (strlen((s8 *)a2) + 1) {
            default:
                goto L87_l;
            case 1:
                break;
            }
        }
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            default:
                goto L83_l;
            case 1:
                break;
            }
        }
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                a2 = a1;
                break;
            case 1:
                goto L88_l;
            }
        } else {
            goto L88_l;
        }
    L87_l:;
        ;
        strcpy((s8 *)a4, (s8 *)a2);
    L88_l:;
        ;
        return 1;
    L83_l:;
        ;
        strcpy((s8 *)a4, (s8 *)a3);
        return 1;
    case 5:
        if (a3 != 0) {
            switch (strlen((s8 *)a3) + 1) {
            default:
                fn_00944c9f(a4, (u32)g_0099ec1c, *(s8 *)a3);
                return 1;
            case 1:
                break;
            }
        }
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                if (a2 != 0) {
                    switch (strlen((s8 *)a2) + 1) {
                    default:
                        fn_00944c9f(a4, (u32)g_009b7418, *(s8 *)a1, *(s8 *)a2);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L100_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (a2 != 0) {
            switch (strlen((s8 *)a2) + 1) {
            default:
                fn_00944c9f(a4, (u32)g_0099ec1c, *(s8 *)a2);
                return 1;
            case 1:
                break;
            }
        }
    L100_l:;
        ;
        if (a1 != 0) {
            switch (strlen((s8 *)a1) + 1) {
            default:
                fn_00944c9f(a4, (u32)g_0099ec1c, *(s8 *)a1);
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
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3d78);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    strcpy((s8 *)a4, (s8 *)a2);
    return 1;
L57_l:;
    ;
    if (a1 != 0) {
        switch (strlen((s8 *)a1) + 1) {
        default:
            a2 = a1;
            break;
        case 1:
            goto L61_l;
        }
    } else {
        goto L61_l;
    }
L60_l:;
    ;
    strcpy((s8 *)a4, (s8 *)a2);
L61_l:;
    ;
    return 1;
}
