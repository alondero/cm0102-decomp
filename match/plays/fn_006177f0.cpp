#include "match.h"

extern "C" s32 g_009cfa08;
extern "C" s32 g_009cfa0c;
extern "C" s32 g_009cfa10;
extern "C" s32 g_009cfa14;
extern "C" s32 g_009cfa18;
extern "C" u8 g_009d082c[];
extern "C" u8 g_009d083c[];
extern "C" u8 g_009d084c[];
extern "C" u8 g_009d085c[];
extern "C" u8 g_009d086c[];
extern "C" u8 g_009d0878[];
extern "C" u8 g_009d0884[];
extern "C" u8 g_009d0890[];
extern "C" u8 g_009d089c[];
extern "C" u8 g_009d08ac[];
extern "C" u8 g_009d08bc[];
extern "C" u8 g_009d08cc[];
extern "C" u8 g_009d0ab4[];
extern "C" u8 g_009d0ac4[];
extern "C" u8 g_009d0ad4[];
extern "C" u8 g_009d0ae4[];
extern "C" u8 g_009d0b2c[];
extern "C" u8 g_009d0b38[];
extern "C" u8 g_009d0b44[];
extern "C" u8 g_009d0b50[];
extern "C" u8 g_009d0b5c[];
extern "C" u8 g_009d0b70[];
extern "C" u8 g_009d0b84[];
extern "C" u8 g_009d0b94[];
extern "C" u8 g_009d0d08[];
extern "C" u8 g_009d0d14[];
extern "C" u8 g_009d0d20[];
extern "C" u8 g_009d0d2c[];
extern "C" u8 g_009d0d38[];
extern "C" u8 g_009d0d44[];
extern "C" u8 g_009d0de0[];
extern "C" u8 g_009d0df0[];
extern "C" u8 g_009d0e00[];
extern "C" u8 g_009d0e10[];
extern "C" u8 g_009d0e50[];
extern "C" u8 g_009d0e5c[];
extern "C" u8 g_009d0e68[];
extern "C" u8 g_009d0e74[];
extern "C" u8 g_009d0e80[];
extern "C" u8 g_009d0e90[];
extern "C" u8 g_009d0ea0[];
extern "C" u8 g_009d0eb0[];
extern "C" u8 g_009d1010[];
extern "C" u8 g_009d101c[];
extern "C" u8 g_009d1028[];
extern "C" u8 g_009d1034[];
extern "C" u8 g_009d1040[];
extern "C" u8 g_009d104c[];
extern "C" u8 g_009d1058[];
extern "C" u8 g_009d1064[];
extern "C" u8 g_009e20c4[];
extern "C" u8 g_009e20cc[];
extern "C" u8 g_009e20d4[];
extern "C" u8 g_009e20e0[];
extern "C" u8 g_009e20ec[];
extern "C" u8 g_009e20f4[];
extern "C" u8 g_009e20fc[];
extern "C" u8 g_009e2108[];
extern "C" u8 g_009e2114[];
extern "C" u8 g_009e2120[];
s8 fn_00545a60(s32, s32);
s32 fn_0066f4d0();
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_006177f0(s32 a1, s32 a2, s16 a3, s32 a4)
{
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    *(s8 *)a2 = 0;
    if (a1 != 0 && a2 != 0 && a3 >= 50) {
        if ((s8)a4 == 0) {
            v7 = a1 + 35;
        } else {
            v11 = fn_0066f4d0();
            if (v11 == 9) {
                v8 = fn_00545a60(a4, v11);
                v10 = *(s32 *)a1;
                if (v10 == g_009cfa08) {
                    if (v8 == 0) {
                        v1 = (u32)g_009d1064;
                        goto L163_l;
                    }
                    if (v8 == 1) {
                        v7 = (u32)g_009d104c;
                        goto L74_l;
                    }
                    if (v8 == 2) {
                        v1 = (u32)g_009d0d44;
                        goto L163_l;
                    }
                    v7 = (u32)g_009d0d38;
                    goto L74_l;
                }
                if (v10 == g_009cfa0c) {
                    if (v8 == 0) {
                        v1 = (u32)g_009d0d2c;
                        goto L163_l;
                    }
                    if (v8 == 1) {
                        v7 = (u32)g_009d0d20;
                        goto L74_l;
                    }
                    if (v8 != 2) {
                        goto L73_l;
                    }
                } else {
                    if (v10 == g_009cfa10) {
                        if (v8 == 0) {
                            v1 = (u32)g_009e2120;
                            goto L163_l;
                        }
                        if (v8 == 1) {
                            strcpy((s8 *)a2, (s8 *)g_009e2114);
                            return 1;
                        }
                        if (v8 == 2) {
                            v1 = (u32)g_009e2108;
                            goto L163_l;
                        }
                        strcpy((s8 *)a2, (s8 *)g_009e20fc);
                        return 1;
                    }
                    if (v10 == g_009cfa14) {
                        if (v8 == 0) {
                            v1 = (u32)g_009d0b94;
                            goto L163_l;
                        }
                        if (v8 == 1) {
                            strcpy((s8 *)a2, (s8 *)g_009d0b84);
                            return 1;
                        }
                        if (v8 == 2) {
                            v1 = (u32)g_009d0b70;
                            goto L163_l;
                        }
                        strcpy((s8 *)a2, (s8 *)g_009d0b5c);
                        return 1;
                    }
                    if (v10 == g_009cfa18) {
                        if (v8 == 0) {
                            v1 = (u32)g_009d0b50;
                            goto L163_l;
                        }
                        if (v8 == 1) {
                            strcpy((s8 *)a2, (s8 *)g_009d0b44);
                            return 1;
                        }
                        if (v8 == 2) {
                            v1 = (u32)g_009d0b38;
                            goto L163_l;
                        }
                        strcpy((s8 *)a2, (s8 *)g_009d0b2c);
                        return 1;
                    }
                    if (v8 == 0) {
                        v1 = (u32)g_009d0ae4;
                        goto L163_l;
                    }
                    if (v8 == 1) {
                        strcpy((s8 *)a2, (s8 *)g_009d0ad4);
                        return 1;
                    }
                    if (v8 == 2) {
                        v1 = (u32)g_009d0ac4;
                        goto L163_l;
                    }
                    strcpy((s8 *)a2, (s8 *)g_009d0ab4);
                    return 1;
                }
            } else {
                v9 = fn_0066f4d0();
                if (v9 == 5) {
                    v5 = fn_00545a60(a4, v9);
                    v6 = *(s32 *)a1;
                    if (v6 == g_009cfa08) {
                        if (v5 == 0) {
                            v1 = (u32)g_009d1064;
                            goto L163_l;
                        }
                        if (v5 == 1) {
                            strcpy((s8 *)a2, (s8 *)g_009d1064);
                            return 1;
                        }
                        if (v5 == 2) {
                            v1 = (u32)g_009d104c;
                            goto L163_l;
                        }
                        if (v5 == 3) {
                            strcpy((s8 *)a2, (s8 *)g_009d0d44);
                            return 1;
                        }
                        v1 = (u32)g_009d0d38;
                        goto L163_l;
                    }
                    if (v6 == g_009cfa0c) {
                        if (v5 == 0) {
                            strcpy((s8 *)a2, (s8 *)g_009d0d2c);
                            return 1;
                        }
                        if (v5 == 1) {
                            v1 = (u32)g_009d0d2c;
                            goto L163_l;
                        }
                        if (v5 == 2) {
                            strcpy((s8 *)a2, (s8 *)g_009d0d20);
                            return 1;
                        }
                        if (v5 != 3) {
                            goto L73_l;
                        }
                    } else {
                        if (v6 == g_009cfa10) {
                            if (v5 == 0) {
                                v1 = (u32)g_009e20f4;
                                goto L163_l;
                            }
                            if (v5 == 1) {
                                strcpy((s8 *)a2, (s8 *)g_009e20f4);
                                return 1;
                            }
                            if (v5 == 2) {
                                v1 = (u32)g_009e20ec;
                                goto L163_l;
                            }
                            if (v5 == 3) {
                                strcpy((s8 *)a2, (s8 *)g_009e20e0);
                                return 1;
                            }
                            v1 = (u32)g_009e20d4;
                            goto L163_l;
                        }
                        if (v6 == g_009cfa14) {
                            if (v5 == 0) {
                                strcpy((s8 *)a2, (s8 *)g_009d08cc);
                                return 1;
                            }
                            if (v5 == 1) {
                                v1 = (u32)g_009d08cc;
                                goto L163_l;
                            }
                            if (v5 == 2) {
                                strcpy((s8 *)a2, (s8 *)g_009d08bc);
                                return 1;
                            }
                            if (v5 == 3) {
                                v1 = (u32)g_009d08ac;
                                goto L163_l;
                            }
                            strcpy((s8 *)a2, (s8 *)g_009d089c);
                            return 1;
                        }
                        if (v6 == g_009cfa18) {
                            if (v5 == 0) {
                                v1 = (u32)g_009d0890;
                                goto L163_l;
                            }
                            if (v5 == 1) {
                                strcpy((s8 *)a2, (s8 *)g_009d0890);
                                return 1;
                            }
                            if (v5 == 2) {
                                v1 = (u32)g_009d0884;
                                goto L163_l;
                            }
                            if (v5 == 3) {
                                strcpy((s8 *)a2, (s8 *)g_009d0878);
                                return 1;
                            }
                            v1 = (u32)g_009d086c;
                            goto L163_l;
                        }
                        if (v5 == 0) {
                            strcpy((s8 *)a2, (s8 *)g_009d085c);
                            return 1;
                        }
                        if (v5 == 1) {
                            v1 = (u32)g_009d085c;
                            goto L163_l;
                        }
                        if (v5 == 2) {
                            strcpy((s8 *)a2, (s8 *)g_009d084c);
                            return 1;
                        }
                        if (v5 == 3) {
                            v1 = (u32)g_009d083c;
                            goto L163_l;
                        }
                        strcpy((s8 *)a2, (s8 *)g_009d082c);
                        return 1;
                    }
                } else {
                    v4 = fn_0066f4d0();
                    if (v4 == 4) {
                        v2 = fn_00545a60(a4, v4);
                        v3 = *(s32 *)a1;
                        if (v3 == g_009cfa08) {
                            if (v2 == 0) {
                                v1 = (u32)g_009d1064;
                                goto L163_l;
                            }
                            if (v2 == 1) {
                                strcpy((s8 *)a2, (s8 *)g_009d1058);
                                return 1;
                            }
                            if (v2 == 2) {
                                v1 = (u32)g_009d104c;
                                goto L163_l;
                            }
                            strcpy((s8 *)a2, (s8 *)g_009d1040);
                            return 1;
                        }
                        if (v3 == g_009cfa0c) {
                            if (v2 == 0) {
                                v1 = (u32)g_009d1034;
                                goto L163_l;
                            }
                            if (v2 == 1) {
                                strcpy((s8 *)a2, (s8 *)g_009d1028);
                                return 1;
                            }
                            if (v2 == 2) {
                                v1 = (u32)g_009d101c;
                                goto L163_l;
                            }
                            strcpy((s8 *)a2, (s8 *)g_009d1010);
                            return 1;
                        }
                        if (v3 == g_009cfa10) {
                            if (v2 == 0) {
                                v1 = (u32)g_009e20f4;
                                goto L163_l;
                            }
                            if (v2 == 1) {
                                strcpy((s8 *)a2, (s8 *)g_009e20cc);
                                return 1;
                            }
                            if (v2 == 2) {
                                v1 = (u32)g_009e20ec;
                                goto L163_l;
                            }
                            strcpy((s8 *)a2, (s8 *)g_009e20c4);
                            return 1;
                        }
                        if (v3 == g_009cfa14) {
                            if (v2 == 0) {
                                v1 = (u32)g_009d0eb0;
                                goto L163_l;
                            }
                            if (v2 == 1) {
                                strcpy((s8 *)a2, (s8 *)g_009d0ea0);
                                return 1;
                            }
                            if (v2 == 2) {
                                v1 = (u32)g_009d0e90;
                                goto L163_l;
                            }
                            strcpy((s8 *)a2, (s8 *)g_009d0e80);
                            return 1;
                        }
                        if (v3 == g_009cfa18) {
                            if (v2 == 0) {
                                v1 = (u32)g_009d0e74;
                                goto L163_l;
                            }
                            if (v2 == 1) {
                                strcpy((s8 *)a2, (s8 *)g_009d0e68);
                                return 1;
                            }
                            if (v2 == 2) {
                                v1 = (u32)g_009d0e5c;
                                goto L163_l;
                            }
                            strcpy((s8 *)a2, (s8 *)g_009d0e50);
                            return 1;
                        }
                        if (v2 == 0) {
                            v1 = (u32)g_009d0e10;
                            goto L163_l;
                        }
                        if (v2 == 1) {
                            strcpy((s8 *)a2, (s8 *)g_009d0e00);
                            return 1;
                        }
                        if (v2 == 2) {
                            v1 = (u32)g_009d0df0;
                            goto L163_l;
                        }
                        strcpy((s8 *)a2, (s8 *)g_009d0de0);
                        return 1;
                    }
                    v1 = a1 + 35;
                    goto L163_l;
                }
            }
            v1 = (u32)g_009d0d14;
            goto L163_l;
        L73_l:;
            ;
            v7 = (u32)g_009d0d08;
            goto L74_l;
        L163_l:;
            ;
            strcpy((s8 *)a2, (s8 *)v1);
            return 1;
        }
    L74_l:;
        ;
        strcpy((s8 *)a2, (s8 *)v7);
        return 1;
    }
    return 0;
}
