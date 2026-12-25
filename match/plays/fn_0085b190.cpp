#include "match.h"

extern "C" s32 g_009cf6e8;
extern "C" u8 g_00a82cac[];
extern "C" u8 g_00a82cf4[];
extern "C" u8 g_00a82d3c[];
extern "C" u8 g_00a82d88[];
extern "C" u8 g_00a82dc4[];
extern "C" u8 g_00a82e7c[];
extern "C" u8 g_00a82f34[];
extern "C" u8 g_00a8300c[];
extern "C" u8 g_00a8303c[];
extern "C" u8 g_00a83074[];
extern "C" u8 g_00a8309c[];
extern "C" u8 g_00a830c4[];
extern "C" u8 g_00a8316c[];
extern "C" u8 g_00a8321c[];
extern "C" u8 g_00a832b8[];
extern "C" u8 g_00a83360[];
extern "C" u8 g_00a8340c[];
extern "C" u8 g_00a834a8[];
extern "C" u8 g_00a834dc[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_0085b190(s32, s32, s32);
};

void T::fn_0085b190(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    if (a2 != 0) {
        v12 = ((T *)a1)->fn_00785830(0);
        v13 = *(s32 *)g_00ae23b4;
        v11 = v13 + v12 * 581;
        v9 = ((T *)a1)->fn_00785830(1);
        v8 = g_00ae23d0;
        v7 = v9 * 107 + v8;
        v17 = ((T *)a1)->fn_00785830(2);
        v6 = ((T *)a1)->fn_00785830(3);
        v22 = ((T *)a1)->fn_00785830(4);
        v16 = ((T *)a1)->fn_00785830(5);
        v18 = ((T *)a1)->fn_00785830(6);
        if (v17 == 1) {
            v32 = v7 + 56;
            v33 = v11 + 56;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a834dc, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), *(s8 *)(v7 + 82), *(s8 *)(v7 + 82), v33, v22, v32);
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0(v33, 2005, v11);
            ((T *)a3)->fn_004ae8a0(v32, 2000, v7);
            if (v6 != 0 && v18 >= 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a834a8, v18);
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                return;
            }
        } else if (v17 == 2) {
            if (*(s32 *)v7 == g_009cf6e8) {
                v31 = v22 - v16;
                if (v31 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8340c, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), *(s8 *)(v7 + 82), *(s8 *)(v7 + 82), v11 + 56, v7 + 56);
                    goto L23_l;
                }
                v30 = *(s8 *)(v11 + 82);
                v27 = v7 + 56;
                v28 = v11 + 56;
                v29 = *(s8 *)(v7 + 82);
                if (v16 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a83360, v30, v30, v29, v29, v28, v31, v27);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a832b8, v30, v30, v29, v29, v28, v22, v27);
                }
            } else {
                v26 = v22 - v16;
                if (v26 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8321c, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), *(s8 *)(v7 + 82), *(s8 *)(v7 + 82), v11 + 56, v7 + 56);
                    goto L23_l;
                }
                v25 = *(s8 *)(v11 + 82);
                v21 = v7 + 56;
                v23 = v11 + 56;
                v24 = *(s8 *)(v7 + 82);
                if (v16 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8316c, v25, v25, v24, v24, v23, v26, v21);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a830c4, v25, v25, v24, v24, v23, v22, v21);
                }
            }
        L23_l:;
            ;
            v20 = v13 + v12 * 581 + 56;
            v19 = v9 * 107 + v8 + 56;
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0(v20, 2005, v11);
            ((T *)a3)->fn_004ae8a0(v19, 2000, v7);
            if (v6 != 0) {
                if (v18 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8309c);
                    ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                    return;
                }
                if (v18 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a83074);
                    ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                    return;
                }
                if (v16 != 0) {
                    if (v18 >= 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8303c, v18);
                        ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                        return;
                    }
                } else if (v18 >= 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8300c, v18);
                    ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                    return;
                }
                strcpy((s8 *)g_00de1f64, (s8 *)g_00ad9c64);
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                return;
            }
        } else if (v17 == 3) {
            v15 = -v16 + 25;
            if (v15 < 2) {
                if ((s8)v15 == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82f34, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), *(s8 *)(v7 + 82), *(s8 *)(v7 + 82), v11 + 56, v7 + 56);
                    goto L44_l;
                }
                if ((s8)v15 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82e7c, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), *(s8 *)(v7 + 82), *(s8 *)(v7 + 82), v11 + 56, v7 + 56);
                    goto L44_l;
                }
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82dc4, *(s8 *)(v11 + 82), *(s8 *)(v11 + 82), *(s8 *)(v7 + 82), *(s8 *)(v7 + 82), v11 + 56, v7 + 56);
        L44_l:;
            ;
            v14 = v13 + v12 * 581 + 56;
            v10 = v9 * 107 + v8 + 56;
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0(v14, 2005, v11);
            ((T *)a3)->fn_004ae8a0(v10, 2000, v7);
            if (v6 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82d88);
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
                return;
            }
        }
    } else {
        v2 = ((T *)a1)->fn_00785830(0);
        v3 = *(s32 *)g_00ae23b4;
        v1 = v3 + v2 * 581;
        v5 = ((T *)a1)->fn_00785830(2);
        if (v5 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82d3c, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 56);
        } else if (v5 == 2) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82cf4, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 56);
        } else if (v5 == 3) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82cac, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 56);
        } else {
            return;
        }
        v4 = v3 + v2 * 581 + 56;
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        ((T *)a3)->fn_004ae8a0(v4, 2005, v1);
    }
}
