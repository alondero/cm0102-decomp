#include "match.h"

// unplaced: objects overlap
struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf2fc;
extern "C" s32 g_009cf300;
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf510;
extern "C" s32 g_009cf6e8;
extern "C" s32 g_009d0264;
extern "C" s32 g_00a835a4;
extern "C" u8 g_00a835b0[];
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23b0;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b5e134;
extern "C" u8 g_00b67a34[];
s32 fn_0053b900(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_0085e380();
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_00549ef0(s32, s32);
    void fn_0054a110();
    s32 fn_005c6710(s32);
    s8 fn_005fa730(s32, s32, s32, s32, s32);
    void fn_0085c260(s32, s32, s32);
    s32 fn_0085c800(s32, s32, s32, s32, s32, s32, s32);
    void fn_0085de20(s32, s32);
};

void T::fn_0085c260(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[552];
    s32 self = (s32)this;
    u8 frame[48];




    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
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
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    ((T *)(u32)(frame + 0))->fn_0054a110();
    v12 = 0;
    if (a2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 496);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s32 *)(a2 + 24) = 0;
        *(s32 *)(a2 + 4) = -1;
        ((T *)(u32)(frame + 0))->fn_00417c10((u32)(frame + 32), ((T *)(u32)(frame + 20))->fn_00549ef0(*(s16 *)(a2 + 42), *(s16 *)(a2 + 40)));
        if (a1 == 0x8000) {
            v27 = g_009d0264;
            if (*(s32 *)*(s32 *)(a2 + 28) != v27 && *(s32 *)*(s32 *)(a2 + 32) != v27) {
                v26 = *(s32 *)(*(s32 *)g_00ae23b4 + v27 * 581 + 105);
                *(s32 *)(a2 + 24) = v26;
                *(s32 *)(a2 + 4) = *(s32 *)v26;
                return;
            }
            a1 = 4;
        } else if (a1 != 4) {
            if (a1 == 0) {
                if (*(u16 *)(frame + 2) < 2003 && fn_0053b900(*(s32 *)(a2 + 28)) != 0 && *(s32 *)*(s32 *)(*(s32 *)(a2 + 28) + 83) == g_009cf2e4) {
                    a1 = 32;
                }
                v21 = *(s32 *)(a2 + 28);
                v22 = *(s32 *)(v21 + 83);
                if (v22 != 0) {
                    v20 = g_009cf2fc;
                    if (*(s32 *)v22 == v20 && *(s8 *)(a2 + 66) != -1 && *(s32 *)a2 == g_009cf6e8 && *(s32 *)(v21 + 105) != 0) {
                        v19 = *(s32 *)(g_00ae23a8 + v20 * 290 + 128);
                        ((T *)(u32)(frame + 24))->fn_0054a110();
                        if (*(s32 *)self != 0) {
                            *(s32 *)(frame + 20) = *(s32 *)v19;
                            ((T *)(u32)(frame + 24))->fn_00417c10((u32)(frame + 40), (u32)(frame + 0));
                            if (fn_00946464((u32)(frame + 20), *(s32 *)self, *(s32 *)(self + 4), 12, (u32)fn_0085e380) != 0) {
                            } else {
                                goto L36_l;
                            }
                        } else {
                            goto L36_l;
                        }
                    L27_l:;
                        ;
                        v12 = 0;
                        goto L28_l;
                    L36_l:;
                        ;
                        if (*(s32 *)(*(s32 *)(*(s32 *)(a2 + 28) + 105) + 60) < 0x9c40) {
                            *(s8 *)(a2 + 60) = 1;
                            v14 = *(s32 *)(g_00ae23a8 + g_009cf2fc * 290 + 128);
                            *(s32 *)(a2 + 24) = v14;
                            v13 = *(s32 *)v14;
                            *(s8 *)(a2 + 60) = 1;
                            *(s32 *)(a2 + 4) = v13;
                            goto L38_l;
                        }
                        goto L27_l;
                    }
                }
            L28_l:;
                ;
                *(s8 *)(a2 + 60) = 0;
                if (a1 != 32) {
                    v18 = *(s32 *)(a2 + 28);
                    if (v18 != v12 && *(s32 *)(v18 + 105) != v12) {
                        v17 = *(s32 *)(v18 + 83);
                        if (v17 != v12) {
                            v16 = *(s32 *)v17;
                            if ((v16 == g_009cf360 || v16 == g_009cf300) && ((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(a2 + 20)) != 0) {
                                goto L40_l;
                            }
                        }
                        v15 = *(s32 *)(*(s32 *)(a2 + 28) + 105);
                        *(s32 *)(a2 + 24) = v15;
                        *(s32 *)(a2 + 4) = *(s32 *)v15;
                        return;
                    }
                }
                if (fn_0053b900(*(s32 *)(a2 + 28)) == 0) {
                    goto L45_l;
                }
            L40_l:;
                ;
                a1 = 32;
                goto L41_l;
            }
            goto L41_l;
        }
        v25 = *(s32 *)(a2 + 20);
        if (v25 != 0) {
            v24 = *(s32 *)(v25 + 93);
            if (v24 != 0 && *(s32 *)v24 == g_009cf2e4 && fn_0053b900(*(s32 *)(a2 + 28)) == 0 && g_00a835a4 != -1) {
                *(s8 *)(a2 + 60) = 1;
                v23 = *(s32 *)(g_00ae23a8 + g_009cf510 * 290 + 128);
                *(s32 *)(a2 + 24) = v23;
                *(s32 *)(a2 + 4) = *(s32 *)v23;
                return;
            }
            goto L41_l;
        }
        goto L41_l;
    L38_l:;
        ;
        ((T *)self)->fn_0085de20(*(s32 *)(a2 + 24), (u32)(frame + 0));
        return;
    L41_l:;
        ;
        *(s8 *)(a2 + 60) = 1;
        if ((s8)(a1 & 16) != 0) {
            if (a3 != -1) {
                *(s32 *)(a2 + 4) = a3;
                *(s32 *)(a2 + 24) = g_00ae23b0 + a3 * 78;
                return;
            }
        } else if (a1 != 1) {
            v7 = *(s32 *)(a2 + 20);
            v9 = ((T *)g_00b5e134)->fn_005fa730(*(s32 *)v7, *(s16 *)(a2 + 44), (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 1);
            if (v9 == 2) {
                v4 = g_00ae23a8;
                v10 = a1 & 128;
                v2 = v4 + *&(*(s32 *)(whole_frame + 4)) * 290;
                if (v10 == 0 && (a1 & 0x2a00) == 0) {
                    v11 = a1 & 64;
                    if (v11 == 0) {
                        v6 = v2;
                        if ((a1 & 0x5500) == 0) {
                            v2 = 0;
                            goto L76_l;
                        }
                    }
                    if (v11 != 0) {
                        a1 = 4;
                    } else if ((a1 & 256) != 0) {
                        a1 = 64;
                    } else if ((a1 & 1024) != 0) {
                        a1 = 128;
                    } else if ((a1 & 0x1000) != 0) {
                        a1 = 256;
                    } else if ((a1 & 0x4000) != 0) {
                        a1 = 512;
                    }
                    v6 = v4 + *&(*(s32 *)(whole_frame + 0)) * 290;
                } else {
                    if (v10 != 0) {
                        a1 = 64;
                    } else if ((a1 & 512) != 0) {
                        a1 = 128;
                    } else if ((a1 & 2048) != 0) {
                        a1 = 256;
                    } else if ((a1 & 0x2000) != 0) {
                        a1 = 512;
                    }
                    v3 = v4 + *&(*(s32 *)(whole_frame + 0)) * 290;
                    v6 = v2;
                    v2 = v3;
                }
            } else if (v9 == 1) {
                v6 = g_00ae23a8 + *&(*(s32 *)(whole_frame + 0)) * 290;
                v2 = 0;
            } else {
                v6 = *(s32 *)(v7 + 93);
                v2 = 0;
            }
        L76_l:;
            ;
            if ((s8)(a1 & 32) != 0 && fn_0053b900(*(s32 *)(a2 + 28)) != 0) {
                v6 = *(s32 *)(*(s32 *)(a2 + 28) + 83);
            }
            if ((s8)(a1 & 4) != 0 && v6 != 0) {
                v5 = *(s32 *)(v6 + 128);
                if (v5 == 0) {
                    a1 = fn_0053b900(*(s32 *)(a2 + 28)) != 0 ? 32 : 64;
                } else {
                    *(s32 *)(a2 + 24) = v5;
                    *(s32 *)(a2 + 4) = *(s32 *)v5;
                    goto L38_l;
                }
            }
            v8 = ((T *)self)->fn_0085c800(a1, *(s32 *)(*(s32 *)(a2 + 20) + 89), v6, (u32)(frame + 0), *(s32 *)(a2 + 28), *(s32 *)(a2 + 32), a2);
            *(s32 *)(a2 + 24) = v8;
            if (v8 == 0 && v2 != 0) {
                if (a1 == 64) {
                    a1 = 1024;
                } else if (a1 == 128) {
                    a1 = 2048;
                } else if (a1 == 256) {
                    a1 = 0x1000;
                } else if (a1 == 512) {
                    a1 = 0x2000;
                }
                *(s32 *)(a2 + 24) = ((T *)self)->fn_0085c800(a1, *(s32 *)(*(s32 *)(a2 + 20) + 89), v2, (u32)(frame + 0), *(s32 *)(a2 + 28), *(s32 *)(a2 + 32), a2);
            }
            v1 = *(s32 *)(a2 + 24);
            if (v1 != 0) {
                *(s32 *)(a2 + 4) = *(s32 *)v1;
                return;
            }
            goto L46_l;
        }
    L45_l:;
        ;
        *(s32 *)(a2 + 24) = v12;
    L46_l:;
        ;
        *(s32 *)(a2 + 4) = -1;
    }
}
