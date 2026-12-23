#include "match.h"

extern "C" u8 g_00a6bfec[];
extern "C" u8 g_00a6c054[];
extern "C" u8 g_00a6c0cc[];
extern "C" u8 g_00a6c160[];
extern "C" u8 g_00a6c204[];
extern "C" u8 g_00a6c29c[];
extern "C" u8 g_00a6c348[];
extern "C" u8 g_00a6c3dc[];
extern "C" u8 g_00a6c480[];
extern "C" u8 g_00a6c514[];
extern "C" u8 g_00a6c5a4[];
extern "C" u8 g_00a6c63c[];
extern "C" u8 g_00a6c6cc[];
extern "C" u8 g_00a6c708[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s32 fn_00540a50(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s8);
    void fn_007a8eb0(s32, s32, s32);
};

void T::fn_007a8eb0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 local_328;
    u8 local_320[400];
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
    v1 = ((T *)a1)->fn_00785830(0);
    v4 = ((T *)a1)->fn_00785830(1);
    v3 = ((T *)a1)->fn_00785830(2);
    v2 = ((T *)a1)->fn_00785830(3);
    v5 = ((T *)a1)->fn_00785830(4);
    ((T *)a1)->fn_00785830(5);
    v13 = ((T *)a1)->fn_00785830(6);
    v10 = ((T *)a1)->fn_00785830(7);
    v6 = ((T *)a1)->fn_00785830(8);
    v9 = ((T *)a1)->fn_00785830(9);
    v8 = ((T *)a1)->fn_00785830(10);
    v7 = ((T *)a1)->fn_00785830(11);
    v12 = ((T *)a1)->fn_00785830(12);
    v11 = ((T *)a1)->fn_00785830(13);
    if (a2 == 0) {
        {
            u8 local_190[400];
            fn_0053e140(v4, v3, v2, (u32)local_190, 400, 5, v1);
            if (v13 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c708, (u32)local_190);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c6cc, (u32)local_190);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_190, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        {
            u8 local_190_1[400];
            fn_0053e140(v4, v3, v2, (u32)local_190_1, 400, 1, v1);
            if (v13 != 0) {
                if (fn_00540a50(*(s32 *)g_00ae23b4 + v5 * 581, (u32)&local_328, 1) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c63c, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 56);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c5a4, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 56);
                }
            } else {
                if (fn_00540a50(*(s32 *)g_00ae23b4 + v5 * 581, (u32)&local_328, 1) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c514, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 56);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c480, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 56);
                }
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (v6 > -1) {
                fn_0053e140(v9, v8, v7, (u32)local_320, 400, 1, v6);
                if (v12 == 2) {
                    if (v10 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c3dc, (u32)local_320);
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c348, (u32)local_320);
                    }
                } else {
                    if (v12 == 1) {
                        if (v11 == 2) {
                            if (v10 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c29c, (u32)local_320);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c204, (u32)local_320);
                            }
                        } else {
                            if (v10 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c160, (u32)local_320);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c0cc, (u32)local_320);
                            }
                        }
                    } else {
                        if (v10 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c054, (u32)local_320);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6bfec, (u32)local_320);
                        }
                    }
                }
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                if (fn_0053e990(v6 * 110 + *(s32 *)g_00ae23bc, v9, v8, v7, 0) != 0) {
                    ((T *)a3)->fn_004ae8a0((u32)local_320, 2007, v6 * 110 + *(s32 *)g_00ae23bc);
                }
            }
            if (v5 > -1) {
                ((T *)a3)->fn_004ae8a0(v5 * 581 + *(s32 *)g_00ae23b4 + 4, 2005, v5 * 581 + *(s32 *)g_00ae23b4);
            }
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_190_1, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
