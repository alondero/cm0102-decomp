#include "match.h"

extern "C" u8 g_009ab1e4[];
extern "C" u8 g_009ab210[];
extern "C" u8 g_009ab258[];
extern "C" u8 g_009ab2ec[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004d6ee0(s32, s32, s32);
    s32 fn_00785830(s32);
};

void T::fn_004d6ee0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v6 = ((T *)a1)->fn_00785830(0);
    v1 = ((T *)a1)->fn_00785830(2);
    v4 = ((T *)a1)->fn_00785830(3);
    v3 = ((T *)a1)->fn_00785830(4);
    v2 = ((T *)a1)->fn_00785830(5);
    v5 = ((T *)a1)->fn_00785830(6);
    if (a2 != 0) {
        {
            u8 local_12c[300];
            fn_0053e140(v4, v3, v2, (u32)local_12c, 300, 1, v1);
            if (v5 > -1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab2ec, *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 55), (u32)local_12c, v6 * 581 + *(s32 *)g_00ae23b4 + 4, *(s32 *)g_00ae23b4 + v5 * 581 + 4);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab258, *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 55), *(s8 *)(v6 * 581 + *(s32 *)g_00ae23b4 + 55), (u32)local_12c, v6 * 581 + *(s32 *)g_00ae23b4 + 4);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v6 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v6 * 581);
            if (v5 > -1) {
                ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v5 * 581 + 4, 2005, *(s32 *)g_00ae23b4 + v5 * 581);
            }
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        {
            u8 local_12c_1[300];
            fn_0053e140(v4, v3, v2, (u32)local_12c_1, 300, 5, v1);
            if (v5 > -1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab210, *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + v5 * 581 + 82), (u32)local_12c_1, *(s32 *)g_00ae23b4 + v5 * 581 + 56);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ab1e4, (u32)local_12c_1);
            }
            ((T *)a3)->fn_004ae660((u32)g_00de1f64);
            if (v5 > -1) {
                ((T *)a3)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v5 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + v5 * 581);
            }
            if (fn_0053e990(v1 * 110 + *(s32 *)g_00ae23bc, v4, v3, v2, 0) != 0) {
                ((T *)a3)->fn_004ae8a0((u32)local_12c_1, 2007, v1 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
