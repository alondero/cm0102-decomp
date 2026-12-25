#include "match.h"
// number 0x00800000

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a7df38[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00806630(u32, s32);
};

s32 T::fn_00806630(u32 a1, s32 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    v2 = *(s32 *)self;
    v1 = *(s32 *)(self + 4);
    if (a2 <= 1 && (a2 < 1 || a1 <= 0)) {
        if (a1 != 0 || a2 != 1) {
            if (a2 <= 0) {
                if (a2 >= 0 && a1 > 0x10000) {
                    if (a2 <= 0) {
                        if (a2 >= 0 && a1 > 0x1000000) {
                            if (a2 <= 0 && (a2 < 0 || a1 <= 0x10000000)) {
                                if (a1 == 0x10000000 && a2 == 0) {
                                    goto L171_l;
                                }
                                if (a1 != 0x2000000 || a2 != 0) {
                                    if ((a1 != 0x4000000 || a2 != 0) && (a1 != 0x8000000 || a2 != 0)) {
                                        goto L273_l;
                                    }
                                    v4 = v2 & 0xf3ffffffu;
                                    v3 = v1;
                                    goto L271_l;
                                }
                            } else {
                                goto L164_l;
                            }
                        } else {
                            if (a1 != 0x1000000 || a2 != 0) {
                                if (a2 <= 0 && (a2 < 0 || a1 <= 0x100000)) {
                                    if (a1 != 0x100000 || a2 != 0) {
                                        if (a1 == 0x20000 && a2 == 0) {
                                            goto L114_l;
                                        }
                                        if ((a1 != 0x40000 || a2 != 0) && (a1 != 0x80000 || a2 != 0)) {
                                            goto L273_l;
                                        }
                                        v4 = v2 & 0xfff3ffffu;
                                        v3 = v1;
                                        goto L271_l;
                                    }
                                } else if ((a1 != 0x200000 || a2 != 0) && (a1 != 0x400000 || a2 != 0)) {
                                    if (a1 == 0x800000) {
                                        if (a2 != 0) {
                                            goto L273_l;
                                        }
                                    } else {
                                        goto L273_l;
                                    }
                                }
                            }
                            if (a1 != 0x2000000 || a2 != 0) {
                                if ((a1 != 0x800000 || a2 != 0) && (a1 != 0x1000000 || a2 != 0)) {
                                    goto L142_l;
                                }
                                *(s32 *)(self + 16) = a1;
                                *(s32 *)(self + 20) = a2;
                                goto L142_l;
                            }
                        }
                        a1 = *(s32 *)(self + 16);
                        a2 = *(s32 *)(self + 20);
                    L142_l:;
                        ;
                        *(s32 *)self = v2 & 0xfe0fffffu;
                        *(s32 *)(self + 4) = v1;
                        *(s32 *)self = *(s32 *)self | a1;
                        *(s32 *)(self + 4) = *(s32 *)(self + 4) | a2;
                        if (a1 == 0x800000 && a2 == 0) {
                            if (*(s32 *)(self + 30) == -1) {
                                v11 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
                                if (v11 == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_00a7df38, 0, 0, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 907);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v13 = *(s32 *)(v11 + 57);
                                    if (v13 != 0) {
                                        v12 = *(s32 *)(v13 + 83);
                                        if (v12 != 0) {
                                            *(s32 *)(self + 30) = *(s32 *)v12;
                                            goto L273_l;
                                        }
                                    }
                                    v10 = *(s32 *)(v11 + 26);
                                    if (v10 != 0) {
                                        *(s32 *)(self + 30) = *(s32 *)v10;
                                        goto L273_l;
                                    }
                                }
                                *(s32 *)(self + 30) = -1;
                                goto L273_l;
                            }
                            goto L273_l;
                        }
                        if (a1 == 0x1000000 && a2 == 0 && *(s8 *)(self + 34) == -1) {
                            v7 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
                            if (v7 == 0) {
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    fn_00944cff((u32)g_00a7df38, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 937);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                            } else {
                                v9 = *(s32 *)(v7 + 57);
                                if (v9 != 0) {
                                    v8 = *(s32 *)(v9 + 83);
                                    if (v8 != 0) {
                                        *(s8 *)(self + 34) = *(s8 *)(v8 + 118);
                                        goto L273_l;
                                    }
                                }
                                v6 = *(s32 *)(v7 + 26);
                                if (v6 != 0) {
                                    *(s8 *)(self + 34) = *(s8 *)(v6 + 118);
                                    goto L273_l;
                                }
                            }
                            *(s8 *)(self + 34) = -1;
                            goto L273_l;
                        }
                        goto L273_l;
                    }
                    goto L164_l;
                }
                if (a1 != 0x10000 || a2 != 0) {
                    if (a2 <= 0 && (a2 < 0 || a1 <= 256)) {
                        if (a1 == 256 && a2 == 0) {
                            goto L114_l;
                        }
                        if (a2 <= 0 && (a2 < 0 || a1 <= 16)) {
                            if (a1 != 16 || a2 != 0) {
                                if (a2 <= 0 && (a2 < 0 || a1 <= 4)) {
                                    if (a1 != 4 || a2 != 0) {
                                        if (a1 == 0 && a2 == 0x80000000u) {
                                            goto L269_l;
                                        }
                                        if (a2 >= 0 && (a2 > 0 || a1 > 0)) {
                                            if (a2 >= 0) {
                                                if (a2 <= 0) {
                                                    if (a1 > 2) {
                                                        goto L273_l;
                                                    }
                                                } else {
                                                    goto L273_l;
                                                }
                                            }
                                        } else {
                                            goto L273_l;
                                        }
                                    }
                                } else if (a1 == 8) {
                                    if (a2 != 0) {
                                        goto L273_l;
                                    }
                                } else {
                                    goto L273_l;
                                }
                            }
                        } else if (a1 != 32 || a2 != 0) {
                            if (a1 == 64 && a2 == 0) {
                                goto L46_l;
                            }
                            if (a1 == 128) {
                                if (a2 != 0) {
                                    goto L273_l;
                                }
                                goto L114_l;
                            }
                            goto L273_l;
                        }
                        if (a1 != 64 || a2 != 0) {
                            if ((a1 != 4 || a2 != 0) && (a1 != 8 || a2 != 0) && (a1 != 16 || a2 != 0) && (a1 != 32 || a2 != 0)) {
                                goto L56_l;
                            }
                            *(s32 *)(self + 8) = a1;
                            *(s32 *)(self + 12) = a2;
                            goto L56_l;
                        }
                    L46_l:;
                        ;
                        a1 = *(s32 *)(self + 8);
                        a2 = *(s32 *)(self + 12);
                    L56_l:;
                        ;
                        *(s32 *)self = v2 & 0xffffffc0u;
                        *(s32 *)(self + 4) = v1;
                        *(s32 *)self = *(s32 *)self | a1;
                        *(s32 *)(self + 4) = *(s32 *)(self + 4) | a2;
                        if (a1 == 16 && a2 == 0) {
                            if (*(s32 *)(self + 24) == -1) {
                                v19 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
                                if (v19 == 0) {
                                    {
                                        u8 file_name_3[256];
                                        u8 file_type_4[256];
                                        fn_00944cff((u32)g_00a7df38, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 907);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                } else {
                                    v21 = *(s32 *)(v19 + 57);
                                    if (v21 != 0) {
                                        v20 = *(s32 *)(v21 + 83);
                                        if (v20 != 0) {
                                            *(s32 *)(self + 24) = *(s32 *)v20;
                                            goto L273_l;
                                        }
                                    }
                                    v18 = *(s32 *)(v19 + 26);
                                    if (v18 != 0) {
                                        *(s32 *)(self + 24) = *(s32 *)v18;
                                        goto L273_l;
                                    }
                                }
                                *(s32 *)(self + 24) = -1;
                                goto L273_l;
                            }
                            goto L273_l;
                        }
                        if (a1 == 32 && a2 == 0 && *(s8 *)(self + 28) == -1) {
                            v15 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
                            if (v15 == 0) {
                                {
                                    u8 file_name_5[256];
                                    u8 file_type_6[256];
                                    fn_00944cff((u32)g_00a7df38, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 937);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                            } else {
                                v17 = *(s32 *)(v15 + 57);
                                if (v17 != 0) {
                                    v16 = *(s32 *)(v17 + 83);
                                    if (v16 != 0) {
                                        *(s8 *)(self + 28) = *(s8 *)(v16 + 118);
                                        goto L273_l;
                                    }
                                }
                                v14 = *(s32 *)(v15 + 26);
                                if (v14 != 0) {
                                    *(s8 *)(self + 28) = *(s8 *)(v14 + 118);
                                    goto L273_l;
                                }
                            }
                            *(s8 *)(self + 28) = -1;
                            goto L273_l;
                        }
                        goto L273_l;
                    }
                    if (a2 <= 0 && (a2 < 0 || a1 <= 0x1000)) {
                        if ((a1 != 0x1000 || a2 != 0) && (a1 != 512 || a2 != 0) && (a1 != 1024 || a2 != 0)) {
                            if (a1 == 2048) {
                                if (a2 != 0) {
                                    goto L273_l;
                                }
                                goto L114_l;
                            }
                            goto L273_l;
                        }
                        goto L114_l;
                    }
                    if ((a1 != 0x2000 || a2 != 0) && (a1 != 0x4000 || a2 != 0)) {
                        if (a1 == 0x8000) {
                            if (a2 != 0) {
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    }
                }
            L114_l:;
                ;
                v4 = v2 & 0xfffc007fu;
                v3 = v1;
                goto L271_l;
            }
        L164_l:;
            ;
            if ((a1 != 0x20000000 || a2 != 0) && (a1 != 0x40000000 || a2 != 0)) {
                if (a1 == 0x80000000u) {
                    if (a2 != 0) {
                        goto L273_l;
                    }
                    goto L194_l;
                }
                goto L273_l;
            }
        L171_l:;
            ;
            v4 = v2 & 0x8fffffffu;
            v3 = v1;
            goto L271_l;
        }
    } else {
        if (a2 <= 0x8000 && (a2 < 0x8000 || a1 <= 0)) {
            if (a1 != 0 || a2 != 0x8000) {
                if (a2 <= 128 && (a2 < 128 || a1 <= 0)) {
                    if (a1 != 0 || a2 != 128) {
                        if (a2 <= 8) {
                            if (a2 >= 8 && a1 > 0) {
                                goto L273_l;
                            }
                            if (a1 == 0) {
                                if (a2 != 8) {
                                    if (a1 == 0 && a2 == 2) {
                                        goto L194_l;
                                    }
                                } else {
                                    goto L203_l;
                                }
                            }
                            if (a1 == 0x80000000u && a2 == 3) {
                                goto L194_l;
                            }
                            if (a1 == 0) {
                                if (a2 != 4) {
                                    goto L273_l;
                                }
                            } else {
                                goto L273_l;
                            }
                        } else if (a1 != 0 || a2 != 16 && (a1 != 0 || a2 != 32 && (a1 != 0 || a2 != 64))) {
                            goto L273_l;
                        }
                    L203_l:;
                        ;
                        v3 = v1 & 0xffffff83u;
                        v4 = v2;
                        goto L271_l;
                    }
                } else {
                    if (a2 <= 2048) {
                        if ((a2 < 2048 || a1 <= 0) && a1 == 0) {
                            if (a2 != 2048) {
                                if (a1 == 0 && (a2 == 256 || a1 == 0 && (a2 == 512 || a1 == 0 && a2 == 1024))) {
                                    goto L215_l;
                                }
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    } else if (a1 == 0) {
                        if (a2 != 0x1000) {
                            if (a1 == 0 && (a2 == 0x2000 || a1 == 0 && a2 == 0x4000)) {
                                v3 = v1 & 0xffff9fffu;
                                v4 = v2;
                                goto L271_l;
                            }
                            goto L273_l;
                        }
                    } else {
                        goto L273_l;
                    }
                    v3 = v1 & 0xffffe7ffu;
                    v4 = v2;
                    goto L271_l;
                }
            L215_l:;
                ;
                v3 = v1 & 0xfffff87fu;
                v4 = v2;
                goto L271_l;
            }
        } else {
            if (a2 <= 0x800000 && (a2 < 0x800000 || a1 <= 0)) {
                if (a1 != 0 || a2 != 0x800000) {
                    if (a2 <= 0x80000) {
                        if ((a2 < 0x80000 || a1 <= 0) && a1 == 0) {
                            if (a2 != 0x80000) {
                                if (a1 == 0) {
                                    if (a2 != 0x10000) {
                                        if (a1 == 0 && (a2 == 0x20000 || a1 == 0 && a2 == 0x40000)) {
                                            v3 = v1 & 0xfff9ffffu;
                                            v4 = v2;
                                            goto L271_l;
                                        }
                                        goto L273_l;
                                    }
                                    goto L241_l;
                                }
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    } else if (a1 == 0) {
                        if (a2 != 0x100000) {
                            if (a1 == 0 && (a2 == 0x200000 || a1 == 0 && a2 == 0x400000)) {
                                v3 = v1 & 0xff9fffffu;
                                v4 = v2;
                                goto L271_l;
                            }
                            goto L273_l;
                        }
                    } else {
                        goto L273_l;
                    }
                    v3 = v1 & 0xffe7ffffu;
                    v4 = v2;
                    goto L271_l;
                }
            } else {
                if (a2 <= 0x8000000) {
                    if ((a2 < 0x8000000 || a1 <= 0) && a1 == 0) {
                        if (a2 != 0x8000000) {
                            if (a1 == 0) {
                                if (a2 != 0x1000000) {
                                    if (a1 == 0) {
                                        if (a2 != 0x2000000) {
                                            if (a1 == 0) {
                                                if (a2 != 0x4000000) {
                                                    goto L273_l;
                                                }
                                            } else {
                                                goto L273_l;
                                            }
                                        } else {
                                            goto L262_l;
                                        }
                                    } else {
                                        goto L273_l;
                                    }
                                } else {
                                    goto L262_l;
                                }
                            } else {
                                goto L273_l;
                            }
                        }
                    } else {
                        goto L273_l;
                    }
                } else if (a1 == 0) {
                    if (a2 != 0x10000000) {
                        if (a1 == 0) {
                            if (a2 != 0x20000000) {
                                if (a1 == 0 && a2 == 0x40000000) {
                                    goto L269_l;
                                }
                                goto L273_l;
                            }
                        } else {
                            goto L273_l;
                        }
                    }
                } else {
                    goto L273_l;
                }
                v3 = v1 & 0xc3ffffffu;
                v4 = v2;
                goto L271_l;
            }
        L262_l:;
            ;
            v3 = v1 & 0xfc7fffffu;
            v4 = v2;
            goto L271_l;
        }
    L241_l:;
        ;
        v3 = v1 & 0xfffe7fffu;
        v4 = v2;
        goto L271_l;
    }
L194_l:;
    ;
    v5 = v1 & 0xfffffffcu;
    *(s32 *)self = v2 & 0x7fffffff;
    *(s32 *)(self + 4) = v5;
    if (a1 == 0x80000000u) {
        if (a2 != 3) {
            goto L272_l;
        }
        goto L273_l;
    }
    goto L272_l;
L269_l:;
    ;
    v3 = v1 & 0x3fffffff;
    v4 = v2;
L271_l:;
    ;
    *(s32 *)self = v4;
    *(s32 *)(self + 4) = v3;
L272_l:;
    ;
    *(s32 *)self = *(s32 *)self | a1;
    *(s32 *)(self + 4) = *(s32 *)(self + 4) | a2;
L273_l:;
    ;
    if (*(s32 *)self == v2 && *(s32 *)(self + 4) == v1) {
        return 0;
    }
    return 1;
}
