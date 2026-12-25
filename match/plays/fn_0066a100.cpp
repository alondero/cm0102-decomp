#include "match.h"

extern "C" s32 g_00b63d5c;
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d64[];
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_0066a100(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    v6 = *(s8 *)a1;
    v3 = *(s8 *)a2;
    v5 = v6 * 72;
    v8 = *(s32 *)((u32)g_00b63d64 + v5);
    v4 = *(s32 *)((u32)g_00b63d60 + v5);
    v2 = v3 * 72;
    v7 = (u32)g_00b63d64 + v2;
    v1 = (u32)g_00b63d60 + v2;
    if (v4 == 0 && v8 == 0) {
        if (*(s32 *)v1 != 0 || *(s32 *)v7 != 0) {
            return -1;
        }
    } else {
        if (*(s32 *)v1 == 0 && *(s32 *)v7 == 0) {
            return 1;
        }
        if (v4 == 0) {
            if (v8 == 0) {
                if (*(s32 *)v1 == 0) {
                    if (*(s32 *)v7 == 0) {
                        goto L16_l;
                    }
                    goto L36_l;
                }
                goto L35_l;
            }
        } else if (v8 == 0) {
            goto L35_l;
        }
        if (*(s32 *)v7 == 0) {
            return -1;
        }
        if (v8 != 0) {
            return fn_0090c1d0(v8 + 4, *(s32 *)v7 + 4, 1, 0);
        }
    L35_l:;
        ;
        if (*(s32 *)v7 == 0) {
            if (v4 != 0 && *(s32 *)v1 != 0) {
                if (g_00b63d5c != 0) {
                    return fn_0090c1d0(v4 + 56, *(s32 *)v1 + 56, 1, 0);
                }
                return fn_0090c1d0(v4 + 4, *(s32 *)v1 + 4, 1, 0);
            }
            goto L43_l;
        }
    L36_l:;
        ;
        return 1;
    }
L16_l:;
    ;
    if (v6 == 0) {
        if (v3 == 1) {
            return -1;
        }
        if (v3 == 2) {
            return -1;
        }
    } else if (v6 == 1) {
        if (v3 == 2) {
            return -1;
        }
        if (v3 == 0) {
            return 1;
        }
    } else if (v6 == 2) {
        if (v3 == 0) {
            return 1;
        }
        if (v3 == 1) {
            return 1;
        }
    }
L43_l:;
    ;
    return 0;
}
