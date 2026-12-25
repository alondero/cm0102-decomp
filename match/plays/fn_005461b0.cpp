#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b5ac8[];
extern "C" u8 g_009b7c94[];
extern "C" u8 g_009b7c9c[];
extern "C" u8 g_009b7cac[];
extern "C" u8 g_009b7cb4[];
extern "C" u8 g_009b7cc4[];
extern "C" u8 g_009b7cd0[];
extern "C" u8 g_009b7cd8[];
extern "C" u8 g_009b7cf0[];
extern "C" u8 g_009b7cfc[];
extern "C" u8 g_009b7d14[];
extern "C" u8 g_009b7d28[];
extern "C" u8 g_009b7d34[];
extern "C" u8 g_009b7d40[];
extern "C" u8 g_009b7d54[];
extern "C" u8 g_009b7d5c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);

s8 fn_005461b0(s16 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[512];


    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s16 v8;
    s16 v9;
    s16 v10;
    v4 = fn_0066f4d0();
    if (a3 < 30) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b5ac8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x5321);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v6 = 0;
    v3 = 0;
    if ((s8)(a1 & 1) != 0) {
        fn_0066f4e0(a2, (u32)g_009b7d5c);
        if (v4 == 2) {
            v3 = 2;
            v6 = 1;
        } else {
            if (v4 != 5) {
                v3 = 0;
                v6 = 1;
                if (v4 != 4) {
                    goto L8_l;
                }
            }
            v3 = 1;
            v6 = 1;
        }
    }
L8_l:;
    ;
    v2 = v3;
    v1 = v3;
    if ((s8)(a1 & 2) != 0) {
        v6 = (u8)(v6 + 1);
        fn_0066f4e0(a2, (u32)g_009b7d54);
        if (v4 == 2) {
            v1 = 2;
        } else {
            if (v4 != 5) {
                v1 = v2;
                if (v4 != 4) {
                    goto L14_l;
                }
            }
            v1 = 1;
        }
    }
L14_l:;
    ;
    v9 = a1 & 4;
    if (v9 != 0) {
        v6 = (u8)(v6 + 1);
        v10 = a1 & 512;
        if (v10 != 0 && (s8)(a1 & 128) == 0 && (s16)(a1 & 2048) == 0) {
            fn_0066f4e0(a2, (u32)g_009b7d40);
            if (v4 == 2) {
                v1 = 2;
                goto L31_l;
            }
            goto L23_l;
        }
        if (v10 != 0) {
            fn_0066f4e0(a2, (u32)g_009b7d28);
            if (v4 == 2) {
                v1 = 2;
                goto L31_l;
            }
            if (v4 != 5 && v4 != 4) {
                goto L31_l;
            }
            goto L30_l;
        }
        fn_0066f4e0(a2, (u32)g_009b7d34);
        if (v4 == 2) {
            v1 = 5;
            goto L31_l;
        }
    L23_l:;
        ;
        if (v4 != 5) {
            if (v4 == 4) {
            } else {
                goto L31_l;
            }
        }
    L30_l:;
        ;
        v1 = 1;
    }
L31_l:;
    ;
    if ((s8)(a1 & 8) != 0) {
        v6 = (u8)(v6 + 1);
        if (v9 == 0 && (s16)(a1 & 512) == 0) {
            fn_0066f4e0(a2, (u32)g_009b7d14);
            if (v4 == 2) {
                v1 = 5;
                goto L45_l;
            }
            if (v4 != 5) {
                if (v4 == 4) {
                } else {
                    goto L45_l;
                }
            }
        } else if ((s16)(a1 & 512) != 0) {
            fn_0066f4e0(a2, (u32)g_009b7cfc);
            if (v4 == 2) {
                v1 = 2;
                goto L45_l;
            }
            if (v4 != 5 && v4 != 4) {
                goto L45_l;
            }
        } else {
            goto L45_l;
        }
        v1 = 1;
    }
L45_l:;
    ;
    if ((s8)(a1 & 16) != 0) {
        v6 = (u8)(v6 + 1);
        fn_0066f4e0(a2, (u32)g_009b7cf0);
        if (v4 == 2) {
            v1 = 2;
        } else if (v4 == 5 || v4 == 4) {
            v1 = 1;
        }
    }
    if ((s8)(a1 & 32) != 0 && (s8)v6 == 0) {
        v6 = 1;
        if ((s16)(a1 & 512) != 0) {
            fn_0066f4e0(a2, (u32)g_009b7cd8);
            if (v4 == 2) {
                v1 = 2;
            } else if (v4 == 5) {
                v1 = 1;
            } else if (v4 == 4) {
                v1 = 1;
            }
        } else {
            v8 = a1 & 128;
            if (v8 != 0) {
                if ((s16)(a1 & 2048) != 0) {
                    fn_0066f4e0(a2, (u32)g_009b7cd0);
                    if (v4 == 2) {
                        v1 = 5;
                        goto L79_l;
                    }
                    if (v4 == 5) {
                        v1 = 1;
                        goto L79_l;
                    }
                } else if (v8 != 0) {
                    fn_0066f4e0(a2, (u32)g_009b7cc4);
                    if (v4 == 2) {
                        v1 = 5;
                        goto L79_l;
                    }
                    if (v4 == 5) {
                        v1 = 1;
                        goto L79_l;
                    }
                } else {
                    goto L73_l;
                }
                if (v4 == 4) {
                    goto L78_l;
                }
                goto L79_l;
            }
        L73_l:;
            ;
            fn_0066f4e0(a2, (u32)g_009b7cb4);
            if (v4 == 2) {
                v1 = 5;
                goto L79_l;
            }
            if (v4 == 5) {
                v1 = 1;
                goto L79_l;
            }
            if (v4 != 4) {
                goto L79_l;
            }
        L78_l:;
            ;
            v1 = 4;
        }
    }
L79_l:;
    ;
    v7 = v6;
    v5 = v6;
    if ((s8)(a1 & 64) != 0) {
        v5 = v7;
        if ((s16)(a1 & 512) != 0) {
            v5 = v6 + 1;
            fn_0066f4e0(a2, (u32)g_009b7cac);
            if (v4 == 2) {
                v1 = 5;
            } else if (v4 == 5) {
                v1 = 1;
            } else if (v4 == 4) {
                v1 = 4;
            }
        }
    }
    if (v5 > 3) {
        fn_0066f4e0(a2, (u32)g_009b7c9c);
        if (v4 == 2) {
            v1 = 2;
        } else if (v4 == 5 || v4 == 4) {
            v1 = 1;
        }
    }
    if (v5 == 0) {
        fn_0066f4e0(a2, (u32)g_009b7c94);
        if (v4 == 2) {
            return 2;
        }
        if (v4 == 5 || v4 == 4) {
            v1 = 1;
        }
    }
    return v1;
}
