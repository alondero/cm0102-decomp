#include "match.h"

extern "C" u8 g_009ad8b8[];
extern "C" u8 g_009ad8e8[];
extern "C" u8 g_009ad990[];
extern "C" u8 g_009ad9e4[];
extern "C" u8 g_009ada0c[];
extern "C" u8 g_009ada5c[];
extern "C" u8 g_009ada90[];
extern "C" u8 g_009adad8[];
extern "C" u8 g_009adb24[];
extern "C" u8 g_009adb58[];
extern "C" u8 g_009adb9c[];
extern "C" u8 g_009adbd8[];
extern "C" u8 g_009adc00[];
extern "C" u8 g_009adc50[];
extern "C" u8 g_009adcb8[];
extern "C" u8 g_009add24[];
extern "C" u8 g_009add78[];
extern "C" u8 g_009adddc[];
extern "C" u8 g_009ade38[];
extern "C" u8 g_009ade80[];
extern "C" u8 g_009aded8[];
extern "C" u8 g_009adf44[];
extern "C" u8 g_009adfb4[];
extern "C" u8 g_009ae00c[];
extern "C" u8 g_009ae074[];
extern "C" u8 g_009ae0d4[];
extern "C" u8 g_009ae120[];
extern "C" u8 g_009ae174[];
extern "C" u8 g_009ae1dc[];
extern "C" u8 g_009ae248[];
extern "C" u8 g_009ae29c[];
extern "C" u8 g_009ae2fc[];
extern "C" u8 g_009ae358[];
extern "C" u8 g_009ae39c[];
extern "C" u8 g_009ae3ec[];
extern "C" u8 g_009ae450[];
extern "C" u8 g_009ae4b8[];
extern "C" u8 g_009ae508[];
extern "C" u8 g_009ae568[];
extern "C" u8 g_009ae5c0[];
extern "C" u8 g_009ae604[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_004d9a90(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_004d9a90(s32 a1, s32 a2, s32 a3)
{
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
    u32 v11;
    u32 v12;
    u32 v13;
    s32 v14;
    u32 v15;
    u32 v16;
    u32 v17;
    s32 v18;
    v7 = ((T *)a1)->fn_00785830(0);
    v3 = ((T *)a1)->fn_00785830(2);
    v6 = ((T *)a1)->fn_00785830(3);
    v5 = ((T *)a1)->fn_00785830(4);
    v4 = ((T *)a1)->fn_00785830(5);
    v18 = ((T *)a1)->fn_00785830(6);
    v8 = ((T *)a1)->fn_00785830(7);
    v14 = ((T *)a1)->fn_00785830(8);
    v9 = ((T *)a1)->fn_00785830(9);
    v10 = ((T *)a1)->fn_00785830(10);
    ((T *)a1)->fn_00785830(11);
    {
        u8 local_12c[300];
        if (a2 != 0) {
            {
                fn_0053e140(v6, v5, v4, (u32)local_12c, 300, 1, v3);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae604, (u32)local_12c);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (v18 != 0 && v9 != -1) {
                if (v14 != v9) {
                    if ((s8)(v9 & 2) != 0) {
                        v17 = v8 - 1;
                        switch ((s32)v17) {
                        case 0:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae5c0);
                            goto L91_l;
                        case 1:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae568);
                            goto L91_l;
                        case 2:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae508);
                            goto L91_l;
                        case 3:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae4b8);
                            goto L91_l;
                        case 4:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae450);
                            goto L91_l;
                        case 5:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae3ec);
                            goto L91_l;
                        case 6:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae39c);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else if ((s8)(v9 & 1) != 0) {
                        v16 = v8 - 1;
                        switch ((s32)v16) {
                        case 0:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae358);
                            goto L91_l;
                        case 1:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae2fc);
                            goto L91_l;
                        case 2:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae29c);
                            goto L91_l;
                        case 3:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae248);
                            goto L91_l;
                        case 4:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae1dc);
                            goto L91_l;
                        case 5:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae174);
                            goto L91_l;
                        case 6:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae120);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else if ((s8)(v14 & 1) != 0) {
                        v15 = v8 - 1;
                        switch ((s32)v15) {
                        case 0:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae0d4);
                            goto L91_l;
                        case 1:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae074);
                            goto L91_l;
                        case 2:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ae00c);
                            goto L91_l;
                        case 3:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009adfb4);
                            goto L91_l;
                        case 4:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009adf44);
                            goto L91_l;
                        case 5:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009aded8);
                            goto L91_l;
                        case 6:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ade80);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else if ((s8)(v14 & 2) != 0) {
                        v13 = v8 - 1;
                        switch ((s32)v13) {
                        case 0:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ade38);
                            goto L91_l;
                        case 1:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009adddc);
                            goto L91_l;
                        case 2:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009add78);
                            goto L91_l;
                        case 3:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009add24);
                            goto L91_l;
                        case 4:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009adcb8);
                            goto L91_l;
                        case 5:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009adc50);
                            goto L91_l;
                        case 6:
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009adc00);
                            goto L91_l;
                        default:
                            goto L92_l;
                        }
                    } else {
                        v12 = v8 - 1;
                        switch ((s32)v12) {
                        case 0:
                            break;
                        case 1:
                            goto L50_l;
                        case 2:
                            goto L51_l;
                        case 3:
                            goto L52_l;
                        case 4:
                            goto L53_l;
                        case 5:
                            goto L54_l;
                        case 6:
                            goto L55_l;
                        default:
                            goto L92_l;
                        }
                    }
                } else {
                    v11 = v8 - 1;
                    switch ((s32)v11) {
                    case 0:
                        break;
                    case 1:
                        goto L50_l;
                    case 2:
                        goto L51_l;
                    case 3:
                        goto L52_l;
                    case 4:
                        goto L53_l;
                    case 5:
                        goto L54_l;
                    case 6:
                        goto L55_l;
                    default:
                        goto L92_l;
                    }
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009adbd8);
                goto L91_l;
            L50_l:;
                ;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009adb9c);
                goto L91_l;
            L51_l:;
                ;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009adb58);
                goto L91_l;
            L52_l:;
                ;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009adb24);
                goto L91_l;
            L53_l:;
                ;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009adad8);
                goto L91_l;
            L54_l:;
                ;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ada90);
                goto L91_l;
            L55_l:;
                ;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ada5c);
            L91_l:;
                ;
            L92_l:;
                ;
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                if (v10 != 0) {
                    if ((s8)(v9 & 1) != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ada0c);
                    } else if (v8 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad9e4);
                    } else if (v8 != 3 && v8 != 2) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad990);
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad8e8);
                    }
                    ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                }
            }
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v7 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v7 * 581);
            v2 = fn_0053e990(v3 * 110 + *(s32 *)g_00ae23bc, v6, v5, v4, 0);
            if (v2 != 0) {
            } else {
                return v2;
            }
        } else {
            {
                fn_0053e140(v6, v5, v4, (u32)local_12c, 300, 5, v3);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad8b8, (u32)local_12c);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v1 = fn_0053e990(v3 * 110 + *(s32 *)g_00ae23bc, v6, v5, v4, 0);
            if (v1 == 0) {
                return v1;
            }
        }
        {
            return ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v3 * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
