#include "match.h"
// number 0x00800000

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0098e598[];
extern "C" s32 g_00ad9db0;
extern "C" s8 g_00ad9db4;
extern "C" s8 g_00ad9db5;
extern "C" s8 g_00adab33;
extern "C" s32 g_00adab34;
extern "C" s32 g_00adab38;
extern "C" s32 g_00adab3c;
extern "C" s32 g_00adab44;
extern "C" s8 g_00adab4a;
extern "C" s32 g_00adadf0;
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1d08;
extern "C" s32 g_00de2f70;
s32 fn_0045cbe0(s32, s32, s32, s32);
s32 fn_0053b900(s32);
void fn_0053c190(s32, s32, s32, s32, s32);
s32 fn_0053d980(s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
s16 fn_005b7d20(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_00600c90(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_00485470();
void fn_00485630();
void fn_004856a0();
void fn_004857a0();
void fn_00485830();
void fn_00485960();
void fn_00485a60();
void fn_00485ba0();
void fn_00485d20();
void fn_00485ed0();
void fn_00485fd0();
void fn_004860e0();
void fn_004861e0();
void fn_004862c0();
void fn_004863c0();
void fn_004864e0();
void fn_00486620();
void fn_00486760();
void fn_004868c0();
void fn_00486970();
void fn_00486a30();
void fn_00486af0();
void fn_00486c70();
void fn_00486e60();
void fn_00486f80();
void fn_00487030();
void fn_00487140();
void fn_00487250();
void fn_00487360();
void fn_00487470();
struct T {
    s8 fn_004cc130(s32, s32);
    s32 fn_004cf5a0(s32);
    void fn_0068d080();
    void fn_0068d0d0(s32, s32);
    s32 fn_00775790(s32);
    s8 fn_008972c0(s32, s32, s32);
    void fn_0090d4f0(s32);
};

u32 fn_004841d0(s32 a1, s32 a2, s32 a3, s8 a4, s8 a5, s8 a6, s8 a7, s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13, s32 a14)
{
    u8 whole_frame[720];




    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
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
    s32 v22;
    s32 v23;
    s8 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    if (a1 == 0 || a9 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098e598, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x503f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v18 = fn_00540a50(a1, 0, 1);
    ((T *)a9)->fn_0068d080();
    ((T *)g_00de2f70)->fn_0090d4f0(a1);
    v2 = 0;
    if (a13 == 0) {
        a13 = a1 + 215;
    }
    v16 = 50;
    while (v16 != 0) {
        v17 = *(s32 *)a13;
        if (v17 != 0) {
            v26 = *(s32 *)(v17 + 97);
            if (v26 != 0) {
                if (fn_0053b900(a1) != 0 && fn_0053d980(v17, *(s32 *)(a1 + 83), 1) != 0) {
                    fn_0053c190(a1, v17, 0, 1, 0);
                }
                v27 = fn_0053b900(a1);
                if (v27 != 0 || fn_00600c90(a1, v27, 1) != 0 || *(s32 *)v17 < *(s32 *)g_00ae2364 || (s8)(*(s8 *)(v17 + 94) & 2) == 0) {
                    if ((s8)(a8 & 1) == 0 || (s8)(a8 & 32) == 0) {
                        v25 = fn_005b7d20(v26);
                        if ((s8)(a8 & 2) != 0 && (s8)(v25 & 1) == 0 || (s8)(a8 & 4) != 0 && (s8)(v25 & 6) == 0 || (s8)(a8 & 8) != 0 && (s8)(v25 & 56) == 0 || (s8)(a8 & 16) != 0 && (s8)(v25 & 64) == 0 || (s8)(a8 & 64) != 0 && (s8)(v25 & 128) == 0 || (s8)(a8 & 128) != 0 && (s16)(v25 & 512) == 0 || (a8 & 256) != 0 && (s16)(v25 & 2048) == 0) {
                            goto L80_l;
                        }
                    }
                    if ((a8 & 1024) == 0) {
                        if (fn_00600c90(a1, 0, 1) != 0) {
                            v20 = ((T *)g_00de1d08)->fn_008972c0(a1, v17, a2) > -1;
                        } else {
                            v20 = 0;
                            v20 = 0;
                            if (a10 != 0) {
                                v24 = 0;
                                while (v24 < 20) {
                                    if (v20 != 0) {
                                        break;
                                    }
                                    if (*(s32 *)(v24 * 73 + a10 + (*(s32 *)a1 != *(s32 *)a10) * 1573 + 400) == *(s32 *)v17) {
                                        v20 = 1;
                                    }
                                    v24 = v24 + 1;
                                }
                            }
                        }
                        if (fn_0053b900(a1) != 0) {
                            v23 = v17 + 94;
                            if (a2 == 0) {
                                if ((s8)(*(s8 *)v23 & 8) == 0) {
                                    goto L45_l;
                                }
                            } else if ((s8)(*(s8 *)v23 & 4) == 0) {
                                goto L45_l;
                            }
                            if (v20 == 0) {
                                goto L80_l;
                            }
                        }
                    L45_l:;
                        ;
                        if ((a8 & 512) != 0) {
                            v22 = fn_0053b900(a1);
                            if (v22 == 0 && fn_00600c90(a1, v22, 1) != 0) {
                                v21 = *(s32 *)g_00ae1050;
                                if (a2 == 0) {
                                    if (((T *)v21)->fn_004cc130(v17, a1) != 2) {
                                        goto L55_l;
                                    }
                                } else if (((T *)v21)->fn_004cc130(v17, a1) != 1) {
                                    goto L55_l;
                                }
                                if (v20 == 0) {
                                    goto L80_l;
                                }
                            }
                        }
                    }
                L55_l:;
                    ;
                    if ((a8 & 2048) == 0) {
                        v19 = fn_0045cbe0(v17, a11, a1, (u32)g_00ae2c90);
                        if ((a8 & 0x1000) != 0 && v19 == 0 || (a8 & 0x2000) != 0 && v19 != 0) {
                            goto L80_l;
                        }
                    }
                    if (((a8 & 0x4000) != 0 || (a8 & 0x8000) == 0 || *(s8 *)(v17 + 109) == 2 || *(s8 *)(v17 + 24) <= 19 || *(s32 *)(a1 + 475) == -1 && (v18 == 0 || *(s32 *)(v18 + 475) == -1)) && ((a8 & 0x10000) != 0 || (a8 & 0x20000) == 0 || *(s32 *)v17 < *(s32 *)g_00ae2364) && ((a8 & 0x40000) != 0 || (a8 & 0x80000) == 0 || *(s8 *)(v17 + 109) != 8) && ((a8 & 0x100000) != 0 || (a8 & 0x200000) == 0 || (*(s32 *)(v17 + 57) == a1 || *(s32 *)(v17 + 57) == fn_00540a50(a1, 0, 1)) && ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v17) != 0 && ((Bits0_6 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v17) + 53))->field != 5)) {
                        *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 8)) + v2++ * 4) = v17;
                    }
                }
            }
        }
    L80_l:;
        ;
        a13 = a13 + 4;
        v16 = v16 - 1;
    }
    if (v2 != 0) {
        g_00ad9db0 = a1;
        v14 = fn_00540a50(a1, (u32)&(*(s32 *)(whole_frame + 4)), 1);
        v15 = *&(*(s32 *)(whole_frame + 4));
        g_00adab3c = v14;
        if (v15 != 0 || v14 == 0) {
            g_00adab3c = g_00ad9db0;
        }
        g_00adab4a = a5;
        g_00adab33 = a4;
        g_00adab38 = a10;
        g_00ad9db4 = a7;
        v13 = g_00b77c7a * 3;
        g_00adab34 = a2;
        v12 = v13 * 256;
        g_00ad9db5 = a6;
        v11 = *(s32 *)((u32)g_00b74c26 + v12);
        g_00adab44 = a11;
        g_00adadf0 = v11;
        if ((s8)(a3 & 1) != 0) {
            if (a14 != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485630);
            } else {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485470);
            }
        } else if ((s8)(a3 & 2) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004856a0);
        } else if ((s8)(a3 & 4) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004857a0);
        } else if ((s8)(a3 & 8) != 0) {
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485830);
        } else {
            v10 = a3 & 16;
            if (v10 != 0 && ((T *)g_00b74318)->fn_00775790(a1) == 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485a60);
            } else if (v10 != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485960);
            } else if ((s8)(a3 & 32) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485ba0);
            } else if ((s8)(a3 & 64) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485ed0);
            } else if ((s8)(a3 & 128) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485fd0);
            } else if ((a3 & 256) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004860e0);
            } else if ((a3 & 512) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004863c0);
            } else if ((a3 & 0x8000000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004861e0);
            } else if ((a3 & 0x4000000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004862c0);
            } else if ((a3 & 1024) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004864e0);
            } else if ((a3 & 2048) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486620);
            } else if ((a3 & 0x1000) != 0) {
                fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486760);
            } else {
                v9 = a3 & 0x2000;
                if (v9 != 0 && ((T *)g_00b74318)->fn_00775790(a1) == 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486760);
                } else if (v9 != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485960);
                } else if ((a3 & 0x4000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_004868c0);
                } else if ((a3 & 0x8000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486970);
                } else if ((a3 & 0x10000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486a30);
                } else if ((a3 & 0x20000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486af0);
                } else if ((a3 & 0x40000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486c70);
                } else if ((a3 & 0x20000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486e60);
                } else if ((a3 & 0x80000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00486f80);
                } else if ((a3 & 0x10000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00487030);
                } else if ((a3 & 0x100000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00487140);
                } else if ((a3 & 0x200000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00487250);
                } else if ((a3 & 0x400000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00487360);
                } else if ((a3 & 0x800000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00487470);
                } else if ((a3 & 0x2000000) != 0) {
                    fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v2, 4, (u32)fn_00485d20);
                }
            }
        }
        if (a12 != 0) {
            v8 = v2;
            if (v8 >= a12) {
                v8 = a12;
            }
            fn_00945333((u32)(*(u8 (*)[200])(whole_frame + 8)), v8, 4, (u32)fn_004857a0);
        }
        if ((a3 & 0x1000000) != 0) {
            v6 = v2 - 1;
            if (v6 >= 0) {
                v5 = v6;
                v7 = (u32)(*(u8 (*)[200])(whole_frame + 8)) + v5 * 4;
                v4 = v5 + 1;
                do {
                    ((T *)a9)->fn_0068d0d0(v7, 4);
                    v7 = v7 - 4;
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        } else if (v2 > 0) {
            v1 = v2;
            v3 = (u32)(*(u8 (*)[200])(whole_frame + 8));
            do {
                ((T *)a9)->fn_0068d0d0(v3, 4);
                v3 = v3 + 4;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
    return 1;
}
