#include "match.h"

extern "C" u8 g_009c5408[];
extern "C" u8 g_009c5448[];
extern "C" u8 g_009c5480[];
extern "C" u8 g_009c54b8[];
extern "C" u8 g_009c54ec[];
extern "C" u8 g_009c550c[];
extern "C" u8 g_009c5574[];
extern "C" u8 g_009c55f0[];
extern "C" u8 g_009c5678[];
extern "C" u8 g_009c5708[];
extern "C" u8 g_009c577c[];
extern "C" u8 g_009c5800[];
extern "C" u8 g_009c58a8[];
extern "C" u8 g_009c592c[];
extern "C" u8 g_009c59a4[];
extern "C" u8 g_009c5a3c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void fn_00587e90(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a2 != 0) {
s32 t[3];
        s32 v11 = ((T *)a1)->fn_00785830(0);
        t[0] = ((T *)a1)->fn_00785830(1);
        t[2] = ((T *)a1)->fn_00785830(2);
        t[1] = ((T *)a1)->fn_00785830(3);
        s32 v7 = ((T *)a1)->fn_00785830(4);
        s32 v10 = ((T *)a1)->fn_00785830(5);
        s32 v9 = ((T *)a1)->fn_00785830(6);
        s32 v8 = ((T *)a1)->fn_00785830(7);
        s32 v16 = ((T *)a1)->fn_00785830(8);
        s32 v15 = ((T *)a1)->fn_00785830(9);
        u8 bufs[2][400];
        {
            fn_0053e140(t[0], t[2], t[1], (u32)bufs[0], 400, 1, v11);
            {
                fn_0053e140(v10, v9, v8, (u32)bufs[1], 400, 1, v7);
                switch (v16) {
                default:
                    if (v15 == 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5a3c, 100, (u32)bufs[0], (u32)bufs[1]);
                    } else {
                        if (v15 == 1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009c59a4, (u32)bufs[0], (u32)bufs[1]);
                        } else {
                            if (v15 == 2) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c592c, (u32)bufs[0], (u32)bufs[1]);
                            } else {
                                if (v15 == 3) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c58a8, (u32)bufs[0], (u32)bufs[1]);
                                } else {
                                    if (v15 == 4) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5800, (u32)bufs[0], (u32)bufs[1]);
                                    } else {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c577c, (u32)bufs[0], (u32)bufs[1]);
                                    }
                                }
                            }
                        }
                    }
                    break;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5708, (u32)bufs[0], (u32)bufs[1]);
                    break;
                case 0:
                    if (v15 == 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5678, (u32)bufs[0]);
                    } else {
                        if (v15 == 1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009c55f0, (u32)bufs[0]);
                        } else {
                            if (v15 == 2) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5574, (u32)bufs[0]);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c550c, (u32)bufs[0]);
                            }
                        }
                    }
                    break;
                }
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v11 * 110 + *(s32 *)g_00ae23bc, t[0], t[2], t[1], 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)bufs[0], 2010, v11 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        if (fn_0053e990(v7 * 110 + *(s32 *)g_00ae23bc, v10, v9, v8, 0) != 0) {
            {
                                ((T *)a3)->fn_004ae8a0((u32)bufs[1], 2010, v7 * 110 + *(s32 *)g_00ae23bc);
            }
            return;
        }
    } else {
        s32 v1 = ((T *)a1)->fn_00785830(0);
        s32 v4 = ((T *)a1)->fn_00785830(1);
        s32 v3 = ((T *)a1)->fn_00785830(2);
        s32 v2 = ((T *)a1)->fn_00785830(3);
        s32 v6 = ((T *)a1)->fn_00785830(8);
        s32 v5 = ((T *)a1)->fn_00785830(9);
        {
            u8 local_320_2[400];
            fn_0053e140(v4, v3, v2, (u32)local_320_2, 400, 5, v1);
            switch (v6) {
            default:
                if (v5 != 1 && v5 != 2 && v5 != 3) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c54ec);
                    break;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c54b8, (u32)local_320_2);
                break;
            case 1:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5480, (u32)local_320_2);
                break;
            case 0:
                if (!(v5 != 0 && v5 != 1)) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5408, (u32)local_320_2);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009c5448, (u32)local_320_2);
                }
                break;
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_320_2, 2010, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
