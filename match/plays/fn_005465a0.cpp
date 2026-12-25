#include "match.h"
// number 0x00800000

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7d68[];
extern "C" u8 g_009b7d70[];
extern "C" u8 g_009b7d78[];
extern "C" u8 g_009b7d8c[];
extern "C" u8 g_009b7d9c[];
extern "C" u8 g_009b7db0[];
extern "C" u8 g_009b7dc0[];
extern "C" u8 g_009b7dd4[];
extern "C" u8 g_009b7de8[];
extern "C" u8 g_009b7e00[];
extern "C" u8 g_009b7e14[];
extern "C" u8 g_009b7e20[];
extern "C" u8 g_009b7e2c[];
extern "C" u8 g_009b7e44[];
extern "C" u8 g_009b7e60[];
extern "C" u8 g_009b7e74[];
extern "C" u8 g_009b7e88[];
extern "C" u8 g_009b7e9c[];
extern "C" u8 g_009b7eb0[];
extern "C" u8 g_009b7ec4[];
extern "C" u8 g_009b7ed4[];
extern "C" u8 g_009b7ee8[];
extern "C" u8 g_009b7ef0[];
extern "C" u8 g_009b7efc[];
extern "C" u8 g_009b7f10[];
extern "C" u8 g_009b7f20[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

u8 fn_005465a0(s32 a1, s16 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    u8 whole_frame[512];


    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    v16 = fn_0066f4d0();
    if (a5 < 30) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x543c);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (v16 == 5) {
        v4 = 1;
        a6 = 1;
    } else {
        v4 = (s8)a6;
    }
    v3 = v4;
    v5 = v4;
    v6 = v4;
    v7 = v4;
    v8 = v4;
    v9 = v4;
    v2 = v4;
    v10 = v4;
    v11 = v4;
    v12 = v4;
    v13 = v4;
    v14 = v4;
    v15 = v4;
    v1 = v4;
    if ((s8)(a3 & 64) != 0) {
        if ((a3 & 0x2c0000) == 0x2c0000) {
            fn_0066f4e0(a4, (u32)g_009b7f20);
        } else if ((a3 & 0x240000) == 0x240000) {
            if ((a1 + a3) % 3 == 1) {
                fn_0066f4e0(a4, (u32)g_009b7f10);
            } else {
                fn_0066f4e0(a4, (u32)g_009b7efc);
            }
        } else {
            if ((a3 & 0xc0000) == 0xc0000) {
                fn_0066f4e0(a4, (u32)g_009b7ef0);
                goto L104_l;
            }
            if ((a3 & 0x40000) == 0x40000) {
                if ((a1 + a3) % 4 == 1) {
                    fn_0066f4e0(a4, (u32)g_009b7ee8);
                } else {
                    fn_0066f4e0(a4, (u32)g_009b7ed4);
                    if (v16 == 4) {
                        return 3;
                    }
                    goto L107_l;
                }
            } else {
                if ((a3 & 0x102000) == 0x102000) {
                    fn_0066f4e0(a4, (u32)g_009b7ec4);
                    v2 = v9;
                    goto L104_l;
                }
                if ((a3 & 0x200800) == 0x200800) {
                    fn_0066f4e0(a4, (u32)g_009b7eb0);
                    v2 = v8;
                    goto L104_l;
                }
                if ((a3 & 2048) == 2048) {
                    fn_0066f4e0(a4, (u32)g_009b7e9c);
                    v2 = v7;
                    goto L104_l;
                }
                if ((a3 & 0x1200) == 0x1200) {
                    fn_0066f4e0(a4, (u32)g_009b7e88);
                    v2 = v6;
                    goto L104_l;
                }
                if ((a3 & 0x10000) == 0x10000) {
                    fn_0066f4e0(a4, (u32)g_009b7e74);
                    v2 = v5;
                    goto L104_l;
                }
                v1 = v15;
                if ((a3 & 0x1000) == 0x1000) {
                    fn_0066f4e0(a4, (u32)g_009b7e60);
                } else {
                    goto L107_l;
                }
            }
        }
    } else if ((s8)(a2 & 16) != 0) {
        if ((a3 & 0x40000) == 0x40000) {
            if ((a3 & 0x800200) == 0x800200) {
                fn_0066f4e0(a4, (u32)g_009b7e44);
            }
            fn_0066f4e0(a4, (u32)g_009b7e2c);
            return 0;
        }
        if ((a3 & 512) != 0 && (s16)(a2 & 2048) == 0 && (s8)(a2 & 128) == 0) {
            fn_0066f4e0(a4, (u32)g_009b7e20);
        } else if ((a3 & 0x800000) != 0) {
            fn_0066f4e0(a4, (u32)g_009b7e14);
        } else if ((a3 & 0x102100) == 0x102100) {
            fn_0066f4e0(a4, (u32)g_009b7e00);
        } else if ((a3 & 0x2000) == 0x2000) {
            fn_0066f4e0(a4, (u32)g_009b7de8);
        } else if ((a3 & 0x8000) == 0x8000) {
            fn_0066f4e0(a4, (u32)g_009b7dd4);
        } else {
            v1 = v14;
            if ((a3 & 0x200000) == 0x200000) {
                fn_0066f4e0(a4, (u32)g_009b7dc0);
            } else {
                goto L107_l;
            }
        }
    } else {
        if ((s8)(a3 & 2) != 0) {
            if ((s8)(a3 & 4) == 0) {
                if ((a3 & 0x200000) == 0x200000) {
                    fn_0066f4e0(a4, (u32)g_009b7db0);
                    goto L82_l;
                }
                v1 = v13;
                if ((a3 & 0x10000) == 0x10000) {
                    fn_0066f4e0(a4, (u32)g_009b7d9c);
                    goto L82_l;
                }
                goto L107_l;
            }
        } else if ((s8)(a3 & 4) == 0) {
            v1 = v10;
            if (a1 > -1) {
                v18 = a3 & 1;
                if (v18 == 0) {
                    if (*(s8 *)(*(s32 *)g_00ae23bc + a1 * 110 + 24) > a1 % 3 + 33) {
                        fn_0066f4e0(a4, (u32)g_009b7d70);
                        if (v16 == 4) {
                            return 4;
                        }
                        v1 = a6;
                        goto L107_l;
                    }
                    v3 = a6;
                }
                v1 = v3;
                if ((a1 + a3) % 3 == 0) {
                    v1 = v3;
                    if (v18 == 0) {
                        v17 = *(s32 *)g_00ae23bc + a1 * 110;
                        v1 = v3;
                        if (*(s8 *)(v17 + 24) < a1 % 3 + 18) {
                            v1 = v3;
                            if (*(s8 *)(v17 + 34) == 0) {
                                fn_0066f4e0(a4, (u32)g_009b7d68);
                                v2 = v3;
                                goto L104_l;
                            }
                            goto L107_l;
                        }
                        goto L107_l;
                    }
                    goto L107_l;
                }
                goto L107_l;
            }
            goto L107_l;
        }
        if ((a3 & 0x200000) == 0x200000) {
            fn_0066f4e0(a4, (u32)g_009b7d8c);
        } else {
            v1 = v11;
            if ((a3 & 0x1200) == 0x1200) {
                fn_0066f4e0(a4, (u32)g_009b7d78);
            } else {
                goto L107_l;
            }
        }
    }
L82_l:;
    ;
    v1 = v12;
    if (v16 == 4) {
        return 1;
    }
    goto L107_l;
L104_l:;
    ;
    v1 = v2;
    if (v16 == 4) {
        return 4;
    }
L107_l:;
    ;
    return v1;
}
