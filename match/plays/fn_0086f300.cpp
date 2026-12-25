#include "match.h"

extern "C" u8 g_00a84368[];
extern "C" u8 g_00a843ac[];
extern "C" u8 g_00a847b0[];
extern "C" u8 g_00a847e8[];
extern "C" u8 g_00a84818[];
extern "C" u8 g_00a84848[];
extern "C" u8 g_00a849d4[];
extern "C" u8 g_00a84a04[];
extern "C" u8 g_00a84a34[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00de1f64[];
void fn_0053e140(s32, s32, s32, s32, s32, s32, s32);
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0086f300(s32, s32);
};

void T::fn_0086f300(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_c8[200];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    v5 = *(s8 *)(a1 + 8);
    if (v5 == -106) {
        v8 = *(s32 *)(a1 + 9);
        v9 = *(s32 *)(a1 + 21);
        v11 = *(s32 *)(a1 + 13);
        v10 = *(s32 *)(a1 + 17);
        v12 = *(s8 *)(a1 + 25);
        fn_0053e140(v11, v10, v9, (u32)local_c8, 200, 1, v8);
        if (v12 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a84a34, (u32)local_c8);
        } else if (v12 == 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a84a04, (u32)local_c8);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a849d4, (u32)local_c8);
        }
        ((T *)a2)->fn_004ae660((u32)g_00de1f64);
        v7 = v8 * 110;
        if (fn_0053e990(v7 + *(s32 *)g_00ae23bc, v11, v10, v9, 0) != 0) {
            ((T *)a2)->fn_004ae8a0((u32)local_c8, 2007, v7 + *(s32 *)g_00ae23bc);
            return;
        }
    } else {
        if (v5 == 0) {
            v6 = *(s32 *)(a1 + 9) * 107;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a84848, *(s8 *)(v6 + g_00ae23d0 + 55), *(s8 *)(v6 + g_00ae23d0 + 55), v6 + g_00ae23d0 + 4);
        } else if (v5 == 1) {
            v6 = *(s32 *)(a1 + 9) * 107;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a84818, *(s8 *)(v6 + g_00ae23d0 + 55), *(s8 *)(v6 + g_00ae23d0 + 55), v6 + g_00ae23d0 + 4);
        } else if (v5 == 2) {
            v6 = *(s32 *)(a1 + 9) * 107;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a847e8, *(s8 *)(v6 + g_00ae23d0 + 55), *(s8 *)(v6 + g_00ae23d0 + 55), v6 + g_00ae23d0 + 4);
        } else if (v5 == 5) {
            v6 = *(s32 *)(a1 + 9) * 107;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a847b0, *(s8 *)(v6 + g_00ae23d0 + 55), *(s8 *)(v6 + g_00ae23d0 + 55), v6 + g_00ae23d0 + 4);
        } else {
            if (v5 == 8) {
                v3 = *(s32 *)(a1 + 9);
                v1 = 0;
                if (v3 != -1) {
                    v1 = g_00ae23d0 + v3 * 107;
                }
                v4 = v1 + 4;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a843ac, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v4);
                ((T *)a2)->fn_004ae660((u32)g_00de1f64);
                if (v1 != 0) {
                } else {
                    return;
                }
            } else if (v5 == 9) {
                v2 = *(s32 *)(a1 + 9);
                v1 = 0;
                if (v2 != -1) {
                    v1 = g_00ae23d0 + v2 * 107;
                }
                v4 = v1 + 4;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a84368, *(s8 *)(v1 + 55), *(s8 *)(v1 + 55), v4);
                ((T *)a2)->fn_004ae660((u32)g_00de1f64);
                if (v1 == 0) {
                    return;
                }
            } else {
                return;
            }
            ((T *)a2)->fn_004ae8a0(v4, 2000, v1);
            return;
        }
        ((T *)a2)->fn_004ae660((u32)g_00de1f64);
        ((T *)a2)->fn_004ae8a0(g_00ae23d0 + v6 + 4, 2000, g_00ae23d0 + v6);
        return;
    }
}
