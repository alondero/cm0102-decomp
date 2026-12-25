#include "match.h"
// number 0x00800000

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b5290(s8, u32, s32);
};

u32 T::fn_005b5290(s8 a1, u32 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1700);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 <= 0 && (a3 < 0 || a2 <= 0x40000)) {
        if (a2 == 0x40000 && a3 == 0) {
            goto L119_l;
        }
        if (a3 <= 0) {
            if (a3 >= 0 && a2 > 512) {
                if (a3 <= 0 && (a3 < 0 || a2 <= 0x4000)) {
                    if (a2 == 0x4000 && a3 == 0) {
                        goto L68_l;
                    }
                    if (a3 <= 0 && (a3 < 0 || a2 <= 0x1000)) {
                        if ((a2 != 0x1000 || a3 != 0) && (a2 != 1024 || a3 != 0) && (a2 != 2048 || a3 != 0)) {
                            goto L126_l;
                        }
                    } else {
                        if (a2 == 0x2000) {
                            if (a3 != 0) {
                                goto L126_l;
                            }
                            goto L68_l;
                        }
                        goto L126_l;
                    }
                } else {
                    goto L61_l;
                }
            } else if (a2 != 512 || a3 != 0) {
                if (a3 <= 0 && (a3 < 0 || a2 <= 32)) {
                    if (a2 != 32 || a3 != 0) {
                        if (a3 <= 0 && (a3 < 0 || a2 <= 8)) {
                            if (a2 != 8 || a3 != 0) {
                                if (a3 >= 0 && (a3 > 0 || a2 > 0)) {
                                    if (a3 >= 0 && (a3 > 0 || a2 > 2)) {
                                        if (a2 == 4) {
                                            if (a3 != 0) {
                                                goto L126_l;
                                            }
                                        } else {
                                            goto L126_l;
                                        }
                                    }
                                } else {
                                    goto L126_l;
                                }
                            }
                        } else if (a2 != 16 || a3 != 0) {
                            goto L126_l;
                        }
                        v1 = self + a1 * 8 + 0x188b;
                        v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xffffffe0u;
                        goto L34_l;
                    }
                } else if ((a2 != 64 || a3 != 0) && (a2 != 128 || a3 != 0) && (a2 != 256 || a3 != 0)) {
                    goto L126_l;
                }
                v1 = self + a1 * 8 + 0x188b;
                v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xfffffe1fu;
                goto L34_l;
            }
            v1 = self + a1 * 8 + 0x188b;
            v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xffffe1ffu;
            goto L34_l;
        }
    L61_l:;
        ;
        if (a2 != 0x8000 || a3 != 0) {
            if (a2 == 0x10000 && a3 == 0) {
                goto L116_l;
            }
            if (a2 == 0x20000) {
                if (a3 != 0) {
                    goto L126_l;
                }
                goto L116_l;
            }
            goto L126_l;
        }
    L68_l:;
        ;
        v1 = self + a1 * 8 + 0x188b;
        v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xffff1fffu;
    } else if (a3 <= 0 && (a3 < 0 || a2 <= 0x8000000)) {
        if (a2 != 0x8000000 || a3 != 0) {
            if (a3 <= 0 && (a3 < 0 || a2 <= 0x800000)) {
                if (a2 != 0x800000 || a3 != 0) {
                    if (a3 <= 0 && (a3 < 0 || a2 <= 0x200000)) {
                        if (a2 != 0x200000 || a3 != 0) {
                            if (a2 == 0x80000 && a3 == 0) {
                                goto L119_l;
                            }
                            if (a2 != 0x100000 || a3 != 0) {
                                goto L126_l;
                            }
                        }
                        v1 = self + a1 * 8 + 0x188b;
                        v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xffcfffffu;
                        goto L34_l;
                    }
                    if (a2 != 0x400000 || a3 != 0) {
                        goto L126_l;
                    }
                }
                v1 = self + a1 * 8 + 0x188b;
                v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xff3fffffu;
                goto L34_l;
            }
            if ((a2 != 0x1000000 || a3 != 0) && (a2 != 0x2000000 || a3 != 0)) {
                if (a2 == 0x4000000) {
                    if (a3 != 0) {
                        goto L126_l;
                    }
                } else {
                    goto L126_l;
                }
            } else {
                v1 = self + a1 * 8 + 0x188b;
                v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xfcffffffu;
                goto L34_l;
            }
        }
        v1 = self + a1 * 8 + 0x188b;
        v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xf3ffffffu;
    } else {
        if (a3 <= 1) {
            if (a3 >= 1 && a2 > 0) {
                goto L126_l;
            }
            if (a2 != 0 || a3 != 1) {
                if (a3 <= 0 && (a3 < 0 || a2 <= 0x40000000)) {
                    if (a2 == 0x40000000 && a3 == 0) {
                        goto L116_l;
                    }
                    if ((a2 != 0x10000000 || a3 != 0) && (a2 != 0x20000000 || a3 != 0)) {
                        goto L126_l;
                    }
                    v1 = self + a1 * 8 + 0x188b;
                    v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xcfffffffu;
                    goto L34_l;
                }
                if (a2 == 0x80000000u && a3 == 0) {
                    goto L119_l;
                }
                goto L126_l;
            }
        } else if (a2 == 0) {
            if (a3 != 2) {
                if (a2 == 0 && (a3 == 4 || a2 == 0 && a3 == 8)) {
                    v1 = self + a1 * 8 + 0x188b;
                    *(s32 *)v1 = *(s32 *)(self + a1 * 8 + 0x188b);
                    v2 = *(s32 *)(v1 + 4) & 0xfffffff3u;
                    goto L35_l;
                }
                goto L126_l;
            }
        } else {
            goto L126_l;
        }
        v1 = self + a1 * 8 + 0x188b;
        *(s32 *)v1 = *(s32 *)(self + a1 * 8 + 0x188b);
        v2 = *(s32 *)(v1 + 4) & 0xfffffffcu;
        goto L35_l;
    }
L34_l:;
    ;
    *(s32 *)v1 = v3;
    v2 = *(s32 *)(v1 + 4);
L35_l:;
    ;
    *(s32 *)(v1 + 4) = v2;
    *(s32 *)v1 = *(s32 *)v1 | a2;
    *(s32 *)(v1 + 4) = *(s32 *)(v1 + 4) | a3;
    *(s32 *)(self + 0x187f) = 0;
    return 1;
L116_l:;
    ;
    v1 = self + a1 * 8 + 0x188b;
    v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0xbffcffffu;
    goto L34_l;
L119_l:;
    ;
    v1 = self + a1 * 8 + 0x188b;
    v3 = *(s32 *)(self + a1 * 8 + 0x188b) & 0x7ff3ffff;
    goto L34_l;
L126_l:;
    ;
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1809);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
