#include "match.h"

extern "C" u8 g_00a5ac18[];
extern "C" u8 g_00a5ac5c[];
extern "C" u8 g_00a5acac[];
extern "C" u8 g_00a5acd8[];
extern "C" u8 g_00a5ad04[];
extern "C" u8 g_00a5ad60[];
extern "C" u8 g_00a5ad8c[];
extern "C" u8 g_00a5ae44[];
extern "C" u8 g_00a5af10[];
extern "C" u8 g_00a5b004[];
extern "C" u8 g_00a5b0f8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s8 fn_005461b0(s32, s32, s32, s32);
s8 fn_005465a0(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0054d3b0(s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00767580(s32, s32, s32);
    s32 fn_00785830(s32);
};

s32 T::fn_00767580(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[600];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    u32 v8;
    s8 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    s32 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s8 v30;
    s8 v31;
    s32 v32;
    s32 v33;
    v2 = ((T *)a1)->fn_00785830(2);
    v5 = ((T *)a1)->fn_00785830(3);
    v4 = ((T *)a1)->fn_00785830(4);
    v3 = ((T *)a1)->fn_00785830(5);
    v6 = ((T *)a1)->fn_00785830(6);
    v7 = ((T *)a1)->fn_00785830(7);
    v32 = ((T *)a1)->fn_00785830(9);
    v9 = ((T *)a1)->fn_00785830(10);
    v33 = ((T *)a1)->fn_00785830(11);
    v26 = ((T *)a1)->fn_00785830(12);
    v25 = ((T *)a1)->fn_00785830(13);
    v23 = ((T *)a1)->fn_00785830(14);
    if (v33 == 0 && v32 == 0x420e9) {
        {

            v24 = fn_005461b0(v26, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, 1);
        }
    }
    fn_0053e140(v5, v4, v3, (u32)(*(u8 (*)[200])(whole_frame + 400)), 200, 1, v2);
    fn_0053e140(v5, v4, v3, (u32)(*(u8 (*)[200])(whole_frame + 200)), 200, 5, v2);
    if (a3 != 0) {
        if (v6 != -1) {
            if (v33 == 0 && v9 != 0 && v32 == 0x420e9) {
                if (v9 == 1) {
                    {
                        v30 = fn_005465a0(v2, v26, v25, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, v24, 1);
                        if (v23 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_00a5b0f8);
                        }
                        v28 = *(s32 *)g_00ae23b4 + v6 * 581;
                        v29 = *(s8 *)(*(s32 *)(self + 5) + 55);
                        v31 = *(s8 *)(v28 + 82);
                        v27 = *(s32 *)(self + 5) + 4;
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5b004, v31, v31, v30, v30, 100, 100, v29, v29, v28 + 56, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 400)), fn_0054d3b0(v7), v27);
                    }
                } else {
                    {
                        v20 = fn_005465a0(v2, v26, v25, (u32)(*(u8 (*)[200])(whole_frame + 0)), 200, v24, 1);
                        if (v23 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_00a5b0f8);
                        }
                        v17 = *(s32 *)g_00ae23b4;
                        v18 = v6 * 581;
                        v21 = *(s8 *)(v18 + v17 + 82);
                        v16 = v18 + v17 + 56;
                        v22 = *(s8 *)(*(s32 *)(self + 5) + 55);
                        v19 = *(s32 *)(self + 5) + 4;
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5af10, 100, 100, v22, v22, v21, v21, v20, v20, fn_0054d3b0(v7), v19, v16, (u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)(*(u8 (*)[200])(whole_frame + 400)));
                    }
                }
            } else {
                v12 = *(s32 *)(self + 5);
                v14 = *(s8 *)(v12 + 55);
                v13 = *(s32 *)g_00ae23b4 + v6 * 581;
                v15 = *(s8 *)(v13 + 82);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5ae44, v15, v15, 100, v14, v14, 100, 100, v13 + 56, (u32)(*(u8 (*)[200])(whole_frame + 400)), v12 + 4, fn_0054d3b0(v7));
            }
        } else {
            v10 = *(s32 *)(self + 5);
            v11 = *(s8 *)(v10 + 55);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5ad8c, 100, v11, v11, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 400)), v10 + 4, fn_0054d3b0(v7));
        }
    } else {
        v8 = v2 / (v9 + 1) % 6;
        switch ((s32)v8) {
        case 0:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5ad60, (u32)(*(u8 (*)[200])(whole_frame + 200)));
            break;
        case 1:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5ad04, *(s8 *)(*(s32 *)(self + 5) + 82), *(s8 *)(*(s32 *)(self + 5) + 82), (u32)(*(u8 (*)[200])(whole_frame + 200)), *(s32 *)(self + 5) + 56);
            break;
        case 2:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5acd8, (u32)(*(u8 (*)[200])(whole_frame + 200)));
            break;
        case 3:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5acac, (u32)(*(u8 (*)[200])(whole_frame + 200)));
            break;
        case 4:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5ac5c, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 200)), fn_0054d3b0(v7));
            break;
        default:
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5ac18, *(s8 *)(*(s32 *)(self + 5) + 82), *(s8 *)(*(s32 *)(self + 5) + 82), *(s32 *)(self + 5) + 56);
            break;
        }
    }
    ((T *)a2)->fn_004ae660((u32)g_00de1f64);
    if (v6 != -1) {
        ((T *)a2)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v6 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v6 * 581);
    }
    v1 = v2 * 110;
    if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
        ((T *)a2)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 400)), 2007, v1 + *(s32 *)g_00ae23bc);
        ((T *)a2)->fn_004ae8a0((u32)(*(u8 (*)[200])(whole_frame + 200)), 2007, v1 + *(s32 *)g_00ae23bc);
    }
    ((T *)a2)->fn_004ae8a0(*(s32 *)(self + 5) + 4, 2004, *(s32 *)(self + 5));
    return ((T *)a2)->fn_004ae8a0(*(s32 *)(self + 5) + 56, 2004, *(s32 *)(self + 5));
}
