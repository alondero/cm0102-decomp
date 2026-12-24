#include "match.h"

extern "C" u8 g_00989e70[];
extern "C" u8 g_00989ec4[];
extern "C" u8 g_00989f20[];
extern "C" u8 g_00989f70[];
extern "C" u8 g_00989fc8[];
extern "C" u8 g_0098a020[];
extern "C" u8 g_0098a070[];
extern "C" u8 g_0098a0c4[];
extern "C" u8 g_0098a148[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00de1f64[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004250b0(s32, s32, s32);
    void fn_004ae660(s32);
    s32 fn_00785830(s8);
    void fn_008e91b0(s32, s32, s32);
};

void T::fn_004250b0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    v4 = ((T *)a1)->fn_00785830(1);
    v3 = ((T *)a1)->fn_00785830(2);
    v2 = ((T *)a1)->fn_00785830(5);
    if (a2 == 0) {
        ((T *)self)->fn_008e91b0(a1, 0, a3);
        return;
    }
    if (v4 == 3) {
        {
            u8 local_64[100];
            fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64, 100, 2);
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a148, 100, 100, (u32)local_64);
        }
    } else {
        if (v4 == 0) {
            if (v3 == 0) {
                {
                    u8 local_64_1[100];
                    fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_1, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a0c4, 100, 100, 100, 100, (u32)local_64_1, (u32)local_64_1);
                }
                goto L35_l;
            }
            if (v3 == 1) {
                {
                    u8 local_64_2[100];
                    fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_2, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a070, 100, 100, (u32)local_64_2);
                }
            } else {
                if (v3 != 2) {
                    goto L35_l;
                }
                {
                    u8 local_64_3[100];
                    fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_3, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a020, 100, 100, (u32)local_64_3);
                }
            }
        } else {
            if (v4 == 1) {
                if (v3 == 0) {
                    {
                        u8 local_64_4[100];
                        fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_4, 100, 14);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00989fc8, 100, 100, (u32)local_64_4);
                    }
                } else {
                    if (v3 == 1) {
                        {
                            u8 local_64_5[100];
                            fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_5, 100, 2);
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00989f70, 100, 100, (u32)local_64_5);
                        }
                    } else {
                        if (v3 != 2) {
                            goto L35_l;
                        }
                        {
                            u8 local_64_6[100];
                            fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_6, 100, 2);
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00989f20, 100, 100, (u32)local_64_6);
                        }
                    }
                }
            } else {
                if (v4 != 2) {
                    return;
                }
                if (v3 == 0) {
                    {
                        u8 local_64_7[100];
                        fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_7, 100, 14);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00989ec4, 100, 100, (u32)local_64_7);
                    }
                } else {
                    if (v3 == 1) {
                        {
                            u8 local_64_8[100];
                            fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_8, 100, 2);
                            v1 = (u32)local_64_8;
                        }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00989e70, 100, 100, v1);
} else {
                        if (v3 != 2) {
                            goto L35_l;
                        }
                        {
                            u8 local_64_9[100];
                            fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_9, 100, 2);
                            v1 = (u32)local_64_9;
                        }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00989e70, 100, 100, v1);
}
                }
            }
        }
    }
L35_l:;
    ;
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
}
