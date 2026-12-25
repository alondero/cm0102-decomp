#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098b3f0[];
extern "C" u8 g_0098f0b8[];
extern "C" u8 g_009a3d8c[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7420[];
extern "C" u8 g_009b7428[];
extern "C" u8 g_009b7444[];
extern "C" u8 g_009b744c[];
extern "C" u8 g_009b7464[];
extern "C" u8 g_009b746c[];
extern "C" u8 g_009b7484[];
extern "C" u8 g_009b74b0[];
extern "C" u8 g_009b74b4[];
extern "C" u8 g_009b74d0[];
extern "C" u8 g_009b74d8[];
extern "C" u8 g_009b74dc[];
extern "C" u8 g_009b74f8[];
extern "C" u8 g_009b7504[];
extern "C" u8 g_009b7508[];
extern "C" u8 g_009b7528[];
extern "C" u8 g_009b7540[];
extern "C" u8 g_009b7544[];
extern "C" u8 g_009b756c[];
extern "C" u8 g_009b7584[];
extern "C" u8 g_009b7588[];
extern "C" u8 g_009b75b0[];
extern "C" u8 g_009b75bc[];
extern "C" u8 g_009b75c0[];
extern "C" u8 g_009b75dc[];
extern "C" u8 g_009b75e4[];
extern "C" u8 g_009b7600[];
extern "C" u8 g_009b760c[];
extern "C" u8 g_009b7610[];
extern "C" u8 g_009b7630[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

u32 fn_0053ee50(s32 a1, s32 a2, s16 a3, s8 a4)
{
    u8 whole_frame[4512];




    u32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    u8 v5;
    u8 v6;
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
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x3e54);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)a2 = 0;
    if (a1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x3e5f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 < 30) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x3e67);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = 15;
    while (1) {
        strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_00ad9c64);
        if (*(s8 *)(a1 + 15) >= v6) {
            if (a4 == 1) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7610, (u32)g_00ad9c64);
            } else if (a4 != 2 && a4 != 3) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                case 1:
                    v15 = (u32)g_009b760c;
                    v16 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                    goto L24_l;
                default:
                    goto L25_l;
                }
            } else {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7600);
            }
            v15 = (u32)g_00de1f64;
            v16 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
        L24_l:;
            ;
            strcat((s8 *)v16, (s8 *)v15);
        }
    L25_l:;
        ;
        if (*(s8 *)(a1 + 16) >= v6) {
            if (a4 == 1) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b75e4, (u32)g_00ad9c64);
            } else if (a4 != 2 && a4 != 3) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                case 1:
                    v13 = (u32)g_0098b3f0;
                    v14 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                    goto L38_l;
                default:
                    goto L39_l;
                }
            } else {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b75dc);
            }
            v13 = (u32)g_00de1f64;
            v14 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
        L38_l:;
            ;
            strcat((s8 *)v14, (s8 *)v13);
        }
    L39_l:;
        ;
        if (*(s8 *)(a1 + 17) >= v6) {
            if (a4 == 1) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b75c0, (u32)g_00ad9c64);
            } else if (a4 != 2 && a4 != 3) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                case 1:
                    v11 = (u32)g_009b75bc;
                    v12 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                    goto L52_l;
                default:
                    goto L53_l;
                }
            } else {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b75b0);
            }
            v11 = (u32)g_00de1f64;
            v12 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
        L52_l:;
            ;
            strcat((s8 *)v12, (s8 *)v11);
        }
    L53_l:;
        ;
        if (*(s8 *)(a1 + 18) >= v6) {
            if (a4 == 1) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7588, (u32)g_00ad9c64);
                goto L94_l;
            }
            if (a4 != 2 && a4 != 3) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                case 1:
                    v9 = (u32)g_009b7584;
                    v10 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                    goto L95_l;
                default:
                    goto L96_l;
                }
            } else {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b756c);
            }
        } else if (*(s8 *)(a1 + 20) >= v6 && *(s8 *)(a1 + 19) >= v6) {
            if (a4 == 1) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7544, (u32)g_00ad9c64);
                goto L94_l;
            }
            if (a4 != 2 && a4 != 3) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                case 1:
                    v9 = (u32)g_009b7540;
                    v10 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                    goto L95_l;
                default:
                    goto L96_l;
                }
            } else {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7528);
            }
        } else if (*(s8 *)(a1 + 19) >= v6) {
            if (a4 == 1) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7508, (u32)g_00ad9c64);
                goto L94_l;
            }
            if (a4 != 2 && a4 != 3) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                case 1:
                    v9 = (u32)g_009b7504;
                    v10 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                    goto L95_l;
                default:
                    goto L96_l;
                }
            } else {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b74f8);
            }
        } else {
            goto L96_l;
        }
    L94_l:;
        ;
        v9 = (u32)g_00de1f64;
        v10 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
    L95_l:;
        ;
        strcat((s8 *)v10, (s8 *)v9);
    L96_l:;
        ;
        if (*(s8 *)(a1 + 21) >= v6) {
            if (*(s8 *)(a1 + 20) < v6 && *(s8 *)(a1 + 23) < v6 && *(s8 *)(a1 + 24) < v6 && *(s8 *)(a1 + 26) < v6) {
                if (a4 == 1) {
                    switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                    default:
                        strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                        break;
                    case 1:
                        break;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b74dc, (u32)g_00ad9c64);
                } else if (a4 != 2 && a4 != 3) {
                    switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                    case 1:
                        v7 = (u32)g_009b74d8;
                        v8 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                        goto L128_l;
                    default:
                        goto L129_l;
                    }
                } else {
                    switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                    default:
                        strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                        break;
                    case 1:
                        break;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009b74d0);
                }
            } else if (a4 == 1) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b74b4, (u32)g_00ad9c64);
            } else if (a4 != 2 && a4 != 3) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                case 1:
                    v7 = (u32)g_009b74b0;
                    v8 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
                    goto L128_l;
                default:
                    goto L129_l;
                }
            } else {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7484, (u32)g_00ad9c64);
            }
            v7 = (u32)g_00de1f64;
            v8 = (u32)(*(u8 (*)[2000])(whole_frame + 0));
        L128_l:;
            ;
            strcat((s8 *)v8, (s8 *)v7);
        }
    L129_l:;
        ;
        if (*(s8 *)(a1 + 15) < v6) {
            v6 = v6 - 1;
            switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
            case 1:
                if (v6 >= 10) {
                } else {
                    goto L134_l;
                }
                break;
            default:
                goto L134_l;
            }
        } else {
            v1 = strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1;
            memcpy((s32 *)a2, (s32 *)(u32)(*(u8 (*)[2000])(whole_frame + 0)), (v1 >> 2) * 4);
            v2 = (u32)(*(u8 (*)[2000])(whole_frame + 0)) + (v1 >> 2) * 4;
            v3 = a2 + (v1 >> 2) * 4;
            goto L190_l;
        }
    }
L134_l:;
    ;
    if (*(s8 *)(*(u8 (*)[2000])(whole_frame + 0)) == 0) {
        if (*(s8 *)(a1 + 20) >= 15) {
            *(s8 *)(a1 + 19) = 15;
        }
        if (a4 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7544, (u32)g_00ad9c64);
        } else if (a4 != 2 && a4 != 3) {
            switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
            case 1:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7544, (u32)g_00ad9c64);
                break;
            default:
                goto L147_l;
            }
        } else {
            switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1) {
            default:
                strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_009b7630);
                break;
            case 1:
                break;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7528);
        }
        strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 0)), (s8 *)g_00de1f64);
    }
L147_l:;
    ;
    v5 = 15;
    while (1) {
        strcpy((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_00ad9c64);
        v4 = a4;
        if (*(s8 *)(a1 + 23) >= 15) {
            if (a4 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b746c, (u32)g_00ad9c64);
            } else if (a4 == 2) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7464);
            } else {
                v4 = a4;
                if (a4 == 4) {
                    v4 = a4;
                    switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
                    case 1:
                        strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_009b760c);
                        v4 = a4;
                        goto L159_l;
                    default:
                        goto L159_l;
                    }
                } else {
                    goto L159_l;
                }
            }
            strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_00de1f64);
            v4 = a4;
        }
    L159_l:;
        ;
        if (*(s8 *)(a1 + 24) >= 15) {
            if (v4 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b744c, (u32)g_00ad9c64);
            } else if (v4 == 2) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7444);
            } else if (v4 == 4) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
                case 1:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_0098b3f0);
                    goto L170_l;
                default:
                    goto L170_l;
                }
            } else {
                goto L170_l;
            }
            strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_00de1f64);
            v4 = a4;
        }
    L170_l:;
        ;
        if (*(s8 *)(a1 + 25) >= 15) {
            if (v4 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7428, (u32)g_00ad9c64);
            } else if (v4 == 2) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
                default:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_009b7630);
                    break;
                case 1:
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b7420);
            } else if (v4 == 4) {
                switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
                case 1:
                    strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_009b75bc);
                    goto L181_l;
                default:
                    goto L181_l;
                }
            } else {
                goto L181_l;
            }
            strcat((s8 *)(*(u8 (*)[2000])(whole_frame + 2512)), (s8 *)g_00de1f64);
            v4 = a4;
        }
    L181_l:;
        ;
        v5 = v5 - 1;
        switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
        case 1:
            if (v5 < 10) {
            L183_l:;
                ;
                v4 = a4;
                goto L184_l;
            }
            break;
        default:
            goto L184_l;
        }
    }
    goto L183_l;
L184_l:;
    ;
    if (v4 == 2) {
        switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
        default:
            fn_00944c9f(a2, (u32)g_009a3d8c, (u32)(*(u8 (*)[2000])(whole_frame + 0)), (u32)(*(u8 (*)[2000])(whole_frame + 2512)));
            return 1;
        case 1:
            break;
        }
    }
    switch (strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 2512))) + 1) {
    default:
        fn_00944c9f(a2, (u32)g_0098f0b8, (u32)(*(u8 (*)[2000])(whole_frame + 0)), (u32)(*(u8 (*)[2000])(whole_frame + 2512)));
        return 1;
    case 1:
        v1 = strlen((s8 *)(*(u8 (*)[2000])(whole_frame + 0))) + 1;
        memcpy((s32 *)a2, (s32 *)(u32)(*(u8 (*)[2000])(whole_frame + 0)), (v1 >> 2) * 4);
        v2 = (u32)(*(u8 (*)[2000])(whole_frame + 0)) + (v1 >> 2) * 4;
        v3 = a2 + (v1 >> 2) * 4;
        break;
    }
L190_l:;
    ;
    memcpy((s32 *)v3, (s32 *)v2, v1 & 3);
    return 1;
}
