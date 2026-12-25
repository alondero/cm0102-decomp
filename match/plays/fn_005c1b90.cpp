#include "match.h"

extern "C" u8 g_0098a148[];
extern "C" u8 g_009ccd2c[];
extern "C" u8 g_009ccd80[];
extern "C" u8 g_009ccde0[];
extern "C" u8 g_009cce30[];
extern "C" u8 g_009cce90[];
extern "C" u8 g_009ccee0[];
extern "C" u8 g_009ccf60[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00de1f64[];
s32 fn_0053b3d0(s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_005c1b90(s32, s32, s32);
    s32 fn_00785830(s32);
    s8 fn_008e91b0(s32, s32, s32);
};

s8 T::fn_005c1b90(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    v1 = ((T *)a1)->fn_00785830(1);
    v3 = ((T *)a1)->fn_00785830(2);
    v2 = ((T *)a1)->fn_00785830(5);
    if (a2 == 0) {
        return ((T *)self)->fn_008e91b0(a1, 0, a3);
    }
    if (v1 == 3) {
        if (v3 == 0) {
            {
                u8 local_64[100];
                fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64, 100, 2);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a148, 100, 100, (u32)local_64);
            }
        } else if (v3 == 2) {
            {
                u8 local_64_1[100];
                fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64_1, 100, 2);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ccf60, 100, 100, (u32)local_64_1);
            }
        }
    } else {
        if (v1 == 0) {
            if (v3 == 0) {
                {
                    u8 local_64_2[100];
                    fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64_2, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ccee0, 100, 100, (u32)local_64_2);
                }
            } else if (v3 == 2) {
                {
                    u8 local_64_3[100];
                    fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64_3, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cce90, 100, 100, (u32)local_64_3);
                }
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            {
                u8 local_64_4[100];
                return ((T *)a3)->fn_004ae8a0((u32)local_64_4, 2005, fn_0053b3d0(g_00ae23a8 + v2 * 290));
            }
        }
        if (v1 == 1) {
            if (v3 == 0) {
                {
                    u8 local_64_5[100];
                    fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64_5, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009cce30, 100, 100, (u32)local_64_5);
                }
            } else if (v3 == 2) {
                {
                    u8 local_64_6[100];
                    fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64_6, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ccde0, 100, 100, (u32)local_64_6);
                }
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            {
                u8 local_64_7[100];
                return ((T *)a3)->fn_004ae8a0((u32)local_64_7, 2005, fn_0053b3d0(g_00ae23a8 + v2 * 290));
            }
        }
        if (v1 == 2) {
            if (v3 == 0) {
                {
                    u8 local_64_8[100];
                    fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64_8, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ccd80, 100, 100, (u32)local_64_8);
                }
            } else if (v3 == 2) {
                {
                    u8 local_64_9[100];
                    fn_006181d0(g_00ae23a8 + v2 * 290, (u32)local_64_9, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_009ccd2c, 100, 100, (u32)local_64_9);
                }
            }
        } else {
            return v1;
        }
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    {
        u8 local_64_10[100];
        return ((T *)a3)->fn_004ae8a0((u32)local_64_10, 2005, fn_0053b3d0(g_00ae23a8 + v2 * 290));
    }
}
