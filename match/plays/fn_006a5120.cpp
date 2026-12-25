#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00a0ac28[];
extern "C" u8 g_00a0ac94[];
extern "C" u8 g_00a0ad80[];
extern "C" u8 g_00a0ae34[];
extern "C" u8 g_00a0aea0[];
extern "C" u8 g_00a0af8c[];
extern "C" u8 g_00a0b040[];
extern "C" u8 g_00a0b104[];
extern "C" u8 g_00a0b228[];
extern "C" u8 g_00a0b374[];
extern "C" u8 g_00a0b4a8[];
extern "C" u8 g_00a0b570[];
extern "C" u8 g_00a0b600[];
extern "C" u8 g_00ae23b4[];
void fn_00441c10(s32, s32, s64, s32);
s32 fn_0053b900(s32);
s32 fn_005409b0(s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s64 fn_0043f460(s32);
    s32 fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_00694440(s32, s32, s32, s32);
    s32 fn_006a5120(s32, s32, s32);
    s32 fn_00785830(s32);
};

#pragma optimize("p", on)
s32 T::fn_006a5120(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[7112];
    s32 self = (s32)this;



    u8 frame__8[4];
    u8 frame__0[4];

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
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    *(s32 *)&frame__8 = self;
    if (a2 == 0) {
        v24 = ((T *)a1)->fn_00785830(0);
        v23 = v24 * 581;
        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b600, *(s8 *)(v23 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v23 + *(s32 *)g_00ae23b4 + 82), v23 + *(s32 *)g_00ae23b4 + 56);
        ((T *)a3)->fn_004ae8a0(v23 + *(s32 *)g_00ae23b4 + 4, 2005, v23 + *(s32 *)g_00ae23b4);
    } else {
        v2 = ((T *)a1)->fn_00785830(0);
        v11 = ((T *)a1)->fn_00785830(1);
        v15 = ((T *)a1)->fn_00785830(2);
        v20 = ((T *)a1)->fn_00785830(3);
        v19 = ((T *)a1)->fn_00785830(4);
        v1 = v2 * 581;
        fn_006181d0(*(s32 *)(v1 + *(s32 *)g_00ae23b4 + 83), (u32)(*(u8 (*)[100])(whole_frame + 0)), 100, 9);
        if (v11 == 0) {
            if (fn_0053b900(v1 + *(s32 *)g_00ae23b4) != 0) {
                v22 = fn_005409b0(v1 + *(s32 *)g_00ae23b4);
                v5 = *(s32 *)g_00ae23b4;
                v21 = v1 + v5 + 83;
                if (v22 == 0) {
                    if (*(s32 *)v21 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b570, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 0)));
                        goto L62_l;
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b570, 100, 100, v1 + v5 + 4);
                    goto L62_l;
                }
                if (*(s32 *)v21 != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b4a8, 100, 100, *(s8 *)(v1 + v5 + 55), *(s8 *)(v1 + v5 + 55), (u32)(*(u8 (*)[100])(whole_frame + 0)), v1 + v5 + 4);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b4a8, 100, 100, *(s8 *)(v1 + v5 + 55), *(s8 *)(v1 + v5 + 55), v1 + v5 + 4, v1 + v5 + 4);
                }
            } else {
                ((T *)*(s32 *)&frame__8)->fn_00694440(v1 + *(s32 *)g_00ae23b4, v20, (u32)(*(u8 (*)[1500])(whole_frame + 5600)), 0x1388);
                v13 = *(s32 *)g_00ae23b4;
                *(s32 *)&frame__0 = *(s16 *)(v1 + v13 + 128) * *(s16 *)(v1 + v13 + 128);
                if ((double)v15 > (double)*(s32 *)&frame__0 * 0.05 + 500000.0) {
                    {
                    Money o_frame_4(v15);
                    fn_00441c10((u32)(*(u8 (*)[500])(whole_frame + 100)), 1000, ((T *)(u32)(u8 *)&o_frame_4)->fn_0043f460(4), 4);
                    v17 = *(s32 *)g_00ae23b4;
                    v18 = *(s8 *)(v1 + v17 + 55);
                    v16 = v1 + v17 + 4;
                    if (v19 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b374, v18, v18, v16, (u32)(*(u8 (*)[1500])(whole_frame + 5600)), (u32)(*(u8 (*)[500])(whole_frame + 100)));
                    } else {
                        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b228, v18, v18, v16, (u32)(*(u8 (*)[1500])(whole_frame + 5600)), (u32)(*(u8 (*)[500])(whole_frame + 100)));
                    }
                    }
                    goto L63_l;
                }
                v14 = *(s8 *)(v1 + v13 + 55);
                v12 = v1 + v13 + 4;
                if (v15 > 0xc350) {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b104, v14, v14, v12, (u32)(*(u8 (*)[1500])(whole_frame + 5600)));
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0b040, v14, v14, v12, (u32)(*(u8 (*)[1500])(whole_frame + 5600)));
                }
            }
        } else {
            v8 = v1 + *(s32 *)g_00ae23b4;
            if (v11 == 1) {
                if (fn_0053b900(v8) != 0) {
                    v10 = fn_005409b0(v1 + *(s32 *)g_00ae23b4);
                    v4 = *(s32 *)g_00ae23b4;
                    v9 = v1 + v4 + 83;
                    if (v10 == 0) {
                        if (*(s32 *)v9 != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0af8c, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 0)));
                            goto L62_l;
                        }
                        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0af8c, 100, 100, v1 + v4 + 4);
                        goto L62_l;
                    }
                    if (*(s32 *)v9 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0aea0, 100, 100, *(s8 *)(v1 + v4 + 55), *(s8 *)(v1 + v4 + 55), (u32)(*(u8 (*)[100])(whole_frame + 0)), v1 + v4 + 4);
                    } else {
                        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0aea0, 100, 100, *(s8 *)(v1 + v4 + 55), *(s8 *)(v1 + v4 + 55), v1 + v4 + 4, v1 + v4 + 4);
                    }
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0ae34, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), v1 + *(s32 *)g_00ae23b4 + 4);
                }
            } else if (fn_0053b900(v8) != 0) {
                v7 = fn_005409b0(v1 + *(s32 *)g_00ae23b4);
                v3 = *(s32 *)g_00ae23b4;
                v6 = v1 + v3 + 83;
                if (v7 == 0) {
                    if (*(s32 *)v6 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0ad80, 100, 100, (u32)(*(u8 (*)[100])(whole_frame + 0)));
                        goto L62_l;
                    }
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0ad80, 100, 100, v1 + v3 + 4);
                    goto L62_l;
                }
                if (*(s32 *)v6 != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0ac94, 100, 100, *(s8 *)(v1 + v3 + 55), *(s8 *)(v1 + v3 + 55), (u32)(*(u8 (*)[100])(whole_frame + 0)), v1 + v3 + 4);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0ac94, 100, 100, *(s8 *)(v1 + v3 + 55), *(s8 *)(v1 + v3 + 55), v1 + v3 + 4, v1 + v3 + 4);
                }
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 600)), (u32)g_00a0ac28, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 55), v1 + *(s32 *)g_00ae23b4 + 4);
            }
        }
    L62_l:;
        ;
    L63_l:;
        ;
        ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 + 4, 2005, *(s32 *)g_00ae23b4 + v1);
    }
    return ((T *)a3)->fn_004ae660((u32)(*(u8 (*)[5000])(whole_frame + 600)));
}
