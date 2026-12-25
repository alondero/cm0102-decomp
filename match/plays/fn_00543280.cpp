#include "match.h"

extern "C" s8 g_009cc270;
extern "C" s32 g_00ae2a60;
struct T {
    s32 fn_005afde0(s32);
    s8 fn_005b02f0(s32);
};

s8 fn_00543280(s32 a1, s32 a2, s8 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (a1 != 0 && a2 != 0) {
        v10 = g_00ae2a60;
        if (v10 != 0 && g_009cc270 != 0) {
            v9 = ((T *)v10)->fn_005afde0(a1);
            if (v9 != 0) {
                v7 = ((T *)v9)->fn_005b02f0(a2);
                if (v7 != 3) {
                    if (v7 == 2) {
                        if (a3 != 1 && a3 != 17 && a3 != 21 && a3 != 26 && a3 != 27) {
                            v8 = *(s32 *)a2 % 4;
                            switch (v8) {
                            default:
                                v1 = a3 + 3;
                                v5 = v1 & 0x80000001u;
                                if (v5 < 0) {
                                    switch (v5 - 1 | 0xfffffffeu) {
                                    default:
                                        goto L47_l;
                                    case -1:
                                        goto L48_l;
                                    }
                                } else {
                                    if (v5 != 0) {
                                        goto L47_l;
                                    }
                                    goto L48_l;
                                }
                                break;
                            case 2:
                                v1 = a3 + 2;
                                break;
                            case 1:
                                v1 = a3 + 1;
                                break;
                            case 0:
                                if (a3 % 2 != 0 && (a3 + 1) % 3 != 0) {
                                    return 0;
                                }
                                goto L48_l;
                            }
                            v4 = v1 & 0x80000001u;
                            if (v4 < 0) {
                                v2 = v4 - 1 | 0xfffffffeu;
                            } else {
                                if (v4 != 0) {
                                    goto L47_l;
                                }
                                goto L48_l;
                            }
                        } else {
                            goto L48_l;
                        }
                    } else if (v7 == 1) {
                        if (a3 != v7 && a3 != 17 && a3 != 21 && a3 != 26 && a3 != 27) {
                            v6 = *(s32 *)a2 % 4;
                            switch (v6) {
                            default:
                                v1 = a3 + 3;
                                v3 = v1 & 0x80000003u;
                                if (v3 < 0) {
                                } else {
                                    if (v3 != 0) {
                                        goto L47_l;
                                    }
                                    goto L48_l;
                                }
                                break;
                            case 2:
                                v1 = a3 + 2;
                                v3 = v1 & 0x80000003u;
                                if (v3 < 0) {
                                } else {
                                    if (v3 != 0) {
                                        goto L47_l;
                                    }
                                    goto L48_l;
                                }
                                break;
                            case 1:
                                v1 = a3 + 1;
                                if (v1 % 4 != 0) {
                                    goto L47_l;
                                }
                                goto L48_l;
                            case 0:
                                if (a3 % 4 != 0 && (a3 + 1) % 3 != 0) {
                                    goto L51_l;
                                }
                                goto L48_l;
                            }
                            v2 = v3 - 1 | 0xfffffffcu;
                        } else {
                            goto L48_l;
                        }
                    } else {
                        goto L51_l;
                    }
                    switch (v2) {
                    case -1:
                        goto L48_l;
                    }
                L47_l:;
                    ;
                    if (v1 % 3 == 0) {
                        goto L48_l;
                    }
                L51_l:;
                    ;
                    return 0;
                }
            }
        }
    }
L48_l:;
    ;
    return 1;
}
