#include "match.h"

extern "C" u8 g_00a11fbc[];
extern "C" u8 g_00a11fd8[];
extern "C" u8 g_00a12148[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23f4[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f64[];
void fn_006181d0(s32, s32, s32, s8);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_006aadb0(s32, s32, s32);
    s32 fn_00785830(s8);
};

void T::fn_006aadb0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_78[120];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a2 != 0) {
        v8 = ((T *)a1)->fn_00785830(0);
        v5 = ((T *)a1)->fn_00785830(1);
        v2 = ((T *)a1)->fn_00785830(2);
        v7 = ((T *)a1)->fn_00785830(3);
        v4 = *(s32 *)g_00ae23f4 + v5 * 60;
        v1 = *(s32 *)g_00ae23f4 + v2 * 60;
        v6 = *(s32 *)g_00ae23bc + v7 * 110;
        fn_006181d0(*(s32 *)g_00ae23a8 + v8 * 290, (u32)local_78, 120, 9);
        if (v6 == *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768)) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12148, 100, 100, (u32)local_78, v4, v1);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11fd8, 100, 100, 100, (u32)local_78, v4, v1);
        }
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        return;
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a11fbc);
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
}
