#include "match.h"


extern "C" u32 fn_0095128c(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    while (1) {
        if (*(s8 *)a1 == 59) {
            a1 = a1 + 1;
        } else {
            break;
        }
    }
    v3 = a3 - 1;
    if (v3 != 0) {
        v2 = *(s8 *)a1;
        if (v2 != 0) {
            v1 = a1;
            do {
                if (v2 == 59) {
                    break;
                }
                if (v2 != 34) {
                    *(s8 *)a2 = v2;
                    a2 = a2 + 1;
                    v1 = v1 + 1;
                    v3 = v3 - 1;
                    if (v3 != 0) {
                    } else {
                        goto L19_l;
                    }
                } else {
                    v1 = v1 + 1;
                    while (1) {
                        v4 = *(s8 *)v1;
                        if (v4 != 0 && v4 != 34) {
                            *(s8 *)a2 = v4;
                            a2 = a2 + 1;
                            v1 = v1 + 1;
                            v3 = v3 - 1;
                            if (v3 != 0) {
                            } else {
                                goto L19_l;
                            }
                        } else {
                            break;
                        }
                    }
                    if (*(s8 *)v1 != 0) {
                        v1 = v1 + 1;
                    }
                }
                v2 = *(s8 *)v1;
            } while (v2 != 0);
            goto L17_l;
        L19_l:;
            ;
            a1 = v1;
            goto L21_l;
        }
        v1 = a1;
    L17_l:;
        ;
        while (1) {
            if (*(s8 *)v1 == 59) {
                v1 = v1 + 1;
            } else {
                break;
            }
        }
    } else {
        v1 = a1;
    }
L21_l:;
    ;
    *(s8 *)a2 = 0;
    return a1 - v1 != 0 ? v1 : 0;
}
