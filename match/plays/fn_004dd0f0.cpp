#include "match.h"

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009afc8c[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00de1f54;
void fn_004de1f0(s32, s32, s32, s32);
void fn_004de5d0(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
void fn_004dd6c0();
void fn_004ddf20();
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 fn_004ca2a0(s32, s32, s32);
    s32 fn_004cb990(s32, s32);
    s32 fn_004cf5f0(s32, s32);
    s8 fn_004d44e0(s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
    double fn_00846920(s32, s32, s32, s32, s32, s32);
    s32 fn_0084b4d0(s32, s32);
    s8 fn_00866620(s32);
};

#pragma optimize("p", on)
void fn_004dd0f0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[528];



    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    double v8;
    double v9;
    double v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    v7 = -1;
    v10 = (double)(*(s8 *)(a1 + 89) + *(s8 *)(a1 + 87) + *(s8 *)(a1 + 91) + 42) * 0.1 + 3.5;
    if (a2 != 0) {
        a3 = 1;
    }
    v12 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
    if (v12 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009afc8c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 403);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v11 = *(s32 *)(v12 + 57);
    if (v11 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009afc8c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 411);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v20 = 0;
    v19 = 0;
    do {
        if (((T *)*(s32 *)g_00ae1050)->fn_004cb990(v20, a1) != 0) {
            v19 = v19 + 1;
        }
        v20 = v20 + 1;
    } while (v20 <= 15);
    v6 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(a1, v11);
    v3 = ((T *)*(s32 *)g_00ae1050)->fn_004d44e0(a1);
    v2 = ((T *)*(s32 *)g_00ae1050)->fn_004ca2a0(a1, v12, v11);
    if (v2 != 0) {
        v7 = *(s8 *)(v2 + 20);
        if (v7 > -1 && ((T *)(v2 + 12))->fn_004a7f20(g_00ae2c90, g_00ae2c94) != 0 && v19 < 2) {
            if (a3 != 0) {
                fn_004de5d0(a2, a1, v7, v3, 1);
                return;
            }
            fn_004de1f0(a1, v7, v3, 1);
            return;
        }
    }
    if (v3 != 11 && v19 == 1) {
        if (a3 != 0) {
            fn_004de5d0(a2, a1, v7, v3, 1);
            return;
        }
        fn_004de1f0(a1, v7, v3, 1);
        return;
    }
    if (a4 == 0 && v19 < 2 && v6 != 0) {
        v18 = *(u8 *)(v6 + 79) >> 4;
        if (v18 < 7 && v18 > 0) {
            if (club_is_5(a1) == 0 && ((Bits0_6 *)(v6 + 53))->field != 6) {
                if (a2 != 0) {
                    if (v7 == -1) {
                        v7 = *(u8 *)(v6 + 79) >> 4;
                    }
                    fn_004de5d0(a2, a1, v7, v3, 1);
                    return;
                }
                fn_004de1f0(a1, ((Bits4_4 *)(v6 + 79))->field, v3, 1);
                return;
            }
        }
    }
    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_004dd6c0, (u32)fn_004ddf20, 1, 0, 0) != 0) {
        ((T *)(u32)g_00b74450)->fn_007ff270(0, a1, 0);
        v4 = 0;
        if (v6 != 0 && ((T *)v6)->fn_00866620(a1) != 1) {
            v4 = *(u8 *)(v6 + 79) >> 4;
            if (v4 == 7 || v4 == 8 || *(s32 *)(a1 + 97) == 0 || ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b4d0(a1, v4) == 0) {
                v4 = 0;
            }
        } else {
            v5 = 1;
            v8 = 3.15;
            while (v5 < 8) {
                v13 = *(s32 *)(a1 + 97);
                if (v13 == 0) {
                    break;
                }
                if (v5 != 7) {
                    if (v5 != 1) {
                        if (v6 != 0 && ((T *)v6)->fn_00866620(a1) == 1 && (s8)((Bits4_4 *)(v6 + 79))->field <= v5) {
                            goto L75_l;
                        }
                        if (v5 == 2) {
                            if (*(s8 *)(a1 + 24) < 24) {
                                v16 = *(s32 *)(a1 + 97);
                                if (v16 != 0) {
                                    if (*(s16 *)(v16 + 11) + *(s8 *)(a1 + 87) * 10 + *(s8 *)(a1 + 91) * 20 + 750 >= *(s16 *)(v11 + 128)) {
                                    } else {
                                        goto L75_l;
                                    }
                                }
                            }
                        } else if (v5 == 3 && *(s8 *)(a1 + 24) < 24) {
                            v14 = *(s32 *)(a1 + 97);
                            if (v14 != 0) {
                                if (*(s16 *)(v14 + 11) + *(s8 *)(a1 + 87) * 10 + *(s8 *)(a1 + 91) * 20 + 1250 >= *(s16 *)(v11 + 128)) {
                                } else {
                                    goto L75_l;
                                }
                            }
                        }
                    } else {
                        if (*(s8 *)(a1 + 24) < 24) {
                            v15 = *(s16 *)(v13 + 11);
                            if (v15 >= 3250) {
                                if (v15 + *(s8 *)(a1 + 87) * 10 + *(s8 *)(a1 + 91) * 20 < *(s16 *)(v11 + 128)) {
                                    goto L75_l;
                                }
                            } else {
                                goto L75_l;
                            }
                        }
                        if (*(s8 *)(a1 + 91) * 25 + *(s16 *)(v13 + 11) + *(s8 *)(a1 + 87) * 10 + 1750 < *(s16 *)(v11 + 128)) {
                            goto L75_l;
                        }
                    }
                    if (((T *)*(s32 *)(g_00de1f54 + 2134))->fn_0084b4d0(a1, v5) != 0) {
                        v9 = ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00846920(a1, v11, 1, 0, v5, (u32)&(*(s32 *)(whole_frame + 0)));
                        if (v9 <= v10 && v9 > v8 && (*&(*(s32 *)(whole_frame + 0)) & 0x8000) == 0) {
                            v8 = v9;
                            v4 = v5;
                        }
                    }
                }
            L75_l:;
                ;
                v5 = v5 + 1;
            }
        }
        if (v7 > -1) {
            ((T *)(u32)g_00b74450)->fn_007ff270(1, v7, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(6, v7, 0);
        } else {
            ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
            ((T *)(u32)g_00b74450)->fn_007ff270(6, v4, 0);
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(2, a2, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(3, a3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(4, v3, 0);
        ((T *)(u32)g_00b74450)->fn_007ff270(5, v2, 0);
        if (a2 != 0) {
            v1 = *(s32 *)a2;
            if (v1 != 0) {
                ((T *)(u32)g_00b74450)->fn_007ff270(7, *(s32 *)(v1 + 36), 0);
                return;
            }
        }
        ((T *)(u32)g_00b74450)->fn_007ff270(7, 0, 0);
    }
}
