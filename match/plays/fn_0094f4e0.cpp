#include "match.h"


extern "C" s32 fn_0094f4e0(s32 a1, s32 a2)
{
    u16 v1;
    u8 v2;
    s16 v3;
    u8 v4;
    u8 v5;
    u8 v6;
    u8 v7;
    s32 v8;
    u32 v9;
    s8 v10;
    u32 v11;
    s8 v12;
    u8 v13;
    u8 v14;
    s32 v15;
    u8 v16;
    if ((a1 & 3) != 0) {
        if ((a1 & 1) != 0) {
            v5 = *(u8 *)a1;
            a1 = a1 + 1;
            v6 = *(u8 *)a2;
            if (v5 != v6) {
                return v5 < v6 ? -1 : 1;
            }
            a2 = a2 + 1;
            if ((s8)(v5 | v5) == 0) {
                goto L10_l;
            }
            if ((a1 & 2) == 0) {
                goto L1_l;
            }
        }
        v1 = *(u16 *)a1;
        a1 = a1 + 2;
        v4 = *(u8 *)a2;
        if ((s8)v1 != (s8)v4) {
            return (u8)v1 < v4 ? -1 : 1;
        }
        if ((s8)(v1 | v1) == 0) {
            goto L10_l;
        }
        v3 = v1 >> 8;
        v2 = *(u8 *)(a2 + 1);
        if ((s8)v3 != (s8)v2) {
            return (u8)v3 < v2 ? -1 : 1;
        }
        if ((s8)(v1 >> 8 | v1 >> 8) == 0) {
            goto L10_l;
        }
        a2 = a2 + 2;
    }
L1_l:;
    ;
    while (1) {
        v11 = *(u32 *)a1;
        v16 = *(u8 *)a2;
        if ((s8)v11 == (s8)v16) {
            v12 = v11 | v11;
            if (v12 != 0) {
                v15 = v11 >> 8;
                v14 = *(u8 *)(a2 + 1);
                if ((s8)v15 == (s8)v14) {
                    v10 = v11 >> 8 | v11 >> 8;
                    if (v10 != 0) {
                        v9 = ((u8)v12 & 0xffff00ffu | (u8)v10 << 8) >> 16;
                        v13 = *(u8 *)(a2 + 2);
                        if ((s8)v9 == (s8)v13) {
                            if ((s8)(v9 | v9) != 0) {
                                v8 = v9 >> 8;
                                v7 = *(u8 *)(a2 + 3);
                                if ((s8)v8 == (s8)v7) {
                                    a2 = a2 + 4;
                                    a1 = a1 + 4;
                                    if ((s8)(v9 >> 8 | v9 >> 8) == 0) {
                                        break;
                                    }
                                } else {
                                    return (u8)v8 < v7 ? -1 : 1;
                                }
                            } else {
                                break;
                            }
                        } else {
                            return (u8)v9 < v13 ? -1 : 1;
                        }
                    } else {
                        break;
                    }
                } else {
                    return (u8)v15 < v14 ? -1 : 1;
                }
            } else {
                break;
            }
        } else {
            return (u8)v11 < v16 ? -1 : 1;
        }
    }
L10_l:;
    ;
    return 0;
}
