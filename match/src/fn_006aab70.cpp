#include "match.h"

extern "C" u8 g_00a11680[];
extern "C" u8 g_00a116b0[];
extern "C" u8 g_00a116d8[];
extern "C" u8 g_00a117b0[];
extern "C" u8 g_00a11888[];
extern "C" u8 g_00a11998[];
extern "C" u8 g_00a11a64[];
extern "C" u8 g_00a11b18[];
extern "C" u8 g_00a11bc4[];
extern "C" u8 g_00a11c64[];
extern "C" u8 g_00a11cb0[];
extern "C" u8 g_00a11dcc[];
extern "C" u8 g_00a11ea4[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_006aab70(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_006aab70(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_78[120];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    if (a2 != 0) {
        v2 = ((T *)a1)->fn_00785830(0);
        v5 = ((T *)a1)->fn_00785830(1);
        v4 = ((T *)a1)->fn_00785830(2);
        v6 = ((T *)a1)->fn_00785830(3);
        v3 = ((T *)a1)->fn_00785830(4);
        fn_006181d0(*(s32 *)g_00ae23a8 + v6 * 290, (u32)local_78, 120, 9);
        if (v4 == 12) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11ea4, 100, 100, (u32)local_78);
        } else {
            if (v4 == 4) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11dcc, 100, 100, (u32)local_78);
            } else {
                if (v4 == 10) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11cb0, 100, 100, (u32)local_78);
                } else {
                    switch (v5) {
                    default:
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a11c64, (u32)local_78);
                        break;
                    case 2:
                        if (v4 != 0) {
                            if (v4 != 6) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11bc4, 100, 100, (u32)local_78);
                            } else {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11b18, 100, 100, (u32)local_78);
                            }
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11a64, 100, 100, (u32)local_78);
                        }
                        break;
                    case 1:
                        if (v4 != 0) {
                            if (v3 < 5) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11998, 100, 100, (u32)local_78);
                            } else {
                                if (v3 < 6) {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11888, 100, 100, (u32)local_78);
                                } else {
                                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a117b0, 100, 100, (u32)local_78);
                                }
                            }
                        } else {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a116d8, 100, 100, (u32)local_78);
                        }
                        break;
                    }
                }
            }
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v2 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v2 * 581);
        return;
    }
    v1 = ((T *)a1)->fn_00785830(0);
    switch ((s8)((T *)a1)->fn_00785830(1)) {
    default:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a116b0);
        break;
    case 2:
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11680);
        break;
    }
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
    ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v1 * 581);
}
