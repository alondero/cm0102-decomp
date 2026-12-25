#include "match.h"

extern "C" u8 g_009ca2c4[];
extern "C" u8 g_009ca304[];
extern "C" u8 g_009ca34c[];
extern "C" u8 g_009ca388[];
extern "C" u8 g_009ca3c8[];
extern "C" u8 g_009ca410[];
extern "C" u8 g_009ca44c[];
extern "C" u8 g_009ca4cc[];
extern "C" u8 g_009ca5ec[];
extern "C" u8 g_009ca6d8[];
extern "C" u8 g_009ca7e8[];
extern "C" u8 g_009ca8a0[];
extern "C" u8 g_009ca958[];
extern "C" u8 g_009ca9c0[];
extern "C" u8 g_009caa98[];
extern "C" u8 g_009cab50[];
extern "C" u8 g_009cabb4[];
extern "C" u8 g_009cac88[];
extern "C" u8 g_009cacec[];
extern "C" u8 g_009cadbc[];
extern "C" u8 g_009cae0c[];
extern "C" u8 g_009cae94[];
extern "C" u8 g_009caf64[];
extern "C" u8 g_009cb03c[];
extern "C" u8 g_009cb120[];
extern "C" u8 g_009cb1dc[];
extern "C" u8 g_009cb2a0[];
extern "C" u8 g_009cb310[];
extern "C" u8 g_009cb3f8[];
extern "C" u8 g_009cb4dc[];
extern "C" u8 g_009cb598[];
extern "C" u8 g_009cb678[];
extern "C" u8 g_009cb6e8[];
extern "C" u8 g_009cb760[];
extern "C" u8 g_009cb7d8[];
extern "C" u8 g_009cb858[];
extern "C" u8 g_009cb930[];
extern "C" u8 g_009cba00[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_005a73a0(s32, s32, s32, s32);
    void fn_005a76e0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_005a76e0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[504];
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
    u32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    u32 v22;
    s32 v23;
    if (a2 != 0) {
        v9 = ((T *)a1)->fn_00785830(0);
        v12 = ((T *)a1)->fn_00785830(1);
        v11 = ((T *)a1)->fn_00785830(2);
        v10 = ((T *)a1)->fn_00785830(3);
        v19 = ((T *)a1)->fn_00785830(4);
        v20 = ((T *)a1)->fn_00785830(5);
        v16 = ((T *)a1)->fn_00785830(6);
        v13 = ((T *)a1)->fn_00785830(7);
        v23 = ((T *)a1)->fn_00785830(8);
        v14 = ((T *)a1)->fn_00785830(9);
        v15 = ((T *)a1)->fn_00785830(10);
        v17 = ((T *)a1)->fn_00785830(11);
        v21 = ((T *)a1)->fn_00785830(12);
        {

            fn_0053e140(v12, v11, v10, (u32)(*(u8 (*)[400])(whole_frame + 104)), 400, 1, v9);
            ((T *)self)->fn_005a73a0(v19, (u32)(*(u8 (*)[100])(whole_frame + 4)), 100, 1);
            if (v23 != 0) {
                switch (v20) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cba00, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                    break;
                case 2:
                    v22 = v19 - 1;
                    switch ((s32)v22) {
                    case 4:
                        break;
                    case 0:
                        if (v17 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb930, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        if (v13 != 0) {
                            if (v21 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb858, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                                goto L84_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb7d8, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb760, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    case 1:
                        if (v13 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb6e8, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb678, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    case 2:
                        if (v13 != 0) {
                            if (v17 == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb598, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                                goto L84_l;
                            }
                        } else if (v17 == 0) {
                            break;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb4dc, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    case 3:
                        if (v17 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb3f8, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        if (v13 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb310, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb2a0, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cba00, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cba00, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                    break;
                case 1:
                    if (v16 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb1dc, 100, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                        break;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb120, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                    break;
                case 0:
                    if (v15 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cb03c, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                    } else if (v14 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009caf64, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                    } else if (v13 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cae94, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cae0c, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                    }
                    break;
                }
            } else {
                switch (v20) {
                case 2:
                    v18 = v19 - 1;
                    switch ((s32)v18) {
                    case 4:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cadbc, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L50_l;
                    default:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cadbc, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L50_l;
                    case 0:
                        if (v17 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cacec, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        break;
                    case 1:
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cac88, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    case 2:
                        if (v13 != 0) {
                            if (v17 == 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_009cabb4, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                                goto L84_l;
                            }
                        } else if (v17 == 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cab50, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009caa98, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    case 3:
                        if (v17 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca9c0, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                            goto L84_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca958, (u32)(*(u8 (*)[400])(whole_frame + 104)));
                        goto L84_l;
                    }
                    break;
                case 1:
                    if (v16 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca8a0, 100, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                        goto L84_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca7e8, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                    goto L83_l;
                case 0:
                    if (v15 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca6d8, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                        goto L83_l;
                    }
                    if (v14 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca5ec, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                        goto L83_l;
                    }
                    if (v13 != 0) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca4cc, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                        goto L83_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca44c, (u32)(*(u8 (*)[400])(whole_frame + 104)), (u32)(*(u8 (*)[100])(whole_frame + 4)));
                    goto L83_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009cadbc, (u32)(*(u8 (*)[400])(whole_frame + 104)));
            L50_l:;
                ;
            }
        L83_l:;
            ;
        L84_l:;
            ;
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v8 = v9 * 110;
            if (fn_0053e990(v8 + *(s32 *)g_00ae23bc, v12, v11, v10, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 104)), 2010, v8 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        v2 = ((T *)a1)->fn_00785830(0);
        v5 = ((T *)a1)->fn_00785830(1);
        v4 = ((T *)a1)->fn_00785830(2);
        v3 = ((T *)a1)->fn_00785830(3);
        ((T *)a1)->fn_00785830(4);
        v6 = ((T *)a1)->fn_00785830(5);
        v7 = ((T *)a1)->fn_00785830(8);
        {
            u8 local_190_1[400];
            fn_0053e140(v5, v4, v3, (u32)local_190_1, 400, 5, v2);
            if (v7 != 0) {
                switch (v6) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca410, (u32)local_190_1);
                    break;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca3c8, 100, (u32)local_190_1);
                    break;
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca388, (u32)local_190_1);
                    break;
                }
            } else {
                switch (v6) {
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca34c, (u32)local_190_1);
                    break;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca304, 100, (u32)local_190_1);
                    break;
                case 0:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ca2c4, (u32)local_190_1);
                    break;
                }
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v1 = v2 * 110;
            if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v5, v4, v3, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_190_1, 2010, v1 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
