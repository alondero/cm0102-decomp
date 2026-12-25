#include "match.h"


extern "C" s32 fn_0094c3b0(s32 a1, s32 a2)
{
    s8 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u32 v7;
    v4 = a1;
    v6 = a1;
    if ((a1 & 3) != 0) {
        do {
            v4 = v6 + 1;
            if (*(s8 *)v6 == 0) {
                goto L9_l;
            }
            v6 = v4;
        } while ((v4 & 3) != 0);
    }
    while (1) {
        v5 = v4 + 4;
        if (((~*(s32 *)v4 ^ *(s32 *)v4 + 0x7efefeff) & 0x81010100u) != 0) {
            v7 = *(u32 *)v4;
            if ((s8)v7 != 0) {
                if ((s8)(v7 >> 8) != 0) {
                    if ((v7 & 0xff0000) != 0) {
                        v4 = v5;
                        if ((v7 & 0xff000000u) != 0) {
                            v4 = v5;
                        } else {
                            break;
                        }
                    } else {
                        v4 = v5 - 2;
                        goto L13_l;
                    }
                } else {
                    v4 = v5 - 3;
                    goto L13_l;
                }
            } else {
                goto L13_l;
            }
        } else {
            v4 = v5;
        }
    }
L9_l:;
    ;
    v4 = v4 - 1;
L13_l:;
    ;
    if ((a2 & 3) != 0) {
        do {
            v1 = *(s8 *)a2;
            a2 = a2 + 1;
            if (v1 == 0) {
                goto L27_l;
            }
            *(s8 *)v4 = v1;
            v4 = v4 + 1;
        } while ((a2 & 3) != 0);
    }
    while (1) {
        v2 = *(u32 *)a2;
        v1 = v2;
        v3 = a2 + 4;
        if (((~*(s32 *)a2 ^ *(s32 *)a2 + 0x7efefeff) & 0x81010100u) != 0) {
            if ((s8)v2 != 0) {
                if ((s8)(v2 >> 8) != 0) {
                    if ((v2 & 0xff0000) != 0) {
                        if ((v2 & 0xff000000u) != 0) {
                        } else {
                            *(s32 *)v4 = v2;
                            return a1;
                        }
                    } else {
                        *(s16 *)v4 = v2;
                        *(s8 *)(v4 + 2) = 0;
                        return a1;
                    }
                } else {
                    *(s16 *)v4 = v2;
                    return a1;
                }
            } else {
                break;
            }
        }
        *(s32 *)v4 = v2;
        v4 = v4 + 4;
        a2 = v3;
    }
L27_l:;
    ;
    *(s8 *)v4 = v1;
    return a1;
}
