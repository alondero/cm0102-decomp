#include "match.h"

extern "C" u8 g_0098806c[];
extern "C" u8 g_00988070[];
extern "C" u8 g_00a8c8b0[];
extern "C" u8 g_00a8c8ec[];
extern "C" u8 g_00a8c9c8[];
extern "C" u8 g_00a8cae0[];
extern "C" u8 g_00a8cbcc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s8 fn_0090c2d0(s32);
void fn_0090c520(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    s32 fn_008b0370(s32, s32, s32);
};

s32 T::fn_008b0370(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[720];
    s32 self = (s32)this;









    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    u16 v10;
    u16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    s8 v20;
    v10 = ((T *)a1)->fn_00785830(2);
    v11 = ((T *)a1)->fn_00785830(3);
    v3 = ((T *)a1)->fn_00785830(4);
    v1 = ((T *)a1)->fn_00785830(5);
    if (v3 <= 3) {
        v19 = 6;
        if (v3 > 0) {
            v12 = v3;
            v18 = 0;
            v14 = (u32)(*(u8 (*)[200])(whole_frame + 120));
            do {
                v13 = ((T *)a1)->fn_00785830(v19);
                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 32)) + v18) = v13;
                v17 = ((T *)a1)->fn_00785830((s8)(v19 + 1));
                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 56)) + v18) = v17;
                v16 = ((T *)a1)->fn_00785830((s8)(v19 + 2));
                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 44)) + v18) = v16;
                v20 = v19 + 4;
                v15 = ((T *)a1)->fn_00785830((s8)(v19 + 3));
                *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 20)) + v18) = v15;
                fn_0053e140(v17, v16, v15, v14, 200, 1, v13);
                v18 = v18 + 4;
                v14 = v14 + 200;
                v12 = v12 - 1;
                v19 = v20;
            } while (v12 != 0);
        }
    }
    if (a3 != 0) {
        if (v10 != v11) {
            fn_00944c9f((u32)(*(u8 (*)[20])(whole_frame + 0)), (u32)g_00988070, v10, v11 % 100);
        } else {
            fn_00944c9f((u32)(*(u8 (*)[20])(whole_frame + 0)), (u32)g_0098806c, v10);
        }
        if (v3 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8cbcc, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), (u32)(*(u8 (*)[200])(whole_frame + 120)), *(s32 *)(self + 5) + 4, (u32)(*(u8 (*)[20])(whole_frame + 0)));
        } else if (v3 == 2) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8cae0, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), (u32)(*(u8 (*)[200])(whole_frame + 120)), (u32)(*(u8 (*)[200])(whole_frame + 320)), *(s32 *)(self + 5) + 4, (u32)(*(u8 (*)[20])(whole_frame + 0)));
        } else if (v3 == 3) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c9c8, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), (u32)(*(u8 (*)[200])(whole_frame + 120)), (u32)(*(u8 (*)[200])(whole_frame + 320)), (u32)(*(u8 (*)[200])(whole_frame + 520)), *(s32 *)(self + 5) + 4, (u32)(*(u8 (*)[20])(whole_frame + 0)));
        } else {
            fn_0090c520(v3, (u32)(*(u8 (*)[52])(whole_frame + 68)), 50, 1);
            v9 = fn_0090c2d0(*(s32 *)(*(u8 (*)[52])(whole_frame + 68)));
            v8 = *(s32 *)g_00ae23b4;
            v7 = v1 * 144;
            *(s8 *)(*(u8 (*)[52])(whole_frame + 68)) = v9;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c8ec, *(s8 *)(v8 + v1 * 5 + v7 * 4 + 82), *(s8 *)(v8 + v1 * 5 + v7 * 4 + 82), *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), (u32)(*(u8 (*)[52])(whole_frame + 68)), v8 + v1 * 5 + v7 * 4 + 56, *(s32 *)(self + 5) + 4, (u32)(*(u8 (*)[20])(whole_frame + 0)));
        }
        ((T *)a2)->fn_004ae660((u32)g_00de1f64);
        if (v3 <= 3) {
            if (v3 > 0) {
                v5 = 0;
                v2 = v3;
                v6 = (u32)(*(u8 (*)[200])(whole_frame + 120));
                do {
                    v4 = *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 32)) + v5) * 110;
                    if (fn_0053e990(v4 + *(s32 *)g_00ae23bc, *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 56)) + v5), *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 44)) + v5), *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 20)) + v5), 0) != 0) {
                        ((T *)a2)->fn_004ae8a0(v6, 2007, v4 + *(s32 *)g_00ae23bc);
                    }
                    v5 = v5 + 4;
                    v6 = v6 + 200;
                    v2 = v2 - 1;
                } while (v2 != 0);
            }
        } else {
            ((T *)a2)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v1 * 581);
        }
    } else {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8c8b0, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), *(s32 *)(self + 5) + 4);
        ((T *)a2)->fn_004ae660((u32)g_00de1f64);
    }
    return ((T *)a2)->fn_004ae8a0(*(s32 *)(self + 5) + 4, 2004, *(s32 *)(self + 5));
}
