#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_00991948[];
extern "C" u8 g_00a6a400[];
extern "C" u8 g_00a6a458[];
extern "C" u8 g_00a6a48c[];
extern "C" u8 g_00a6a4e0[];
extern "C" u8 g_00a6a4ec[];
extern "C" u8 g_00a6a5a8[];
extern "C" u8 g_00a6a66c[];
extern "C" u8 g_00a6a6b0[];
extern "C" u8 g_00a6a778[];
extern "C" u8 g_00a6a840[];
extern "C" u8 g_00a6a90c[];
extern "C" u8 g_00a6a9b0[];
extern "C" u8 g_00a6aa94[];
extern "C" u8 g_00a6ab9c[];
extern "C" u8 g_00a6ac04[];
extern "C" u8 g_00a6ac90[];
extern "C" u8 g_00a6ad18[];
extern "C" u8 g_00a6adac[];
extern "C" u8 g_00a6ae44[];
extern "C" u8 g_00a6aee8[];
extern "C" u8 g_00a6af90[];
extern "C" u8 g_00a6b060[];
extern "C" u8 g_00a6b128[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63d28;
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e5780(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0062ef30(s32, s32, s32, s32);
    s8 fn_006306e0(s32);
    s32 fn_00785830(s32);
    void fn_007a1cd0(s32, s32, s32);
};

void T::fn_007a1cd0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[4400];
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
    u32 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s8 v26;
    v7 = ((T *)a1)->fn_00785830(0);
    v10 = ((T *)a1)->fn_00785830(1);
    v9 = ((T *)a1)->fn_00785830(2);
    v8 = ((T *)a1)->fn_00785830(3);
    v2 = ((T *)a1)->fn_00785830(4);
    v5 = ((T *)a1)->fn_00785830(5);
    v4 = ((T *)a1)->fn_00785830(6);
    v3 = ((T *)a1)->fn_00785830(7);
    v16 = ((T *)a1)->fn_00785830(8);
    v15 = ((T *)a1)->fn_00785830(9);
    ((T *)a1)->fn_00785830(10);
    ((T *)a1)->fn_00785830(11);
    v26 = ((T *)a1)->fn_00785830(12);
    v25 = ((T *)a1)->fn_00785830(13);
    v23 = ((T *)a1)->fn_00785830(14);
    v24 = ((T *)a1)->fn_00785830(15);
    fn_0053e140(v10, v9, v8, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1, v7);
    fn_0053e140(v10, v9, v8, (u32)(*(u8 (*)[200])(whole_frame + 1200)), 200, 5, v7);
    fn_0053e140(v5, v4, v3, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 1, v2);
    fn_0053e140(v5, v4, v3, (u32)(*(u8 (*)[200])(whole_frame + 400)), 200, 5, v2);
    *(s8 *)(*(u8 (*)[1000])(whole_frame + 1400)) = 0;
    *(s8 *)(*(u8 (*)[1000])(whole_frame + 2400)) = 0;
    *(s8 *)(*(u8 (*)[1000])(whole_frame + 3400)) = 0;
    if (a2 != 0) {
        if (v16 == 16) {
            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6b128, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
            v12 = 0;
        } else {
            if ((s8)(v16 & 2) != 0) {
                if ((s8)(v16 & 32) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6b060, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
                } else if ((s8)(v16 & 64) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6af90, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6aee8, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
                }
            } else if ((s8)(v16 & 8) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6ae44, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
            } else if ((s8)(v16 & 1) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6adac, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
            } else if (v23 != -1) {
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6ad18, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)g_00a6ac90, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)));
            }
            v12 = 0;
            if (v16 == 0) {
                if ((s8)(v26 & 32) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 3400)), (u32)g_00a6ac04, 100, (u32)(*(u8 (*)[200])(whole_frame + 400)));
                } else {
                    v12 = 0;
                    if ((s8)(v25 & 32) != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 3400)), (u32)g_00a6ab9c, 100, (u32)(*(u8 (*)[200])(whole_frame + 400)));
                    } else {
                        goto L29_l;
                    }
                }
                v12 = 1;
            }
        }
    L29_l:;
        ;
        if (v23 != -1) {
            v13 = 1;
            ((T *)g_00b63d28)->fn_0062ef30(v23, (u32)(*(u8 (*)[100])(whole_frame + 700)), 100, 1);
            fn_007e5780(v24, (u32)(*(u8 (*)[100])(whole_frame + 600)), 100, 1);
            if (v15 > -1) {
                ((T *)g_00b63d28)->fn_0062ef30(v15, (u32)(*(u8 (*)[200])(whole_frame + 800)), 100, 1);
            }
            if ((s8)(v16 & 1) != 0) {
                if (v15 == v23) {
                    v21 = ((T *)g_00b63d28)->fn_006306e0(v23);
                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)g_00a6aa94, 100, ((T *)g_00b63d28)->fn_006306e0(v23), v21, (u32)(*(u8 (*)[200])(whole_frame + 400)), (u32)(*(u8 (*)[100])(whole_frame + 700)), (u32)(*(u8 (*)[100])(whole_frame + 600)), (u32)(*(u8 (*)[200])(whole_frame + 1200)));
                    goto L54_l;
                }
                if (v15 > -1) {
                    v20 = ((T *)g_00b63d28)->fn_006306e0(v15);
                    fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)g_00a6a9b0, 100, 100, ((T *)g_00b63d28)->fn_006306e0(v15), v20, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 800)));
                    goto L54_l;
                }
            }
            v22 = ((T *)g_00b63d28)->fn_006306e0(v23);
            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)g_00a6a90c, 100, ((T *)g_00b63d28)->fn_006306e0(v23), v22, (u32)(*(u8 (*)[200])(whole_frame + 400)), (u32)(*(u8 (*)[100])(whole_frame + 700)), (u32)(*(u8 (*)[100])(whole_frame + 600)));
            v13 = 1;
            goto L55_l;
        }
        if ((s8)(v16 & 1) != 0 && v15 > -1) {
            v13 = 1;
            ((T *)g_00b63d28)->fn_0062ef30(v15, (u32)(*(u8 (*)[200])(whole_frame + 800)), 100, 1);
            v19 = ((T *)g_00b63d28)->fn_006306e0(v15);
            fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)g_00a6a840, 100, 100, ((T *)g_00b63d28)->fn_006306e0(v15), v19, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 800)));
        } else if ((s8)(v16 & 2) != 0) {
            v13 = 0;
            if (v15 > -1) {
                v13 = 1;
                ((T *)g_00b63d28)->fn_0062ef30(v15, (u32)(*(u8 (*)[200])(whole_frame + 800)), 100, 1);
                v18 = ((T *)g_00b63d28)->fn_006306e0(v15);
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)g_00a6a778, 100, 100, ((T *)g_00b63d28)->fn_006306e0(v15), v18, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 800)));
            }
        } else {
            v13 = 0;
            if (v15 > -1) {
                v13 = 1;
                ((T *)g_00b63d28)->fn_0062ef30(v15, (u32)(*(u8 (*)[200])(whole_frame + 800)), 100, 1);
                v17 = ((T *)g_00b63d28)->fn_006306e0(v15);
                fn_0066f4e0((u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)g_00a6a6b0, 100, 100, ((T *)g_00b63d28)->fn_006306e0(v15), v17, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 200)), (u32)(*(u8 (*)[200])(whole_frame + 800)));
            }
        }
    L54_l:;
        ;
    L55_l:;
        ;
        if ((v16 & 256) != 0 && v15 > -1) {
            if ((v16 & 512) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 1000)), (u32)g_00a6a66c);
            } else {
                v14 = v15 - 11;
                switch ((s32)v14) {
                case 0:
                case 6:
                case 12:
                case 19:
                case 24:
                case 30:
                case 48:
                case 65:
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 1000)), (u32)g_00a6a5a8);
                    break;
                default:
                    fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 1000)), (u32)g_00a6a4ec);
                    break;
                }
            }
            if ((s8)v13 != 0) {
                if ((u32)(*(u8 (*)[1000])(whole_frame + 1400)) != 0 && *(s8 *)(*(u8 (*)[1000])(whole_frame + 1400)) != 0) {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a6a4e0, (u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)(*(u8 (*)[200])(whole_frame + 1000)));
                } else {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00991948, (u32)(*(u8 (*)[1000])(whole_frame + 2400)), (u32)(*(u8 (*)[200])(whole_frame + 1000)));
                }
            } else {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00991948, (u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)(*(u8 (*)[200])(whole_frame + 1000)));
            }
        } else if ((s8)v13 != 0) {
            if ((s8)v12 != 0) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00a6a4e0, (u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)(*(u8 (*)[1000])(whole_frame + 3400)), (u32)(*(u8 (*)[1000])(whole_frame + 2400)));
            } else {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00991948, (u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)(*(u8 (*)[1000])(whole_frame + 2400)));
            }
        } else {
            if ((s8)v12 != 0) {
                fn_00944c9f((u32)g_00de1f64, (u32)g_00991948, (u32)(*(u8 (*)[1000])(whole_frame + 1400)), (u32)(*(u8 (*)[1000])(whole_frame + 3400)));
                goto L82_l;
            }
            fn_00944c9f((u32)g_00de1f64, (u32)g_00991944, (u32)(*(u8 (*)[1000])(whole_frame + 1400)));
        }
    L82_l:;
        ;
    } else {
        v11 = (v2 + v7) % 3;
        switch (v11) {
        default:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a48c, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 1200)), (u32)(*(u8 (*)[200])(whole_frame + 400)));
            break;
        case 1:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a458, 100, (u32)(*(u8 (*)[200])(whole_frame + 400)));
            break;
        case 0:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6a400, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 1200)), (u32)(*(u8 (*)[200])(whole_frame + 400)));
            break;
        }
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    v6 = v7 * 110;
    if (fn_0053e990(v6 + *(s32 *)g_00ae23bc, v10, v9, v8, 0) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 0)), 2007, v6 + *(s32 *)g_00ae23bc);
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 1200)), 2007, v6 + *(s32 *)g_00ae23bc);
    }
    v1 = v2 * 110;
    if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 200)), 2007, v1 + *(s32 *)g_00ae23bc);
        ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 400)), 2007, v1 + *(s32 *)g_00ae23bc);
    }
}
