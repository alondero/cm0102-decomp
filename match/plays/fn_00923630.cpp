#include "match.h"

extern "C" s32 g_00ae2a38;
extern "C" s16 g_00ae2c90;
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b63d99[];
extern "C" u8 g_00b63d9b[];
s32 fn_00669360(s32);
s32 fn_0090cfc0(s32);
struct T {
    s8 fn_005986b0();
    s32 fn_005a0590(s32);
    void fn_00923010(s32, s32);
    u32 fn_00923630(u32);
};

u32 T::fn_00923630(u32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s16 v8;
    v2 = *(s32 *)&a1;
    v1 = *(s32 *)(v2 + 24);
    if (v1 != 0 && *(s32 *)(v1 + 56) != 0 && *(s32 *)(v1 + 60) != 0) {
        v1 = *(s32 *)(v2 + 20);
        if (v1 != 0) {
            v1 = *(s32 *)(v2 + 28);
            if (*(s32 *)(v1 + 87) != 0) {
                if (v1 != 0) {
                    v1 = fn_00669360(v1);
                } else {
                    v1 = 255;
                }
                v7 = *(s32 *)(v2 + 28);
                if (*(s32 *)(v2 + 20) == *(s32 *)(v7 + 87) && *(s8 *)(*(s32 *)(v2 + 24) + 76) == 0) {
                    if ((s8)v1 >= 0 && (s8)v1 < 35) {
                        v1 = (s8)v1 * 72;
                        v8 = *(s16 *)((u32)g_00b63d99 + v1);
                        if (v8 > 60) {
                            if (*(s16 *)((u32)g_00b63d9b + v1) == g_00ae2c92) {
                                v1 = g_00ae2c90;
                                if (v8 - 60 < v1) {
                                    goto L15_l;
                                }
                            }
                        } else if (*(s16 *)((u32)g_00b63d9b + v1) == g_00ae2c92 && g_00ae2c90 > 340) {
                            goto L15_l;
                        }
                    }
                    if (*(s8 *)(v2 + 63) == 2) {
                        v4 = ((T *)g_00ae2a38)->fn_005a0590(v7);
                        if (v4 != 0) {
                            v6 = ((T *)v4)->fn_005986b0();
                            if (v6 != -2) {
                                if (v6 == -1 && *(s8 *)(v4 + 358) > 15) {
                                    v5 = fn_0090cfc0(2500);
                                } else {
                                    v5 = fn_0090cfc0(0x1388);
                                }
                            } else {
                                v5 = fn_0090cfc0(1000);
                            }
                            if (v5 == 0) {
                                return 18;
                            }
                        }
                    }
                    ((T *)self)->fn_00923010((u32)&a1, v2);
                    v1 = *(s32 *)&a1;
                    if ((s8)((u32)v1 >> 8) == 5) {
                        v3 = *(s8 *)((u8 *)&a1 + 2);
                        v1 = (u8)v3;
                        if (v3 < 14 && v3 >= 1) {
                            v1 = *(s32 *)(v2 + 24);
                            if (*(s8 *)(v1 + 77) == 0) {
                                v1 = *(s32 *)(v1 + 60);
                                if (v1 <= 0x4e20) {
                                    if (v1 > 0x30d4) {
                                        v1 = fn_0090cfc0(250);
                                    } else if (v1 > 0x1388) {
                                        if (*(s8 *)(*(s32 *)(v2 + 28) + 100) == 1) {
                                            v1 = fn_0090cfc0(150);
                                        } else {
                                            v1 = fn_0090cfc0(30);
                                        }
                                    } else if (*(s8 *)(*(s32 *)(v2 + 28) + 100) == 1) {
                                        v1 = fn_0090cfc0(50);
                                    } else {
                                        v1 = fn_0090cfc0(10);
                                    }
                                    if (v1 == 0) {
                                        return 9;
                                    }
                                }
                            }
                        }
                    } else {
                        if ((s8)((u32)v1 >> 8) == 8) {
                            v1 = *(s32 *)(v2 + 24);
                            if (*(s8 *)(v1 + 77) == 0) {
                                v1 = *(s32 *)(v1 + 60);
                                if (v1 <= 0x3a98) {
                                    if (v1 > 0x1d4c) {
                                        if (*(s8 *)(*(s32 *)(v2 + 28) + 100) == 1) {
                                            if (fn_0090cfc0(4) != 0) {
                                                return 5;
                                            }
                                            goto L80_l;
                                        }
                                    } else if (*(s8 *)(*(s32 *)(v2 + 28) + 100) != 1) {
                                        v1 = fn_0090cfc0(25);
                                        if (v1 == 0) {
                                            v1 = fn_0090cfc0(3);
                                            if (v1 != 0) {
                                                return 6;
                                            }
                                            goto L15_l;
                                        }
                                        goto L92_l;
                                    }
                                    v1 = fn_0090cfc0(30);
                                    if (v1 != 0) {
                                        v1 = fn_0090cfc0(15);
                                        goto L91_l;
                                    }
                                    goto L84_l;
                                }
                                goto L15_l;
                            }
                            goto L15_l;
                        }
                        if ((s8)((u32)v1 >> 8) != 9) {
                            goto L15_l;
                        }
                        if ((s8)v1 == 4) {
                            if (*(s8 *)(*(s32 *)(v2 + 24) + 77) != 0) {
                                v1 = fn_0090cfc0(10);
                                if (v1 != 0) {
                                    goto L15_l;
                                }
                            }
                            if (*(s32 *)(*(s32 *)(v2 + 24) + 60) > 0x2710) {
                                v1 = fn_0090cfc0(20);
                                if (v1 == 0) {
                                    v1 = fn_0090cfc0(10);
                                    goto L83_l;
                                }
                                goto L92_l;
                            }
                            if (fn_0090cfc0(50) == 0) {
                                return 6;
                            }
                            v1 = fn_0090cfc0(8);
                            goto L91_l;
                        }
                        if (*(s8 *)(*(s32 *)(v2 + 24) + 77) != 0) {
                            v1 = fn_0090cfc0(20);
                            if (v1 != 0) {
                                goto L15_l;
                            }
                        }
                        if (*(s32 *)(*(s32 *)(v2 + 24) + 60) > 0x2710) {
                            if (fn_0090cfc0(10) != 0) {
                                return 5;
                            }
                        } else {
                            if (fn_0090cfc0(50) == 0) {
                                return 6;
                            }
                            v1 = fn_0090cfc0(4);
                            goto L91_l;
                        }
                    L80_l:;
                        ;
                        v1 = fn_0090cfc0(4);
                    L83_l:;
                        ;
                        if (v1 != 0) {
                            goto L15_l;
                        }
                    L84_l:;
                        ;
                        return 6;
                    L91_l:;
                        ;
                        if (v1 == 0) {
                            goto L15_l;
                        }
                    L92_l:;
                        ;
                        return 5;
                    }
                }
            }
        }
    }
L15_l:;
    ;
    return 0;
}
