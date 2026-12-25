#include "match.h"

extern "C" u8 g_00a6c744[];
extern "C" u8 g_00a6c7d4[];
extern "C" u8 g_00a6c88c[];
extern "C" u8 g_00a6c958[];
extern "C" u8 g_00a6ca34[];
extern "C" u8 g_00a6cb84[];
extern "C" u8 g_00a6cbf8[];
extern "C" u8 g_00a6ccb0[];
extern "C" u8 g_00a6cd78[];
extern "C" u8 g_00a6ce34[];
extern "C" u8 g_00a6cef8[];
extern "C" u8 g_00a6cfb0[];
extern "C" u8 g_00a6d038[];
extern "C" u8 g_00a6d0fc[];
extern "C" u8 g_00a6d1b4[];
extern "C" u8 g_00a6d288[];
extern "C" u8 g_00a6d374[];
extern "C" u8 g_00a6d468[];
extern "C" u8 g_00a6d550[];
extern "C" u8 g_00a6d5f0[];
extern "C" u8 g_00a6d65c[];
extern "C" u8 g_00a6d734[];
extern "C" u8 g_00a6d7d4[];
extern "C" u8 g_00a6d870[];
extern "C" u8 g_00a6d900[];
extern "C" u8 g_00a6d9ac[];
extern "C" u8 g_00a6da38[];
extern "C" u8 g_00a6dad0[];
extern "C" u8 g_00a6db74[];
extern "C" u8 g_00a6dc18[];
extern "C" u8 g_00a6dcd8[];
extern "C" u8 g_00a6dd98[];
extern "C" u8 g_00a6de5c[];
extern "C" u8 g_00a6df18[];
extern "C" u8 g_00a6e000[];
extern "C" u8 g_00a6e04c[];
extern "C" u8 g_00a6e09c[];
extern "C" u8 g_00a6e164[];
extern "C" u8 g_00a6e1b8[];
extern "C" u8 g_00a6e1f0[];
extern "C" u8 g_00a6e224[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
s32 fn_0053ac40(s32, s32);
s32 fn_0053ad00(s32, s32, s32, s32);
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090cfc0(s32);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    s32 fn_00785830(s32);
    void fn_007a9650(s32, s32, s32);
};

void T::fn_007a9650(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[432];
    s32 self = (s32)this;

    s32 text;

    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s8 v17;
    s8 v18;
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
    if (a2 == 0) {
        v27 = ((T *)a1)->fn_00785830(0);
        v29 = ((T *)a1)->fn_00785830(1);
        v28 = ((T *)a1)->fn_00785830(2);
        *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3) = ((T *)a1)->fn_00785830(3);
        *(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 2) = ((T *)a1)->fn_00785830(4);
        *(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) = ((T *)a1)->fn_00785830(5);
        {

            fn_0053e140(v29, v28, *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3), (u32)(*(u8 (*)[400])(whole_frame + 32)), 400, 5, v27);
            if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 2) != 8) {
                if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e224, (u32)(*(u8 (*)[400])(whole_frame + 32)));
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e1f0, (u32)(*(u8 (*)[400])(whole_frame + 32)));
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e1b8, (u32)(*(u8 (*)[400])(whole_frame + 32)));
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v26 = v27 * 110;
            if (fn_0053e990(v26 + *(s32 *)g_00ae23bc, v29, v28, *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3), 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[400])(whole_frame + 32)), 2007, v26 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3) = ((T *)a1)->fn_00785830(0);
        v4 = ((T *)a1)->fn_00785830(1);
        v3 = ((T *)a1)->fn_00785830(2);
        v2 = ((T *)a1)->fn_00785830(3);
        *(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 2) = ((T *)a1)->fn_00785830(4);
        *&(*(s8 *)(whole_frame + 0)) = ((T *)a1)->fn_00785830(5);
        v5 = ((T *)a1)->fn_00785830(6);
        v6 = ((T *)a1)->fn_00785830(7);
        v14 = ((T *)a1)->fn_00785830(8);
        *(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 7) = v14;
        *(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) = ((T *)a1)->fn_00785830(9);
        v20 = ((T *)a1)->fn_00785830(11);
        *(s8 *)(*(u8 (*)[11])(whole_frame + 1)) = ((T *)a1)->fn_00785830(12);
        v15 = ((T *)a1)->fn_00785830(13);
        v25 = ((T *)a1)->fn_00785830(14);
        {
            u8 local_190_1[400];
            fn_0053e140(v4, v3, v2, (u32)local_190_1, 400, 1, *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3));
            if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 2) != 8) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e164, (u32)local_190_1);
                if (*&(*(s8 *)(whole_frame + 0)) != 0) {
                    if (v15 != 0 && v25 == 0) {
                        if (v5 != -1) {
                            v24 = fn_0053ad00(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), v25, v25, (u32)&(*(s8 *)(whole_frame + 0)));
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e09c, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), *(s32 *)g_00ae23b4 + v5 * 581 + 4, v24, (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 4, v24);
                            goto L143_l;
                        }
                        if (v6 != -1) {
                            v23 = fn_0053ad00(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), 0, 0, (u32)&(*(s8 *)(whole_frame + 0)));
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e09c, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), g_00ae23a8 + v6 * 290 + 4, v23, (u32)local_190_1, g_00ae23a8 + v6 * 290 + 4, v23);
                            goto L143_l;
                        }
                        if (v14 != 0) {
                            v22 = fn_0053ad00(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), 0, 0, (u32)&(*(s8 *)(whole_frame + 0)));
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e04c, *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), v22, (u32)local_190_1);
                            goto L143_l;
                        }
                        v21 = fn_0053ad00(0, 0, 0, (u32)&(*(s8 *)(whole_frame + 0)));
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e000, *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), v21, (u32)local_190_1);
                        goto L143_l;
                    }
                    if (v20 != 0) {
                        if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) != 0) {
                            if (v6 != -1) {
                                if (v5 != -1) {
                                    if (v14 != 0 && v14 != 16 && v14 != 11) {
                                        v19 = fn_0053ac40(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), (u32)&(*(s8 *)(whole_frame + 0)));
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6df18, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1, v19, *(s32 *)g_00ae23b4 + v5 * 581 + 4);
                                        goto L143_l;
                                    }
                                    if (fn_0090cfc0(2) != 0) {
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6de5c, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1);
                                        goto L143_l;
                                    }
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6dd98, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1);
                                    goto L143_l;
                                }
                                if (v14 != 0 && v14 != 16 && v14 != 11 && v14 != 12 && v14 != 15 && v14 != 13) {
                                    text = fn_0053ac40(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), (u32)&(*(s8 *)(whole_frame + 0)));
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6dcd8, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1, text);
                                    goto L143_l;
                                }
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6dc18, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1);
                                goto L143_l;
                            }
                            if (v14 != 0 && v14 != 16 && v14 != 11) {
                                text = fn_0053ac40(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), (u32)&(*(s8 *)(whole_frame + 0)));
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6db74, *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), (u32)local_190_1, text);
                                goto L143_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6dad0, (u32)local_190_1);
                        } else {
                            v18 = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3) * 110 + 61);
                            if (v18 != 0 && v18 != 16) {
                                text = fn_0053ac40(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), (u32)&(*(s8 *)(whole_frame + 0)));
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6da38, *&(*(s8 *)(whole_frame + 0)), *&(*(s8 *)(whole_frame + 0)), (u32)local_190_1, text);
                                goto L143_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d9ac, (u32)local_190_1);
                        }
                    } else if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) != 0) {
                        if (v6 != -1) {
                            if (v5 != -1) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d900, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s32 *)g_00ae23b4 + v5 * 581 + 4, g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1);
                                goto L143_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d870, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1);
                            goto L143_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e164, (u32)local_190_1);
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6e164, (u32)local_190_1);
                    }
                } else {
                    v17 = *(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 2);
                    if (v17 == 16) {
                        if (*(s8 *)(*(u8 (*)[11])(whole_frame + 1)) < 27) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d7d4, (u32)local_190_1);
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d734, (u32)local_190_1);
                        }
                    } else if (v17 == 32 && (v14 == 10 || v14 == 8 || v14 == 6 || v14 == 9 || v14 == 1 || v14 == 2 || v14 == 3 || v14 == 4)) {
                        v16 = fn_0053ad00(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), 0, 0, (u32)(*(u8 (*)[11])(whole_frame + 1)));
                        if (v5 != -1) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d65c, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 4, v16);
                            goto L143_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d5f0, (u32)local_190_1);
                    } else {
                        if (v15 != 0 && v14 != 0 && v14 != 16 && v14 != 11) {
                            if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) != 0) {
                                if (v6 != -1) {
                                    v11 = *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3);
                                    if (v5 != -1) {
                                        v13 = *(s8 *)(*(s32 *)g_00ae23bc + v11 * 110 + 61);
                                        switch (v13) {
                                        default:
                                            v12 = g_00ae23a8 + v6 * 290;
                                            break;
                                        case 15:
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d468, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 4);
                                            goto L143_l;
                                        case 13:
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d374, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 4);
                                            goto L143_l;
                                        case 12:
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d288, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 4);
                                            goto L143_l;
                                        }
                                    } else {
                                        v10 = *(s8 *)(*(s32 *)g_00ae23bc + v11 * 110 + 61);
                                        switch (v10) {
                                        default:
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d1b4, (u32)local_190_1);
                                            goto L142_l;
                                        case 15:
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d0fc, (u32)local_190_1);
                                            goto L142_l;
                                        case 13:
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d038, (u32)local_190_1);
                                            goto L142_l;
                                        case 12:
                                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d038, (u32)local_190_1);
                                            goto L142_l;
                                        }
                                    }
                                } else {
                                    v9 = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3) * 110 + 61);
                                    switch (v9) {
                                    default:
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6cfb0, (u32)local_190_1);
                                        goto L142_l;
                                    case 15:
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6cef8, (u32)local_190_1);
                                        goto L142_l;
                                    case 13:
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ce34, (u32)local_190_1);
                                        goto L142_l;
                                    case 12:
                                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6cd78, (u32)local_190_1);
                                        goto L142_l;
                                    }
                                }
                            } else {
                                if (v5 != -1) {
                                    text = fn_0053ad00(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), 0, 0, (u32)(*(u8 (*)[11])(whole_frame + 1)));
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ccb0, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), (u32)local_190_1, *(s32 *)g_00ae23b4 + v5 * 581 + 4, text);
                                    goto L143_l;
                                }
                                text = fn_0053ad00(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), 0, 0, (u32)(*(u8 (*)[11])(whole_frame + 1)));
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6cbf8, *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), (u32)local_190_1, text);
                                goto L143_l;
                            }
                        } else if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) != 0) {
                            if (v6 != -1) {
                                v12 = g_00ae23a8 + v6 * 290;
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6cfb0, (u32)local_190_1);
                                goto L142_l;
                            }
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6cb84, (u32)local_190_1);
                            goto L142_l;
                        }
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6d550, *(s8 *)(v12 + 55), *(s8 *)(v12 + 55), v12 + 4, (u32)local_190_1);
                    }
                }
            } else {
                if (*(s8 *)((*(u8 (*)[11])(whole_frame + 1)) + 1) != 0) {
                    if (v6 != -1) {
                        if (v5 != 1) {
                            v8 = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3) * 110 + 61);
                            if (v8 != 0 && v8 != 16 && v8 != 11) {
                                v7 = fn_0053ad00(*(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 7), 0, 0, (u32)(*(u8 (*)[11])(whole_frame + 1)));
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6ca34, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), *(s8 *)(*(u8 (*)[11])(whole_frame + 1)), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s32 *)g_00ae23b4 + v5 * 581 + 4, g_00ae23a8 + v6 * 290 + 4, (u32)local_190_1, v7, *(s32 *)g_00ae23b4 + v5 * 581 + 4);
                                goto L143_l;
                            }
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c958, *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(g_00ae23a8 + v6 * 290 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), g_00ae23a8 + v6 * 290 + 4, *(s32 *)g_00ae23b4 + v5 * 581 + 4, (u32)local_190_1);
                            goto L143_l;
                        }
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c88c, *(s8 *)(g_00ae23a8 - 235), *(s8 *)(g_00ae23a8 - 235), g_00ae23a8 - 286, (u32)local_190_1);
                        goto L143_l;
                    }
                } else if (*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3) * 110 + 57) != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c7d4, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s32 *)g_00ae23b4 + v5 * 581 + 4, (u32)local_190_1);
                    goto L143_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a6c744, (u32)local_190_1);
            }
        L142_l:;
            ;
        L143_l:;
            ;
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            v1 = *(s32 *)((*(u8 (*)[11])(whole_frame + 1)) + 3) * 110;
            if (fn_0053e990(v1 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_190_1, 2007, v1 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
