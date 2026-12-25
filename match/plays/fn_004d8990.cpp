#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_009a9f28[];
extern "C" u8 g_009aca64[];
extern "C" u8 g_009aca88[];
extern "C" u8 g_009acab8[];
extern "C" u8 g_009acae0[];
extern "C" u8 g_009acb14[];
extern "C" u8 g_009acb34[];
extern "C" u8 g_009acb60[];
extern "C" u8 g_009acb84[];
extern "C" u8 g_009acba4[];
extern "C" u8 g_009acc1c[];
extern "C" u8 g_009acca4[];
extern "C" u8 g_009acdb0[];
extern "C" u8 g_009ace88[];
extern "C" u8 g_009acf20[];
extern "C" u8 g_009ad020[];
extern "C" u8 g_009ad100[];
extern "C" u8 g_009ad158[];
extern "C" u8 g_009ad1a0[];
extern "C" u8 g_009ad1d8[];
extern "C" u8 g_009ad224[];
extern "C" u8 g_009ad248[];
extern "C" u8 g_009ad284[];
extern "C" u8 g_009ad2b8[];
extern "C" u8 g_009ad2e0[];
extern "C" u8 g_009ad314[];
extern "C" u8 g_009ad320[];
extern "C" u8 g_009ad360[];
extern "C" u8 g_009ad380[];
extern "C" u8 g_009ad3ac[];
extern "C" u8 g_009ad3cc[];
extern "C" u8 g_009ad40c[];
extern "C" u8 g_009ad444[];
extern "C" u8 g_009ad468[];
extern "C" u8 g_009ad4a8[];
extern "C" u8 g_009ad4cc[];
extern "C" u8 g_009ad518[];
extern "C" u8 g_009ad540[];
extern "C" u8 g_009ad568[];
extern "C" u8 g_009ad598[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae770(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_004d8990(s32, s32, s32);
    s32 fn_00785830(s32);
};

u32 T::fn_004d8990(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[2880];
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
    s8 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s8 v25;
    s32 v26;
    s32 v27;
    v10 = ((T *)a1)->fn_00785830(0);
    v4 = ((T *)a1)->fn_00785830(2);
    v7 = ((T *)a1)->fn_00785830(3);
    v6 = ((T *)a1)->fn_00785830(4);
    v5 = ((T *)a1)->fn_00785830(5);
    v17 = ((T *)a1)->fn_00785830(6);
    v12 = ((T *)a1)->fn_00785830(7);
    v11 = ((T *)a1)->fn_00785830(8);
    v18 = ((T *)a1)->fn_00785830(9);
    v24 = ((T *)a1)->fn_00785830(10);
    v25 = ((T *)a1)->fn_00785830(11);
    v22 = ((T *)a1)->fn_00785830(12);
    if (a2 != 0) {
        v16 = 0;
        v23 = v17 & 1;
        *(s8 *)(*(u8 (*)[1024])(whole_frame + 1856)) = 0;
        *(s8 *)(*(u8 (*)[250])(whole_frame + 304)) = 0;
        *(s8 *)(*(u8 (*)[250])(whole_frame + 554)) = 0;
        *(s8 *)(*(u8 (*)[752])(whole_frame + 804)) = 0;
        *(s8 *)((*(u8 (*)[752])(whole_frame + 804)) + 250) = 0;
        *(s8 *)((*(u8 (*)[752])(whole_frame + 804)) + 500) = 0;
        if (v23 != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)), (u32)g_009acb14);
            v16 = 1;
        }
        v15 = v16;
        if ((s8)(v17 & 2) != 0) {
            if (v18 != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + (s8)v16 * 250, (u32)g_009ad598);
            } else if ((v17 & 0x1000000) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + (s8)v16 * 250, (u32)g_009acae0);
            } else {
                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + (s8)v16 * 250, (u32)g_009acab8);
            }
            v15 = v16 + 1;
        }
        if (v15 < 5) {
            if ((s8)(v17 & 4) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad568);
                v15 = v15 + 1;
            }
            if (v15 < 5) {
                if ((v17 & 256) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009aca88);
                    v15 = v15 + 1;
                }
                if (v15 < 5) {
                    if ((s8)(v17 & 8) != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad540);
                        v15 = v15 + 1;
                    }
                    if (v15 < 5 && (s8)(v17 & 16) != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009aca64);
                        v15 = v15 + 1;
                    }
                }
            }
        }
        v9 = v10 * 581;
        if (*(s16 *)(v9 + *(s32 *)g_00ae23b4 + 128) < 0x1a5e) {
            if (v15 < 5) {
                if ((v17 & 0x20000000) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad518);
                    v15 = v15 + 1;
                }
            } else {
                goto L83_l;
            }
        }
        if (v15 < 5) {
            if ((s8)(v17 & 32) != 0) {
                v27 = *(s32 *)(v9 + *(s32 *)g_00ae23b4 + 83);
                if (v27 != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad4cc, *(s8 *)(v27 + 55), *(s8 *)(v27 + 55), v27 + 4);
                    v15 = v15 + 1;
                }
            }
            if (v15 < 5) {
                if ((s8)(v17 & 64) != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad4a8);
                    v15 = v15 + 1;
                }
                if (v15 < 5) {
                    if ((s8)(v17 & 128) != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad468);
                        v15 = v15 + 1;
                    }
                    if (v15 < 5) {
                        if ((v17 & 512) != 0) {
                            fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad444);
                            v15 = v15 + 1;
                        }
                        if (v15 < 5) {
                            if ((v17 & 0x4000) != 0) {
                                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad40c);
                                v15 = v15 + 1;
                            }
                            if (v15 < 5) {
                                if ((v17 & 1024) != 0) {
                                    fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad3cc);
                                    v15 = v15 + 1;
                                }
                                if (v15 < 5) {
                                    v26 = v17 & 2048;
                                    if (v26 != 0) {
                                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad3ac);
                                        v15 = v15 + 1;
                                    }
                                    if (v15 < 5) {
                                        if ((v17 & 0x2000) != 0) {
                                            fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad380);
                                            v15 = v15 + 1;
                                        }
                                        if (v15 < 5) {
                                            if (v26 != 0) {
                                                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad360);
                                                v15 = v15 + 1;
                                            }
                                            if (v15 < 5) {
                                                if ((v17 & 0x20000) != 0) {
                                                    if (v25 != 0 && v24 != -1) {
                                                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad320, *(s8 *)(g_00ae23a8 + v24 * 290 + 82), *(s8 *)(g_00ae23a8 + v24 * 290 + 82), g_00ae23a8 + v24 * 290 + 56);
                                                    } else {
                                                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad314);
                                                    }
                                                    v15 = v15 + 1;
                                                }
                                                if (v15 < 5) {
                                                    if ((v17 & 0x400000) != 0) {
                                                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad2e0);
                                                        v15 = v15 + 1;
                                                    }
                                                    if (v15 < 5) {
                                                        if ((v17 & 0x2000000) != 0) {
                                                            fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad2b8);
                                                            v15 = v15 + 1;
                                                        }
                                                        if (v15 < 5) {
                                                            if ((v17 & 0x4000000) != 0) {
                                                                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad284);
                                                                v15 = v15 + 1;
                                                            }
                                                            if (v15 < 5) {
                                                                if ((v17 & 0x200000) != 0) {
                                                                    fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad248);
                                                                    v15 = v15 + 1;
                                                                }
                                                                if (v15 < 5) {
                                                                    if ((v17 & 0x40000) != 0 && v23 == 0) {
                                                                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad224);
                                                                        v15 = v15 + 1;
                                                                    }
                                                                    if (v15 < 5 && (s8)(v22 & 128) != 0) {
                                                                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 304)) + v15 * 250, (u32)g_009ad1d8);
                                                                        v15 = v15 + 1;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L83_l:;
        ;
        v21 = v15 - 1;
        switch ((s32)v21) {
        case 0:
            fn_00944c9f((u32)(*(u8 (*)[1024])(whole_frame + 1856)), (u32)g_00991944, (u32)(*(u8 (*)[250])(whole_frame + 304)));
            break;
        case 1:
            fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1856)), (u32)g_009a9f28, (u32)(*(u8 (*)[250])(whole_frame + 304)), (u32)(*(u8 (*)[250])(whole_frame + 554)));
            break;
        case 2:
            fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1856)), (u32)g_009ad1a0, (u32)(*(u8 (*)[250])(whole_frame + 304)), (u32)(*(u8 (*)[250])(whole_frame + 554)), (u32)(*(u8 (*)[752])(whole_frame + 804)));
            break;
        case 3:
            fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1856)), (u32)g_009ad158, (u32)(*(u8 (*)[250])(whole_frame + 304)) + v4 % 2 * 250, (u32)(*(u8 (*)[752])(whole_frame + 804)) + v4 % 2 * 250);
            break;
        case 4:
            fn_0066f4e0((u32)(*(u8 (*)[1024])(whole_frame + 1856)), (u32)g_009ad100);
            break;
        }
        {

            fn_0053e140(v7, v6, v5, (u32)(*(u8 (*)[300])(whole_frame + 4)), 300, 1, v4);
            fn_0053e140(v7, v6, v5, (u32)(*(u8 (*)[300])(whole_frame + 1556)), 300, 5, v4);
            if (v15 != 0) {
                if (v15 > v4 % 3 + 2) {
                    if (v18 != 0 && (v17 - v4) % 3 != 0) {
                        v19 = *(s32 *)g_00ae23b4;
                        v20 = *(s8 *)(v9 + v19 + 55);
                        if (v15 < 4) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ad020, 100, v20, v20, (u32)(*(u8 (*)[300])(whole_frame + 4)), v9 + v19 + 4, (u32)(*(u8 (*)[300])(whole_frame + 1556)), (u32)(*(u8 (*)[1024])(whole_frame + 1856)));
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_009acf20, 100, v20, v20, (u32)(*(u8 (*)[300])(whole_frame + 4)), v9 + v19 + 4, (u32)(*(u8 (*)[300])(whole_frame + 1556)));
                        }
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009ace88, *(s8 *)(v9 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v9 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[300])(whole_frame + 4)), v9 + *(s32 *)g_00ae23b4 + 4, (u32)(*(u8 (*)[1024])(whole_frame + 1856)));
                    }
                } else if (v18 != 0 && (v17 - v4) % 3 == 0) {
                    v13 = *(s32 *)g_00ae23b4;
                    v14 = *(s8 *)(v9 + v13 + 55);
                    if (v15 < 4) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009acdb0, 100, v14, v14, (u32)(*(u8 (*)[300])(whole_frame + 4)), v9 + v13 + 4, (u32)(*(u8 (*)[300])(whole_frame + 1556)), (u32)(*(u8 (*)[1024])(whole_frame + 1856)));
                    } else {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_009acca4, 100, v14, v14, (u32)(*(u8 (*)[300])(whole_frame + 4)), v9 + v13 + 4, (u32)(*(u8 (*)[300])(whole_frame + 1556)));
                    }
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009acc1c, *(s8 *)(v9 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v9 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[300])(whole_frame + 4)), v9 + *(s32 *)g_00ae23b4 + 4, (u32)(*(u8 (*)[1024])(whole_frame + 1856)));
                }
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009acba4, *(s8 *)(v9 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v9 + *(s32 *)g_00ae23b4 + 55), (u32)(*(u8 (*)[300])(whole_frame + 4)), v9 + *(s32 *)g_00ae23b4 + 4);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (v12 != 0) {
                if (v11 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009acb84);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009acb60);
                }
                ((T *)a3)->fn_004ae770((u32)g_00de1f64);
            }
            ((T *)a3)->fn_004ae8a0(v9 + *(s32 *)g_00ae23b4 + 4, 2005, v9 + *(s32 *)g_00ae23b4);
            v8 = v4 * 110;
            v2 = fn_0053e990(v8 + *(s32 *)g_00ae23bc, v7, v6, v5, 0);
            if (v2 != 0) {
                return ((T *)a3)->fn_004ae8a0((u32)(*(u8 (*)[300])(whole_frame + 4)), 2007, v8 + *(s32 *)g_00ae23bc);
            }
        }
        return v2;
    }
    {
        u8 local_b3c_1[300];
        fn_0053e140(v7, v6, v5, (u32)local_b3c_1, 300, 5, v4);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009acb34, (u32)local_b3c_1);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        v3 = v4 * 110;
        v1 = fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0);
        if (v1 != 0) {
            return ((T *)a3)->fn_004ae8a0((u32)local_b3c_1, 2007, v3 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
