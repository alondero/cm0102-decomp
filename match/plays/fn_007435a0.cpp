#include "match.h"

extern "C" u8 g_00a381f8[];
extern "C" u8 g_00a3822c[];
extern "C" u8 g_00a38264[];
extern "C" u8 g_00a38298[];
extern "C" u8 g_00a382d8[];
extern "C" u8 g_00a38318[];
extern "C" u8 g_00a3834c[];
extern "C" u8 g_00a38408[];
extern "C" u8 g_00a384fc[];
extern "C" u8 g_00a385d0[];
extern "C" u8 g_00a386f0[];
extern "C" u8 g_00a3879c[];
extern "C" u8 g_00a3882c[];
extern "C" u8 g_00a38928[];
extern "C" u8 g_00a38a04[];
extern "C" u8 g_00a38ad0[];
extern "C" u8 g_00a38ba4[];
extern "C" u8 g_00a38c2c[];
extern "C" u8 g_00a38d18[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    u32 fn_007435a0(s32, s32, s32);
    s32 fn_00785830(s8);
};

u32 T::fn_007435a0(s32 a1, s32 a2, s32 a3)
{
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
    if (a2 != 0) {
        v12 = ((T *)a1)->fn_00785830(0);
        v15 = ((T *)a1)->fn_00785830(1);
        v14 = ((T *)a1)->fn_00785830(2);
        v13 = ((T *)a1)->fn_00785830(3);
        v20 = ((T *)a1)->fn_00785830(4);
        v23 = ((T *)a1)->fn_00785830(5);
        v17 = ((T *)a1)->fn_00785830(6);
        v16 = ((T *)a1)->fn_00785830(7);
        v18 = ((T *)a1)->fn_00785830(8);
        v22 = ((T *)a1)->fn_00785830(9);
        v19 = *(s32 *)g_00ae23b4 + v20 * 581;
        {
            u8 local_1518[400];
            fn_0053e140(v15, v14, v13, (u32)local_1518, 400, 1, v12);
            if (v23 - 2 != 0) {
                if (v18 == 3) {
                    v21 = *(s8 *)(v19 + 82);
                    if (v22 != 0) {
                        {
                            u8 local_1388[5000];
                            fn_0066f4e0((u32)local_1388, (u32)g_00a38d18, 100, v21, v21, (u32)local_1518, v19 + 56);
                        }
                    } else {
                        {
                            u8 local_1388_1[5000];
                            fn_0066f4e0((u32)local_1388_1, (u32)g_00a38c2c, 100, v21, v21, (u32)local_1518, v19 + 56);
                        }
                    }
                } else if (v17 == 2) {
                    {
                        u8 local_1388_2[5000];
                        fn_0066f4e0((u32)local_1388_2, (u32)g_00a38ba4, 100, (u32)local_1518);
                    }
                } else {
                    if (v17 == 3) {
                        {
                            u8 local_1388_3[5000];
                            fn_0066f4e0((u32)local_1388_3, (u32)g_00a38ad0, 100, (u32)local_1518);
                        }
                        goto L38_l;
                    }
                    if (v16 == 4) {
                        {
                            u8 local_1388_4[5000];
                            fn_0066f4e0((u32)local_1388_4, (u32)g_00a38a04, 100, (u32)local_1518);
                        }
                        goto L38_l;
                    }
                    if (v16 == 0) {
                        {
                            u8 local_1388_5[5000];
                            fn_0066f4e0((u32)local_1388_5, (u32)g_00a38928, 100, (u32)local_1518);
                        }
                    } else {
                        {
                            u8 local_1388_6[5000];
                            fn_0066f4e0((u32)local_1388_6, (u32)g_00a3882c, 100, (u32)local_1518, (u32)local_1518);
                        }
                    }
                }
            } else if (v18 == 3) {
                {
                    u8 local_1388_7[5000];
                    fn_0066f4e0((u32)local_1388_7, (u32)g_00a3879c, (u32)local_1518);
                }
            } else {
                if (v17 == 2) {
                    {
                        u8 local_1388_8[5000];
                        fn_0066f4e0((u32)local_1388_8, (u32)g_00a386f0, 100, (u32)local_1518);
                    }
                    goto L38_l;
                }
                if (v17 == 3) {
                    if (v16 == 2) {
                        {
                            u8 local_1388_9[5000];
                            fn_0066f4e0((u32)local_1388_9, (u32)g_00a385d0, (u32)local_1518);
                        }
                    } else if (v16 == 4) {
                        {
                            u8 local_1388_10[5000];
                            fn_0066f4e0((u32)local_1388_10, (u32)g_00a384fc, (u32)local_1518);
                        }
                    } else {
                        {
                            u8 local_1388_11[5000];
                            fn_0066f4e0((u32)local_1388_11, (u32)g_00a38408, (u32)local_1518);
                        }
                    }
                } else {
                    {
                        u8 local_1388_12[5000];
                        fn_0066f4e0((u32)local_1388_12, (u32)g_00a3834c, (u32)local_1518);
                    }
                }
            }
        L38_l:;
            ;
            {
                u8 local_1388_13[5000];
                ((T *)a3)->fn_004ae660((u32)local_1388_13);
            }
            v11 = v12 * 110;
            v2 = fn_0053e990(v11 + *(s32 *)g_00ae23bc, v15, v14, v13, 0);
            if (v2 != 0) {
                return ((T *)a3)->fn_004ae8a0((u32)local_1518, 2007, v11 + *(s32 *)g_00ae23bc);
            }
        }
        return v2;
    }
    v4 = ((T *)a1)->fn_00785830(0);
    v7 = ((T *)a1)->fn_00785830(1);
    v6 = ((T *)a1)->fn_00785830(2);
    v5 = ((T *)a1)->fn_00785830(3);
    ((T *)a1)->fn_00785830(4);
    v10 = ((T *)a1)->fn_00785830(5);
    v9 = ((T *)a1)->fn_00785830(6);
    v8 = ((T *)a1)->fn_00785830(7);
    {
        u8 local_1518_14[400];
        fn_0053e140(v7, v6, v5, (u32)local_1518_14, 400, 5, v4);
        if (v10 - 2 != 0) {
            if (v9 == 2) {
                {
                    u8 local_1388_15[5000];
                    fn_0066f4e0((u32)local_1388_15, (u32)g_00a38318, 100, (u32)local_1518_14);
                }
            } else if (v8 == 4) {
                {
                    u8 local_1388_16[5000];
                    fn_0066f4e0((u32)local_1388_16, (u32)g_00a382d8, 100, (u32)local_1518_14);
                }
            } else {
                {
                    u8 local_1388_17[5000];
                    fn_0066f4e0((u32)local_1388_17, (u32)g_00a38298, 100, (u32)local_1518_14);
                }
            }
        } else if (v9 == 2) {
            {
                u8 local_1388_18[5000];
                fn_0066f4e0((u32)local_1388_18, (u32)g_00a38264, (u32)local_1518_14);
            }
        } else if (v8 == 4) {
            {
                u8 local_1388_19[5000];
                fn_0066f4e0((u32)local_1388_19, (u32)g_00a3822c, (u32)local_1518_14);
            }
        } else {
            {
                u8 local_1388_20[5000];
                fn_0066f4e0((u32)local_1388_20, (u32)g_00a381f8, (u32)local_1518_14);
            }
        }
        {
            u8 local_1388_21[5000];
            ((T *)a3)->fn_004ae660((u32)local_1388_21);
        }
        v3 = v4 * 110;
        v1 = fn_0053e990(v3 + *(s32 *)g_00ae23bc, v7, v6, v5, 0);
        if (v1 != 0) {
            return ((T *)a3)->fn_004ae8a0((u32)local_1518_14, 2007, v3 + *(s32 *)g_00ae23bc);
        }
    }
    return v1;
}
