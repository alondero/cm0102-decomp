#include "match.h"

extern "C" s32 g_009cf244;
extern "C" s32 g_009cf2c0;
extern "C" s32 g_009cf408;
extern "C" s32 g_009cf4a8;
struct T {
    u16 fn_007c6930(s32, s8);
};

u16 T::fn_007c6930(s32 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v6 = *(s32 *)(a1 + 26);
    if (v6 == 0) {
        return 0;
    }
    v7 = *(s32 *)v6;
    v5 = g_009cf4a8;
    v4 = g_009cf408;
    v3 = g_009cf2c0;
    if (v7 == v5) {
        if (a2 == 22) {
            goto L9_l;
        }
    } else if (v7 == v4) {
        if (a2 == 30) {
            goto L9_l;
        }
    } else {
        if (v7 == v3) {
            if (a2 != 22) {
                if (a2 == 30) {
                    goto L9_l;
                }
                goto L18_l;
            }
            goto L9_l;
        }
        if (v7 == g_009cf244 && a2 == 7) {
            return 1000;
        }
        goto L18_l;
    }
    if (a2 != 32) {
        goto L18_l;
    }
L9_l:;
    ;
    return 500;
L18_l:;
    ;
    if (*(s8 *)(v6 + 120) != a2) {
        if (*(s8 *)(v6 + 121) == a2) {
            return 300;
        }
        v1 = *(s32 *)(a1 + 30);
        if (v1 == 0) {
            return 0;
        }
        v2 = *(s32 *)v1;
        if (v2 == v5) {
            if (a2 == 22) {
                goto L30_l;
            }
        } else if (v2 == v4) {
            if (a2 == 30) {
                goto L30_l;
            }
        } else {
            if (v2 == v3) {
                if (a2 != 22) {
                    if (a2 == 30) {
                        goto L30_l;
                    }
                    goto L38_l;
                }
                goto L30_l;
            }
            if (v2 == g_009cf244 && a2 == 7) {
                goto L9_l;
            }
            goto L38_l;
        }
        if (a2 != 32) {
            goto L38_l;
        }
    L30_l:;
        ;
        return 300;
    L38_l:;
        ;
        if (*(s8 *)(v1 + 120) != a2) {
            return *(s8 *)(v1 + 121) == a2 ? 100 : 0;
        }
        goto L30_l;
    }
    goto L9_l;
}
