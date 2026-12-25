#include "match.h"

extern "C" u8 g_009b7f30[];
extern "C" u8 g_009b7f60[];
extern "C" u8 g_009b7f90[];
extern "C" u8 g_009b7fbc[];
extern "C" u8 g_009b7fe8[];
extern "C" u8 g_009b8018[];
extern "C" u8 g_009b8048[];
extern "C" u8 g_009b8078[];
extern "C" u8 g_009b80a8[];
extern "C" u8 g_009b80dc[];
extern "C" u8 g_009b8110[];
extern "C" u8 g_009b8140[];
extern "C" u8 g_009b8170[];
extern "C" u8 g_009b819c[];
extern "C" u8 g_009b81c8[];
extern "C" u8 g_009b81f4[];
extern "C" u8 g_009b8220[];
extern "C" u8 g_009b824c[];
extern "C" u8 g_009b8278[];
extern "C" u8 g_009b82a4[];
extern "C" u8 g_009b82d0[];
extern "C" u8 g_009b82fc[];
extern "C" u8 g_009b8328[];
extern "C" u8 g_009b8360[];
extern "C" u8 g_009b8398[];
extern "C" u8 g_009b83c4[];
extern "C" u8 g_009b83f0[];
extern "C" u8 g_009b841c[];
extern "C" u8 g_00ad9c64[];
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);

u8 fn_005482f0(s32 a1, s32 a2, s8 a3)
{
    s8 v1;
    s32 v2;
    s32 v3;
    if (a2 == 0) {
        return 0;
    }
    v2 = fn_0066f4d0();
    if ((s8)(a1 & 1) == 1) {
        if (a3 == 0) {
            fn_0066f4e0(a2, (u32)g_009b841c, (u32)g_00ad9c64);
        } else {
            fn_0066f4e0(a2, (u32)g_009b83f0, (u32)g_00ad9c64);
        }
        if (v2 == 2) {
            return 2;
        }
        if (v2 == 5) {
            return 1;
        }
    } else {
        if ((a1 & 608) != 608 && (a1 & 352) != 352 && (a1 & 1120) != 1120) {
            if ((s8)(a1 & 64) == 64 && (a1 & 1792) == 1792) {
                if (a3 == 0) {
                    fn_0066f4e0(a2, (u32)g_009b83c4, (u32)g_00ad9c64);
                } else {
                    fn_0066f4e0(a2, (u32)g_009b8398, (u32)g_00ad9c64);
                }
                if (v2 == 2) {
                    return 5;
                }
            } else {
                if ((s8)(a1 & 136) != -120 && (a1 & 2056) != 2056) {
                    if ((s8)(a1 & 144) != -112 && (s8)(a1 & 160) != -96) {
                        if ((a1 & 2064) != 2064 && (a1 & 2080) != 2080) {
                            v3 = a1 & 512;
                            if ((v3 == 512 || (a1 & 256) == 256 || (a1 & 1024) == 1024) && ((s8)(a1 & 16) == 16 || (s8)(a1 & 8) == 8)) {
                                if (a3 == 0) {
                                    fn_0066f4e0(a2, (u32)g_009b80dc, (u32)g_00ad9c64);
                                } else {
                                    fn_0066f4e0(a2, (u32)g_009b80a8, (u32)g_00ad9c64);
                                }
                            } else if ((v3 == 512 || (a1 & 256) == 256 || (a1 & 1024) == 1024) && (s8)(a1 & 32) == 32) {
                                if (a3 == 0) {
                                    fn_0066f4e0(a2, (u32)g_009b8360, (u32)g_00ad9c64);
                                } else {
                                    fn_0066f4e0(a2, (u32)g_009b8328, (u32)g_00ad9c64);
                                }
                            } else if ((a1 & 516) != 516 && (a1 & 260) != 260 && (a1 & 1028) != 1028) {
                                if ((s8)(a1 & 132) == -124) {
                                    if (a3 == 0) {
                                        fn_0066f4e0(a2, (u32)g_009b82fc, (u32)g_00ad9c64);
                                    } else {
                                        fn_0066f4e0(a2, (u32)g_009b82d0, (u32)g_00ad9c64);
                                    }
                                } else if ((a1 & 2052) == 2052) {
                                    if (a3 == 0) {
                                        fn_0066f4e0(a2, (u32)g_009b82a4, (u32)g_00ad9c64);
                                    } else {
                                        fn_0066f4e0(a2, (u32)g_009b8278, (u32)g_00ad9c64);
                                    }
                                } else {
                                    if ((s8)(a1 & 2) == 2) {
                                        if (a3 == 0) {
                                            fn_0066f4e0(a2, (u32)g_009b824c, (u32)g_00ad9c64);
                                        } else {
                                            fn_0066f4e0(a2, (u32)g_009b8220, (u32)g_00ad9c64);
                                        }
                                        if (v2 == 2) {
                                            return 2;
                                        }
                                        goto L65_l;
                                    }
                                    if (a1 == 0) {
                                        if (a3 == 0) {
                                            fn_0066f4e0(a2, (u32)g_009b81f4, (u32)g_00ad9c64);
                                            return 0;
                                        }
                                        fn_0066f4e0(a2, (u32)g_009b81c8, (u32)g_00ad9c64);
                                        return 0;
                                    }
                                    if (a3 == 0) {
                                        fn_0066f4e0(a2, (u32)g_009b819c, (u32)g_00ad9c64);
                                    } else {
                                        fn_0066f4e0(a2, (u32)g_009b8170, (u32)g_00ad9c64);
                                    }
                                    if (v2 == 2) {
                                        return 2;
                                    }
                                    if (v2 == 5) {
                                        return 1;
                                    }
                                    goto L12_l;
                                }
                            } else if (a3 == 0) {
                                fn_0066f4e0(a2, (u32)g_009b8140, (u32)g_00ad9c64);
                            } else {
                                fn_0066f4e0(a2, (u32)g_009b8110, (u32)g_00ad9c64);
                            }
                            if (v2 == 2) {
                                return 2;
                            }
                        } else {
                            if (a3 == 0) {
                                fn_0066f4e0(a2, (u32)g_009b8078, (u32)g_00ad9c64);
                            } else {
                                fn_0066f4e0(a2, (u32)g_009b8048, (u32)g_00ad9c64);
                            }
                            if (v2 == 2) {
                                return 5;
                            }
                            goto L26_l;
                        }
                    } else {
                        if (a3 == 0) {
                            fn_0066f4e0(a2, (u32)g_009b8018, (u32)g_00ad9c64);
                        } else {
                            fn_0066f4e0(a2, (u32)g_009b7fe8, (u32)g_00ad9c64);
                        }
                        if (v2 == 2) {
                            return 5;
                        }
                        if (v2 == 5) {
                            return 1;
                        }
                        goto L114_l;
                    }
                } else {
                    if (a3 == 0) {
                        fn_0066f4e0(a2, (u32)g_009b7fbc, (u32)g_00ad9c64);
                    } else {
                        fn_0066f4e0(a2, (u32)g_009b7f90, (u32)g_00ad9c64);
                    }
                    if (v2 == 2) {
                        return 5;
                    }
                }
            L65_l:;
                ;
                if (v2 == 5) {
                    return 1;
                }
                goto L12_l;
            }
        L26_l:;
            ;
            if (v2 == 5) {
                return 1;
            }
        L114_l:;
            ;
            v1 = 0;
            if (v2 == 4) {
                return 4;
            }
            goto L133_l;
        }
        if (a3 == 0) {
            fn_0066f4e0(a2, (u32)g_009b7f60, (u32)g_00ad9c64);
        } else {
            fn_0066f4e0(a2, (u32)g_009b7f30, (u32)g_00ad9c64);
        }
        if (v2 == 2) {
            return 5;
        }
        if (v2 != 5) {
            v1 = 0;
            if (v2 == 4) {
                v1 = 4;
                goto L133_l;
            }
            goto L133_l;
        }
        goto L13_l;
    }
L12_l:;
    ;
    v1 = 0;
    if (v2 != 4) {
        goto L133_l;
    }
L13_l:;
    ;
    return 1;
L133_l:;
    ;
    return v1;
}
