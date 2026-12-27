#include "match.h"

extern "C" u8 g_00a5c0f8[];
extern "C" u8 g_00a5c134[];
extern "C" u8 g_00a5c4e0[];
extern "C" u8 g_00a5c51c[];
extern "C" u8 g_00a5c58c[];
extern "C" u8 g_00a5c624[];
extern "C" u8 g_00a5c6b4[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00de1f64[];
void fn_00542100(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_0076f370(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_0076f370(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[416];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    if (a2 != 0) {
        v7 = ((T *)a1)->fn_00785830(0);
        v8 = ((T *)a1)->fn_00785830(1);
        v1 = ((T *)a1)->fn_00785830(3);
        v9 = ((T *)a1)->fn_00785830(4);
        v5 = ((T *)a1)->fn_00785830(5);
        if (v9 < 4) {
            v18 = 0;
            if (v9 > 0) {
                do {
                    v19 = ((T *)a1)->fn_00785830((s8)(v18 + 8));
                    *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v18++ * 4) = *(s32 *)g_00ae23b4 + v19 * 581;
                } while (v18 < v9);
            }
        }
        v12 = *(s32 *)(*(u8 (*)[12])(whole_frame + 0));
        if (v9 != 1) {
            if (v9 == 2) {
                v17 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4);
                if (v12 == v17) {
                    goto L7_l;
                }
            } else if (v9 == 3) {
                v14 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4);
                if (v12 == v14) {
                    v17 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 8);
                    if (v12 == v17) {
                        goto L7_l;
                    }
                } else {
                    v13 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 8);
                    if (v12 == v13) {
                        fn_0066f4e0((u32)(*(u8 (*)[300])(whole_frame + 116)), (u32)g_00a5c134, *(s8 *)(v12 + 82), *(s8 *)(v12 + 82), *(s8 *)(v14 + 82), *(s8 *)(v14 + 82), v12 + 56, v14 + 56);
                        goto L18_l;
                    }
                    v15 = *(s8 *)(v13 + 82);
                    v16 = *(s8 *)(v14 + 82);
                    if (v14 == v13) {
                        fn_0066f4e0((u32)(*(u8 (*)[300])(whole_frame + 116)), (u32)g_00a5c134, v16, v16, v15, v15, v14 + 56, v13 + 56);
                        goto L18_l;
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[300])(whole_frame + 116)), (u32)g_00a5c0f8, *(s8 *)(v12 + 82), *(s8 *)(v12 + 82), v16, v16, v15, v15, v12 + 56, v14 + 56, v13 + 56);
                    goto L18_l;
                }
            } else {
                goto L18_l;
            }
            fn_0066f4e0((u32)(*(u8 (*)[300])(whole_frame + 116)), (u32)g_00a5c134, *(s8 *)(v12 + 82), *(s8 *)(v12 + 82), *(s8 *)(v17 + 82), *(s8 *)(v17 + 82), v12 + 56, v17 + 56);
            goto L18_l;
        }
    L7_l:;
        ;
        strcpy((s8 *)(*(u8 (*)[300])(whole_frame + 116)), (s8 *)(v12 + 56));
    L18_l:;
        ;
        v6 = v7 * 581;
        {

            fn_00542100(v6 + *(s32 *)g_00ae23b4, v8, (u32)(*(u8 (*)[100])(whole_frame + 16)), 100, 2, 1);
            if (v1 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c6b4, *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(g_00ae23d0 + v5 * 107 + 55), *(s8 *)(g_00ae23d0 + v5 * 107 + 55), (u32)(*(u8 (*)[100])(whole_frame + 16)), g_00ae23d0 + v5 * 107 + 4);
            } else if (v9 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c624, *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v12 + 82), *(s8 *)(v12 + 82), (u32)(*(u8 (*)[100])(whole_frame + 16)), (u32)(*(u8 (*)[300])(whole_frame + 116)));
            } else {
                v11 = *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 82);
                if (v9 < 4) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c58c, v11, v11, (u32)(*(u8 (*)[100])(whole_frame + 16)), (u32)(*(u8 (*)[300])(whole_frame + 116)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c51c, v11, v11, (u32)(*(u8 (*)[100])(whole_frame + 16)));
                }
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (v9 < 4) {
                for (v10 = 0; v10 < v9; v10 = v10 + 1) {
                    if (v8 != 0) {
                        ((T *)a3)->fn_004ae8a0(*(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v10 * 4) + 56, 2006, *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v10 * 4));
                    } else {
                        ((T *)a3)->fn_004ae8a0(*(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v10 * 4) + 56, 2005, *(s32 *)((u32)(*(u8 (*)[12])(whole_frame + 0)) + v10 * 4));
                    }
                }
            }
            if (v8 != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[100])(whole_frame + 16)), 2006, v6 + *(s32 *)g_00ae23b4);
            } else {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[100])(whole_frame + 16)), 2005, v6 + *(s32 *)g_00ae23b4);
            }
        }
        if (v1 != 0) {
            return ((T *)a3)->fn_004ae8a0(v5 * 107 + g_00ae23d0 + 4, 2000, v5 * 107 + g_00ae23d0);
        }
        return v1;
    }
    v3 = ((T *)a1)->fn_00785830(0);
    v4 = ((T *)a1)->fn_00785830(1);
    v2 = v3 * 581;
    {
        fn_00542100(v2 + *(s32 *)g_00ae23b4, v4, (u32)(*(u8 (*)[100])(whole_frame + 16)), 100, 2, 1);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a5c4e0, *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), (u32)(*(u8 (*)[100])(whole_frame + 16)));
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (v4 != 0) {
            return ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[100])(whole_frame + 16)), 2006, v2 + *(s32 *)g_00ae23b4);
        }
        return ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[100])(whole_frame + 16)), 2005, v2 + *(s32 *)g_00ae23b4);
    }
}
