#include "match.h"

extern "C" u8 g_00a80288[];
extern "C" u8 g_00a8073c[];
extern "C" u8 g_00a80754[];
extern "C" u8 g_00a80778[];
extern "C" u8 g_00a8078c[];
extern "C" u8 g_00a807b0[];
extern "C" u8 g_00a807c0[];
extern "C" u8 g_00a807f0[];
extern "C" u8 g_00a80808[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdcc;
extern "C" s32 g_00b63c98;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c5a[];
extern "C" s16 g_00b77c7a;
extern "C" s16 g_00dd6bde;
extern "C" u8 g_00dd70a8[];
extern "C" u8 g_00de1f64[];
void fn_00591840(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_00821900();
void fn_00822040();
struct T {
    s32 fn_005fde40(s32);
    s32 fn_005fdf40(s32);
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    void fn_007ff270(s32, s32, s32);
    void fn_007ff990(s32, s32);
};

s32 fn_00821520(s32 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s8 v15;
    s32 v16;
    s16 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s16 v21;
    s32 v22;
    s16 v23;
    if ((s16)a1 != -1) {
        v14 = g_00b77c7a;
        v13 = (u32)g_00b74450 + v14 * 768;
        v22 = *(s32 *)(*(s32 *)(v13 + 2044) + (s16)a1 * 396 + 0xba966);
        v21 = v22;
        if ((s16)v22 == 0) {
            v21 = g_00dd6bde;
        }
        if (v21 == 26) {
            *(s8 *)((T *)g_00b63c98)->fn_005fdf40(0) = 0;
            switch (strlen((s8 *)((T *)g_00b63c98)->fn_005fde40(0)) + 1) {
            default:
                ((T *)(u32)g_00b74450)->fn_007ff270(0, 3, 0);
                break;
            case 1:
                break;
            }
            return -11;
        }
        if (v21 == 27) {
            *(s8 *)(*(s32 *)((u32)g_00b74c26 + v14 * 768) + 95) = 0;
            v23 = g_00b77c7a;
            if (*(s16 *)((u32)g_00b77c5a + v23 * 2) > 1) {
                ((T *)(u32)g_00b74450)->fn_007ff990(*(s32 *)((u32)g_00b74c26 + v23 * 768), -1);
                return 0;
            }
            *(s32 *)((u32)g_00b74c26 + v23 * 768) = 0;
            return -9;
        }
        if (v21 == -3) {
            v12 = *(s32 *)(v13 + 2006);
            v16 = *(s32 *)(v12 + 4);
            if (*(s8 *)v16 != 0 && *(s8 *)*(s32 *)(v12 + 8) != 0) {
                switch (strlen((s8 *)((T *)g_00b63c98)->fn_005fde40(0)) + 1) {
                default:
                    v20 = ((T *)g_00b63c98)->fn_005fdf40(0);
                    if (strcmp((s8 *)((T *)g_00b63c98)->fn_005fde40(0), (s8 *)v20) != 0) {
                        *(s8 *)((T *)g_00b63c98)->fn_005fde40(0) = 0;
                        *(s8 *)((T *)g_00b63c98)->fn_005fdf40(0) = 0;
                        ((T *)(u32)g_00b74450)->fn_007ff270(0, 2, 0);
                        fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
                        v17 = g_00aebdcc;
                        v18 = g_00ae3184;
                        v19 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80808);
                        {
                            u8 local_c8[200];
                            fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)local_c8, (u32)g_00a807f0), v19, 0, v18, v17, 0);
                        }
                        return -4;
                    }
                    break;
                case 1:
                    break;
                }
                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00821900, (u32)fn_00822040, 0, 0, 0) != 0) {
                    ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
                    ((T *)(u32)g_00b74450)->fn_007ff270(2, 1, 0);
                    ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
                }
                return -4;
            }
            v15 = *(s8 *)v16;
            if (v15 == 0 && *(s8 *)*(s32 *)(v12 + 8) == v15) {
                fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
                v9 = g_00aebdcc;
                v10 = g_00ae3184;
                v11 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a807c0);
                {
                    u8 local_c8_1[200];
                    fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)local_c8_1, (u32)g_00a807b0), v11, 0, v10, v9, 0);
                }
                return -4;
            }
            if (v15 == 0) {
                fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
                v6 = g_00aebdcc;
                v7 = g_00ae3184;
                v8 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8078c);
                {
                    u8 local_c8_2[200];
                    fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)local_c8_2, (u32)g_00a80778), v8, 0, v7, v6, 0);
                }
                return -4;
            }
            if (*(s8 *)*(s32 *)(v12 + 8) == 0) {
                fn_0066f4e0((u32)g_00dd70a8, (u32)g_00a80288);
                v3 = g_00aebdcc;
                v4 = g_00ae3184;
                v5 = fn_0066f4e0((u32)g_00de1f64, (u32)g_00a80754);
                {
                    u8 local_c8_3[200];
                    fn_00591840((u32)g_00dd70a8, fn_0066f4e0((u32)local_c8_3, (u32)g_00a8073c), v5, 0, v4, v3, 0);
                }
            }
            return -4;
        }
        v2 = fn_007615d0(a1);
        if (v2 == 0) {
            v1 = fn_007643d0(a1);
            if (v1 != 0) {
                return v1;
            }
        } else {
            return v2;
        }
    }
    return 0;
}
