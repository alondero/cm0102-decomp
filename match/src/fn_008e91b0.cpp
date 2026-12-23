#include "match.h"

extern "C" u8 g_00989e70[];
extern "C" u8 g_00989f20[];
extern "C" u8 g_0098a020[];
extern "C" u8 g_0098a148[];
extern "C" u8 g_00a9e34c[];
extern "C" u8 g_00a9e368[];
extern "C" u8 g_00a9e388[];
extern "C" u8 g_00a9e3a0[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00de1f64[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s32 fn_00785830(s32);
    void fn_008e91b0(s32, s32, s32);
};

void T::fn_008e91b0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    v1 = ((T *)a1)->fn_00785830(1);
    if (a2 != 0) {
        v2 = ((T *)a1)->fn_00785830(5);
        if (v1 == 0) {
            {
                u8 local_64[100];
                fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64, 100, 2);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a020, 100, 100, (u32)local_64);
            }
        } else {
            if (v1 == 1) {
                {
                    u8 local_64_2[100];
                    fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_2, 100, 2);
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00989f20, 100, 100, (u32)local_64_2);
                }
            } else {
                if (v1 == 2) {
                    {
                        u8 local_64_3[100];
                        fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_3, 100, 2);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00989e70, 100, 100, (u32)local_64_3);
                    }
                } else {
                    if (v1 != 3) {
                        return;
                    }
                    {
                        u8 local_64_4[100];
                        fn_006181d0(*(s32 *)g_00ae23a8 + v2 * 290, (u32)local_64_4, 100, 2);
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098a148, 100, 100, (u32)local_64_4);
                    }
                }
            }
        }
    } else {
        if (v1 == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e3a0);
        } else {
            if (v1 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e388);
            } else {
                if (v1 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e368);
                } else {
                    if (v1 != 3) {
                        return;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a9e34c);
                }
            }
        }
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
}
