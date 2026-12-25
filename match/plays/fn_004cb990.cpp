#include "match.h"

struct T {
    u32 fn_004cb990(s8, s32);
};

u32 T::fn_004cb990(s8 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    u32 v9;
    v9 = a1 - 6;
    switch ((s32)v9) {
    case 0:
        if (a2 != 0) {
            v8 = *(s8 *)(a2 + 24);
            if (v8 >= 30 && (*(s32 *)(a2 + 105) != 0 || v8 > 36 || *(s8 *)(a2 + 87) < 10 && *(s8 *)(*(s32 *)(a2 + 97) + 47) >= 12)) {
                goto L14_l;
            }
        } else {
            goto L45_l;
        }
        break;
    case 2:
        if (a2 != 0) {
            v5 = *(s8 *)(a2 + 24);
            if (v5 >= 30 && (*(s32 *)(a2 + 105) != 0 || v5 > 36 || *(s8 *)(*(s32 *)(a2 + 97) + 47) >= 12 && *(s8 *)(a2 + 87) < 10)) {
                v4 = *(s8 *)(a2 + 61);
                if (v4 != 5 && v4 != 10) {
                    return 1;
                }
            }
        } else {
            goto L45_l;
        }
        break;
    case 3:
        if (a2 != 0) {
            v1 = *(s32 *)(a2 + 105);
            if (v1 != 0) {
                v6 = 9;
                if (*(s8 *)(a2 + 24) >= 28) {
                    v6 = 9;
                    if (*(s8 *)(a2 + 61) == 9) {
                        return 1;
                    }
                    goto L43_l;
                }
                goto L43_l;
            }
            goto L45_l;
        }
        goto L45_l;
    case 5:
        if (a2 != 0 && *(s32 *)(a2 + 97) != 0) {
            return 1;
        }
        goto L45_l;
    case 7:
    case 9:
        if (a2 != 0) {
            v2 = *(s32 *)(a2 + 97);
            if (v2 != 0) {
                if (*(s32 *)(a2 + 105) == 0) {
                    v3 = *(s8 *)(a2 + 24);
                    if (v3 <= 34) {
                        if (v3 >= 30 && *(s8 *)(v2 + 47) >= 12) {
                            return 1;
                        }
                        goto L45_l;
                    }
                    goto L14_l;
                }
                goto L14_l;
            }
            goto L45_l;
        }
        goto L45_l;
    case 4:
        if (a2 != 0) {
            v1 = *(s32 *)(a2 + 105);
            v6 = 10;
            if (v1 != 0) {
                if (*(s8 *)(a2 + 61) != 10 && *(s8 *)(a2 + 40) != 10) {
                    goto L43_l;
                }
                goto L14_l;
            }
            goto L45_l;
        }
        goto L45_l;
    default:
        goto L45_l;
    }
    if (*(s32 *)(a2 + 105) != 0) {
        v7 = *(s8 *)(a2 + 61);
        if (v7 != 8 && v7 != 6) {
            if (v7 != 5) {
                goto L45_l;
            }
        }
    } else {
        goto L45_l;
    }
L14_l:;
    ;
    return 1;
L43_l:;
    ;
    if (v1 != 0) {
        if (*(s8 *)(a2 + 61) == (s8)v6) {
            goto L14_l;
        }
    }
L45_l:;
    ;
    return 0;
}
