#include "match.h"

extern "C" u8 g_00a12d64[];
extern "C" u8 g_00a12dac[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, u8);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_006ac880(s32, s32, s32);
    s32 fn_00785830(s8);
};

void T::fn_006ac880(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_1f4[500];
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
    v9 = ((T *)a1)->fn_00785830(0);
    v12 = ((T *)a1)->fn_00785830(1);
    v11 = ((T *)a1)->fn_00785830(2);
    v10 = ((T *)a1)->fn_00785830(3);
    v2 = ((T *)a1)->fn_00785830(4);
    v5 = ((T *)a1)->fn_00785830(5);
    v14 = ((T *)a1)->fn_00785830(6);
    ((T *)a1)->fn_00785830(7);
    v8 = *(s32 *)g_00ae23bc + v9 * 110;
    v3 = *(s32 *)g_00ae23b4;
    v1 = v3 + v2 * 581;
    v4 = v3 + v5 * 581;
    v13 = *(s32 *)g_00ae23d0 + v14 * 107;
    fn_0053dba0(v8, (u32)local_1f4, 500, 1);
    if (a2 != 0) {
        v6 = v4 + 4;
        v7 = v1 + 4;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12dac, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), *(s8 *)(v4 + 55), *(s8 *)(v4 + 55), *(s8 *)(v13 + 82), *(s8 *)(v13 + 82), v7, (u32)local_1f4, v6, v13 + 56);
        ((T *)a3)->fn_004ae660((u32)g_00de1f64);
        if (fn_0053e990(v8, v12, v11, v10, 0) != 0) {
            ((T *)a3)->fn_004ae8a0((u32)local_1f4, 2010, v8);
        }
        ((T *)a3)->fn_004ae8a0(v7, 2005, v1);
        ((T *)a3)->fn_004ae8a0(v6, 2005, v4);
        return;
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a12d64, *(s8 *)(v1 + 82), *(s8 *)(v1 + 82), v1 + 56);
    ((T *)a3)->fn_004ae660((u32)g_00de1f64);
}
