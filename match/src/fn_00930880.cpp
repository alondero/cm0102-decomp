#include "match.h"

extern "C" u8 g_0098806c[];
extern "C" u8 g_00988070[];
extern "C" u8 g_009cfae8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ad59e4[];
extern "C" u8 g_00ad5a28[];
extern "C" u8 g_00ad5a7c[];
extern "C" u8 g_00ad5aac[];
extern "C" u8 g_00ad5adc[];
extern "C" u8 g_00ad5b38[];
extern "C" u8 g_00ad5b68[];
extern "C" u8 g_00ad5c4c[];
extern "C" u8 g_00ad5d5c[];
extern "C" u8 g_00ad5e60[];
extern "C" u8 g_00ad5f6c[];
extern "C" u8 g_00ad60a8[];
extern "C" u8 g_00ad6170[];
extern "C" u8 g_00ad627c[];
extern "C" u8 g_00ad63c8[];
extern "C" u8 g_00ad6508[];
extern "C" u8 g_00ad6658[];
extern "C" u8 g_00ad67dc[];
extern "C" u8 g_00ad68e8[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
s8 fn_005461b0(s32, s32, s32, s32);
s8 fn_005465a0(s32, s32, s32, s32, s32, u8, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 *memset(s32 *, s32, u32);
struct Person { u8 p0[56]; u8 name[26]; s8 sex; };
#pragma pack(push, 1)
struct Named { u8 p0[56]; s8 name[26]; s8 gender; };
#pragma pack(pop)
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_00930880(s32, s32, s32);
};

void T::fn_00930880(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_3fc[20];
    u8 local_3e8[200];
    u8 local_320[200];
    u8 local_258[200];
    char name[200] = { *(char *)g_00ad9c64 };
    u8 local_c8[200];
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
    u32 v21;
    s32 v22;
    s8 v23;
    s8 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s8 v29;
    s8 v30;
    s8 v31;
    s8 v32;
    s32 v33;
    u16 v34;
    v34 = ((T *)a1)->fn_00785830(2);
    v16 = ((T *)a1)->fn_00785830(3);
    v15 = ((T *)a1)->fn_00785830(4);
    v14 = ((T *)a1)->fn_00785830(5);
    v13 = ((T *)a1)->fn_00785830(6);
    v19 = ((T *)a1)->fn_00785830(7);
    v11 = ((T *)a1)->fn_00785830(8);
    v10 = ((T *)a1)->fn_00785830(9);
    v9 = ((T *)a1)->fn_00785830(10);
    v8 = ((T *)a1)->fn_00785830(11);
    v18 = ((T *)a1)->fn_00785830(12);
    v3 = ((T *)a1)->fn_00785830(13) != 0x420e9;
    v6 = ((T *)a1)->fn_00785830(14);
    v5 = ((T *)a1)->fn_00785830(15);
    v4 = ((T *)a1)->fn_00785830(16);
    v2 = ((T *)a1)->fn_00785830(17);
    v17 = ((T *)a1)->fn_00785830(18);
    v23 = ((T *)a1)->fn_00785830(19);
    v33 = ((T *)a1)->fn_00785830(20);
    v27 = ((T *)a1)->fn_00785830(21);
    v26 = ((T *)a1)->fn_00785830(22);
    if (v33 == 0 && !v3) {
        v25 = fn_005461b0(v27, (u32)local_258, 200, 1);
    }
    fn_0053e140(v16, v15, v14, (u32)local_320, 200, 1, v13);
    fn_0053e140(v16, v15, v14, (u32)local_c8, 200, 5, v13);
    fn_0053e140(v11, v10, v9, (u32)local_3e8, 200, 1, v8);
    if (!v3 && v2 > -1) {
        fn_0053e140(v6, v5, v4, (u32)name, 200, 1, v2);
    }
    if (*(s8 *)(self + 29) != 0) {
        fn_00944c9f((u32)local_3fc, (u32)g_00988070, v34 - *(s8 *)(self + 29), v34 % 100);
    } else {
        fn_00944c9f((u32)local_3fc, (u32)g_0098806c, v34);
    }
    if (a3 != 0) {
        if (!v3 && v16 % 10 != 0 && v33 == 0) {
            v28 = *(s32 *)(self + 5);
            if (*(s32 *)v28 != *(s32 *)g_009cfae8) {
                if (v2 > -1) {
                    switch (v23) {
                    default:
                        if (v19 > -1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad68e8, *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), v25, v25, *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), *(s32 *)g_00ae23b4 + v19 * 581 + 56, (u32)local_258, (u32)local_320, v28 + 4, (u32)local_3e8, (u32)name);
                            goto L49_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad67dc, *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), (u32)local_320, v28 + 4, (u32)local_3e8, (u32)name);
                        goto L49_l;
                    case 1:
                        if (v19 > -1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad6658, *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), v25, v25, *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), *(s32 *)g_00ae23b4 + v19 * 581 + 56, (u32)local_258, (u32)local_320, v28 + 4, (u32)local_c8, (u32)local_3e8, (u32)name);
                            goto L49_l;
                        }
                        v32 = fn_005465a0(v13, v27, v26, (u32)local_258, 200, v25, 1);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad6508, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), v32, v32, (u32)local_320, *(s32 *)(self + 5) + 4, (u32)local_258, (u32)local_3e8, (u32)name);
                        goto L49_l;
                    case 0:
                        if (v19 > -1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad63c8, *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), *(s32 *)g_00ae23b4 + v19 * 581 + 56, (u32)local_320, v28 + 4, (u32)local_3fc, (u32)local_3e8, (u32)name);
                            goto L49_l;
                        }
                        v31 = fn_005465a0(v13, v27, v26, (u32)local_258, 200, v25, 1);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad627c, v31, v31, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), (u32)local_258, (u32)local_320, *(s32 *)(self + 5) + 4, (u32)local_3fc, (u32)local_3e8, (u32)name);
                        goto L49_l;
                    }
                } else {
                    switch (v23) {
                    default:
                        if (v19 > -1) {
                            v30 = fn_005465a0(v13, v27, v26, (u32)local_258, 200, v25, 1);
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad6170, *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), v30, v30, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), *(s32 *)g_00ae23b4 + v19 * 581 + 56, (u32)local_258, (u32)local_320, *(s32 *)(self + 5) + 4, (u32)local_3e8);
                            goto L49_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad60a8, *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), (u32)local_320, v28 + 4, (u32)local_3e8);
                        goto L49_l;
                    case 1:
                        if (v19 > -1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5f6c, *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), v25, v25, *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), *(s32 *)g_00ae23b4 + v19 * 581 + 56, (u32)local_258, (u32)local_320, v28 + 4, (u32)local_c8, (u32)local_3e8);
                            goto L49_l;
                        }
                        v29 = fn_005465a0(v13, v27, v26, (u32)local_258, 200, v25, 1);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5e60, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), v29, v29, (u32)local_320, *(s32 *)(self + 5) + 4, (u32)local_258, (u32)local_3e8);
                        goto L49_l;
                    case 0:
                        if (v19 > -1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5d5c, *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v19 * 581 + 82), *(s8 *)(v28 + 55), *(s8 *)(v28 + 55), *(s32 *)g_00ae23b4 + v19 * 581 + 56, (u32)local_320, v28 + 4, (u32)local_3fc, (u32)local_3e8);
                            goto L49_l;
                        }
                        v24 = fn_005465a0(v13, v27, v26, (u32)local_258, 200, v25, 1);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5c4c, v24, v24, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), (u32)local_258, (u32)local_320, *(s32 *)(self + 5) + 4, (u32)local_3fc, (u32)local_3e8);
                        goto L49_l;
                    }
                }
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5b68, *(s8 *)(*(s32 *)(self + 5) + 55), *(s8 *)(*(s32 *)(self + 5) + 55), (u32)local_320, *(s32 *)(self + 5) + 4, (u32)local_3fc, (u32)local_3e8);
    } else {
        if (*(s32 *)*(s32 *)(self + 5) != *(s32 *)g_009cfae8) {
            switch ((v8 / (v23 < 1 ? 1 : v23) + v13) % 6) {
            case 0:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5b38, (u32)local_c8);
                goto L49_l;
            case 1:
            { s32 w = *(s32 *)(self + 5); s8 c = *(s8 *)(w + 82); fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5adc, c, c, (u32)local_c8, w + 56); }
                goto L49_l;
            case 2:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5aac, (u32)local_c8);
                goto L49_l;
            case 3:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5a7c, (u32)local_c8);
                goto L49_l;
            case 4:
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad5a28, (u32)local_c8, (u32)local_3fc);
                goto L49_l;
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad59e4, *(s8 *)(*(s32 *)(self + 5) + 82), *(s8 *)(*(s32 *)(self + 5) + 82), *(s32 *)(self + 5) + 56);
    }
L49_l:;
    ;
    ((T *)a2)->fn_004ae660((u32)g_00de1f64);
    if (v19 > -1) {
        ((T *)a2)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v19 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v19 * 581);
    }
    if (v18 > -1) {
        ((T *)a2)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v18 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v18 * 581);
    }
    if (!v3 && v17 > -1) {
        ((T *)a2)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v17 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v17 * 581);
    }
    v12 = v13 * 110;
    if (fn_0053e990(v12 + *(s32 *)g_00ae23bc, v16, v15, v14, 0) != 0) {
        ((T *)a2)->fn_004ae8a0((u32)local_320, 2007, v12 + *(s32 *)g_00ae23bc);
        ((T *)a2)->fn_004ae8a0((u32)local_c8, 2007, v12 + *(s32 *)g_00ae23bc);
    }
    v7 = v8 * 110;
    if (fn_0053e990(v7 + *(s32 *)g_00ae23bc, v11, v10, v9, 0) != 0) {
        ((T *)a2)->fn_004ae8a0((u32)local_3e8, 2007, v7 + *(s32 *)g_00ae23bc);
    }
    if (!v3 && v2 > -1) {
        v1 = v2 * 110;
        if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v6, v5, v4, v3) != 0) {
            ((T *)a2)->fn_004ae8a0((u32)name, 2007, v1 + *(s32 *)g_00ae23bc);
        }
    }
    ((T *)a2)->fn_004ae8a0(*(s32 *)(self + 5) + 4, 2004, *(s32 *)(self + 5));
    ((T *)a2)->fn_004ae8a0(*(s32 *)(self + 5) + 56, 2004, *(s32 *)(self + 5));
}
