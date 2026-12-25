#include "match.h"


extern "C" s32 fn_009466d0(s32 a1, s32 a2, u32 a3)
{
    u8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    s32 v8;
    s8 v9;
    if (a3 != 0) {
        v6 = a1;
        if ((a2 & 3) == 0) {
            v5 = a3 >> 2;
            v6 = a1;
            v8 = a2;
            if (v5 == 0) {
                v6 = a1;
                goto L9_l;
            }
            goto L21_l;
        }
        while (1) {
            v9 = *(s8 *)a2;
            a2 = a2 + 1;
            *(s8 *)v6 = v9;
            v6 = v6 + 1;
            a3 = a3 - 1;
            if (a3 != 0) {
                if (v9 != 0) {
                    if ((a2 & 3) == 0) {
                        break;
                    }
                } else {
                    if ((v6 & 3) != 0) {
                        do {
                            *(s8 *)v6 = v9;
                            v6 = v6 + 1;
                            a3 = a3 - 1;
                            if (a3 == 0) {
                                goto L34_l;
                            }
                        } while ((v6 & 3) != 0);
                    }
                    v3 = a3;
                    v4 = a3 >> 2;
                    if (v4 == 0) {
                        goto L16_l;
                    }
                    goto L31_l;
                }
            } else {
                goto L11_l;
            }
        }
        v5 = a3 >> 2;
        v8 = a2;
        if (v5 != 0) {
            goto L21_l;
        }
    L8_l:;
        ;
        a3 = a3 & 3;
        if (a3 == 0) {
            goto L11_l;
        }
    L9_l:;
        ;
        do {
            v9 = *(s8 *)a2;
            a2 = a2 + 1;
            *(s8 *)v6 = v9;
            v6 = v6 + 1;
            if (v9 == 0) {
                goto L17_l;
            }
            a3 = a3 - 1;
        } while (a3 != 0);
    L11_l:;
        ;
        return a1;
    L16_l:;
        ;
        *(s8 *)v6 = v9;
        v6 = v6 + 1;
    L17_l:;
        ;
        a3 = a3 - 1;
        if (a3 == 0) {
            goto L19_l;
        }
        goto L16_l;
    L21_l:;
        ;
        while (1) {
            v3 = a3;
            v2 = a3;
            v7 = *(u32 *)v8;
            a2 = v8 + 4;
            if (((~*(s32 *)v8 ^ *(s32 *)v8 + 0x7efefeff) & 0x81010100u) != 0) {
                if ((s8)v7 != 0) {
                    if ((s8)(v7 >> 8) != 0) {
                        if ((v7 & 0xff0000) != 0) {
                            if ((v7 & 0xff000000u) == 0) {
                                break;
                            }
                        } else {
                            *(s32 *)v6 = (u16)v7;
                            goto L30_l;
                        }
                    } else {
                        *(s32 *)v6 = (u8)v7;
                        goto L30_l;
                    }
                } else {
                    *(s32 *)v6 = 0;
                    goto L30_l;
                }
            }
            *(s32 *)v6 = v7;
            v6 = v6 + 4;
            v5 = v5 - 1;
            v8 = a2;
            if (v5 == 0) {
                goto L8_l;
            }
        }
        *(s32 *)v6 = v7;
    L30_l:;
        ;
        v6 = v6 + 4;
        v9 = 0;
        v4 = v5 - 1;
        if (v4 == 0) {
            goto L33_l;
        }
    L31_l:;
        ;
        v9 = 0;
        do {
            *(s32 *)v6 = 0;
            v6 = v6 + 4;
            v4 = v4 - 1;
            v2 = v3;
        } while (v4 != 0);
    L33_l:;
        ;
        v1 = v2 & 3;
        a3 = v1;
        if (v1 != 0) {
            goto L16_l;
        }
    L34_l:;
        ;
        return a1;
    }
L19_l:;
    ;
    return a1;
}
