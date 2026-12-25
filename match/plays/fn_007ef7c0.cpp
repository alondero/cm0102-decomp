#include "match.h"

extern "C" u8 g_00987594[];
extern "C" u8 g_00989c18[];
extern "C" u8 g_00989d40[];
extern "C" u8 g_00989d78[];
extern "C" s32 g_009cf5dc;
extern "C" u8 g_00a7ae20[];
extern "C" u8 g_00a7aea4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_007ef7c0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s32 T::fn_007ef7c0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if ((s8)a2 == 0) {
        if ((s8)a3 == 0) {
            if (a9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7aea4, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 55), *(s8 *)(*(s32 *)(self + 4) + 55), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
            } else {
                v2 = a1 * 9;
                if (a7 == g_009cf5dc) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 56);
                    goto L19_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00989c18, *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 56);
                goto L19_l;
            }
        } else {
            goto L21_l;
        }
    } else if ((s8)a3 == 0) {
        if (a9 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a7ae20, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 55), *(s8 *)(*(s32 *)(self + 4) + 55), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
        } else {
            v1 = a1 * 9;
            if (a7 == g_009cf5dc) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00989d78, *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 56);
                goto L19_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00989d40, *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 56);
            goto L19_l;
        }
    } else {
        goto L21_l;
    }
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 4, 2000, *(s32 *)(self + 4));
L19_l:;
    ;
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
L21_l:;
    ;
    return ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}
