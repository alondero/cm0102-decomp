#include "match.h"
#include "classes.h"
void before() {}
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };

extern "C" u8 g_00991944[];
extern "C" u8 g_00991948[];
extern "C" u8 g_009c116c[];
extern "C" u8 g_00a56aa4[];
extern "C" u8 g_00a56ae4[];
extern "C" u8 g_00a56b14[];
extern "C" u8 g_00a56bb8[];
extern "C" u8 g_00a56c58[];
extern "C" u8 g_00a56cf8[];
extern "C" u8 g_00a56d68[];
extern "C" u8 g_00a56dd4[];
extern "C" u8 g_00a56dfc[];
extern "C" u8 g_00a56fcc[];
extern "C" u8 g_00a5719c[];
extern "C" u8 g_00a5736c[];
extern "C" u8 g_00a57504[];
extern "C" u8 g_00a576a0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007e4fa0(s32, s32, s32);
s32 fn_0090c310(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_00759a10(s32, s32, s32);
    s32 fn_00785830(s32);
};

s32 T::fn_00759a10(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[17728];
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
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s8 v42;
    s8 v43;
    s8 v44;
    s8 v45;
    s8 v46;
    s8 v47;
    s8 v48;
    s8 v49;
    s8 v50;
    s8 v51;
    s8 v52;
    s8 v53;
    s8 v54;
    s8 v55;
    s8 v56;
    s8 v57;
    s8 v58;
    s8 v59;
    s8 v60;
    s8 v61;
    s8 v62;
    *&(*(s8 *)(whole_frame + 2)) = 0;
    Held0t1f o_frame;
    v28 = 0;
    v3 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v8 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v7 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v6 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v14 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v17 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v16 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v15 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v9 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v25 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v29 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v35 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v19 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v22 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v21 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v20 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v5 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v12 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v11 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v10 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v30 = ((T *)a1)->fn_00785830((*&(*(s8 *)(whole_frame + 2)))++);
    v26 = *(s32 *)g_00ae23b4;
    v24 = v26 + v25 * 581;
    if (v29 != -1) {
        v28 = v26 + v29 * 581;
    }
    fn_007e4fa0(a1, (u32)&(*(s8 *)(whole_frame + 2)), (u32)(u8 *)&o_frame);
    if (a2 != 0) {
        fn_0053e140(v8, v7, v6, (u32)(*(u8 (*)[400])(whole_frame + 116)), 400, 1, v3);
        fn_0053e140(v8, v7, v6, (u32)(*(u8 (*)[400])(whole_frame + 1916)), 400, 5, v3);
        fn_0053e140(v17, v16, v15, (u32)(*(u8 (*)[400])(whole_frame + 2316)), 400, 1, v14);
        fn_0053e140(v22, v21, v20, (u32)(*(u8 (*)[400])(whole_frame + 1116)), 400, 5, v19);
        fn_0053e140(v12, v11, v10, (u32)(*(u8 (*)[400])(whole_frame + 1516)), 400, 5, v5);
        v41 = fn_0090c310(v35, -1);
        strcpy((s8 *)(*(u8 (*)[100])(whole_frame + 516)), (s8 *)v41);
        if (*(s32 *)((u8 *)&o_frame + 17) == *(s32 *)v24) {
            if (*(s8 *)((u8 *)&o_frame + 25) <= *(s8 *)((u8 *)&o_frame + 26)) {
                if (*(s8 *)((u8 *)&o_frame + 25) == *(s8 *)((u8 *)&o_frame + 26)) {
                    v40 = 0;
                    goto L13_l;
                }
                v40 = 255;
                fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 616)), (u32)g_009c116c, *(s8 *)((u8 *)&o_frame + 26), *(s8 *)((u8 *)&o_frame + 25));
                goto L17_l;
            }
        } else {
            if (*(s8 *)((u8 *)&o_frame + 25) > *(s8 *)((u8 *)&o_frame + 26)) {
                fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 616)), (u32)g_009c116c, *(s8 *)((u8 *)&o_frame + 26), *(s8 *)((u8 *)&o_frame + 25));
                v40 = 0;
                goto L17_l;
            }
            v40 = 0;
            if (*(s8 *)((u8 *)&o_frame + 25) == *(s8 *)((u8 *)&o_frame + 26)) {
                goto L13_l;
            }
        }
        v40 = 1;
    L13_l:;
        ;
        fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 616)), (u32)g_009c116c, *(s8 *)((u8 *)&o_frame + 25), *(s8 *)((u8 *)&o_frame + 26));
    L17_l:;
        ;
        if (v9 != 0) {
            if ((s8)v40 == 0) {
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2716)), (u32)g_00a576a0, 100, *(s8 *)(v24 + 55), *(s8 *)(v24 + 55), *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), (u32)(*(u8 (*)[400])(whole_frame + 116)), v24 + 4, (u32)(*(u8 (*)[500])(whole_frame + 616)), v28 + 4, (u32)(*(u8 (*)[400])(whole_frame + 1916)), v35);
            } else {
                v36 = v28 + 4;
                v39 = *(s8 *)(v24 + 55);
                v38 = *(s8 *)(v28 + 55);
                v37 = v24 + 4;
                if ((s8)v40 == 1) {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2716)), (u32)g_00a57504, 100, v39, v39, v38, v38, (u32)(*(u8 (*)[400])(whole_frame + 116)), v37, (u32)(*(u8 (*)[500])(whole_frame + 616)), v36, (u32)(*(u8 (*)[400])(whole_frame + 1916)), v35);
                } else {
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2716)), (u32)g_00a5736c, 100, v39, v39, v38, v38, (u32)(*(u8 (*)[400])(whole_frame + 116)), v37, (u32)(*(u8 (*)[500])(whole_frame + 616)), v36, (u32)(*(u8 (*)[400])(whole_frame + 1916)), v35);
                }
            }
        } else if ((s8)v40 == 0) {
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2716)), (u32)g_00a5719c, *(s8 *)(v24 + 55), *(s8 *)(v24 + 55), *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), (u32)(*(u8 (*)[400])(whole_frame + 116)), (u32)(*(u8 (*)[100])(whole_frame + 516)), v24 + 4, (u32)(*(u8 (*)[500])(whole_frame + 616)), v28 + 4, (u32)(*(u8 (*)[400])(whole_frame + 1516)), (u32)(*(u8 (*)[400])(whole_frame + 1116)));
        } else {
            v31 = v28 + 4;
            v34 = *(s8 *)(v24 + 55);
            v32 = v24 + 4;
            v33 = *(s8 *)(v28 + 55);
            if ((s8)v40 == 1) {
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2716)), (u32)g_00a56fcc, v34, v34, v33, v33, (u32)(*(u8 (*)[400])(whole_frame + 116)), (u32)(*(u8 (*)[100])(whole_frame + 516)), v32, (u32)(*(u8 (*)[500])(whole_frame + 616)), v31, (u32)(*(u8 (*)[400])(whole_frame + 1516)), (u32)(*(u8 (*)[400])(whole_frame + 1116)));
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 2716)), (u32)g_00a56dfc, v34, v34, v33, v33, (u32)(*(u8 (*)[400])(whole_frame + 116)), (u32)(*(u8 (*)[100])(whole_frame + 516)), v32, (u32)(*(u8 (*)[500])(whole_frame + 616)), v31, (u32)(*(u8 (*)[400])(whole_frame + 1516)), (u32)(*(u8 (*)[400])(whole_frame + 1116)));
            }
        }
        v27 = v26 + v25 * 581 + 4;
        if (v30 != 0) {
            if (*(s32 *)g_00ae23bc + v3 * 110 == *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768)) {
                switch (v30) {
                case 3:
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 7716)), (u32)g_00a56dd4);
                    break;
                case 2:
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 7716)), (u32)g_00a56d68, 100, (u32)(*(u8 (*)[400])(whole_frame + 116)));
                    break;
                case 1:
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 7716)), (u32)g_00a56cf8, 100, (u32)(*(u8 (*)[400])(whole_frame + 116)));
                    break;
                }
            } else {
                switch (v30) {
                case 3:
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 7716)), (u32)g_00a56c58, *(s8 *)(v24 + 55), *(s8 *)(v24 + 55), v24 + 56, (u32)(*(u8 (*)[400])(whole_frame + 1116)));
                    break;
                case 2:
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 7716)), (u32)g_00a56bb8, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 1116)), (u32)(*(u8 (*)[400])(whole_frame + 116)));
                    break;
                case 1:
                    fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 7716)), (u32)g_00a56b14, 100, 100, (u32)(*(u8 (*)[400])(whole_frame + 1116)), (u32)(*(u8 (*)[400])(whole_frame + 116)));
                    break;
                default:
                    ;
                }
            }
            fn_00944c9f((u32)(*(u8 (*)[5000])(whole_frame + 12716)), (u32)g_00991948, (u32)(*(u8 (*)[5000])(whole_frame + 2716)), (u32)(*(u8 (*)[5000])(whole_frame + 7716)));
        } else {
            fn_00944c9f((u32)(*(u8 (*)[5000])(whole_frame + 12716)), (u32)g_00991944, (u32)(*(u8 (*)[5000])(whole_frame + 2716)));
        }
        ((T *)a3)->fn_004ae660((u32)(*(u8 (*)[5000])(whole_frame + 12716)));
        ((T *)a3)->fn_004ae8a0(v28 + 56, 2005, v28);
        ((T *)a3)->fn_004ae8a0(v28 + 4, 2005, v28);
        ((T *)a3)->fn_004ae8a0(v24 + 56, 2005, v24);
        ((T *)a3)->fn_004ae8a0(v27, 2005, v24);
        v23 = v3 * 110;
        if (fn_0053e990(v23 + *(s32 *)g_00ae23bc, v8, v7, v6, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 116)), 2007, v23 + *(s32 *)g_00ae23bc);
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 1916)), 2007, v23 + *(s32 *)g_00ae23bc);
        }
        v18 = v19 * 110;
        if (fn_0053e990(v18 + *(s32 *)g_00ae23bc, v22, v21, v20, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 1116)), 2007, v18 + *(s32 *)g_00ae23bc);
        }
        v13 = v14 * 110;
        if (fn_0053e990(v13 + *(s32 *)g_00ae23bc, v17, v16, v15, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 2316)), 2007, v13 + *(s32 *)g_00ae23bc);
        }
        v4 = v5 * 110;
        v1 = fn_0053e990(v4 + *(s32 *)g_00ae23bc, v12, v11, v10, 0);
        if (v1 != 0) {
            v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 1516)), 2007, v4 + *(s32 *)g_00ae23bc);
        }
    } else {
        fn_0053e140(v8, v7, v6, (u32)(*(u8 (*)[400])(whole_frame + 116)), 400, 5, v3);
        if (v9 != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 12716)), (u32)g_00a56ae4, (u32)(*(u8 (*)[400])(whole_frame + 116)));
        } else {
            fn_0066f4e0((u32)(*(u8 (*)[5000])(whole_frame + 12716)), (u32)g_00a56aa4, (u32)(*(u8 (*)[400])(whole_frame + 116)));
        }
        ((T *)a3)->fn_004ae660((u32)(*(u8 (*)[5000])(whole_frame + 12716)));
        v2 = v3 * 110;
        v1 = fn_0053e990(v2 + *(s32 *)g_00ae23bc, v8, v7, v6, 0);
        if (v1 != 0) {
            v1 = ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 116)), 2007, v2 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
