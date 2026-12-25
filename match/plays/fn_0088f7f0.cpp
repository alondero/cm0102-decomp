#include "match.h"

extern "C" u8 g_00987564[];
extern "C" u8 g_00987594[];
extern "C" u8 g_00989c18[];
extern "C" s32 g_009cf5ec;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    s32 fn_004ae8a0(s32, s32, s32);
    s32 fn_0088f7f0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s32 T::fn_0088f7f0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    if (a9 != 0) {
        return ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
    }
    if ((s8)a3 == 0) {
        if ((s8)a2 == 1) {
            v2 = a1 * 9;
            if (a7 == g_009cf5ec) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 56);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00989c18, *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 56);
            }
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            v1 = a1 * 581 + *(s32 *)g_00ae23b4;
            goto L19_l;
        }
        if (a7 != g_009cf5ec) {
            return ((T *)self)->fn_0048c6d0(a1, a2, 0, a4, a5, a6, 0, a8, 0, a10);
        }
    } else if ((s8)a3 == 1) {
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
            goto L18_l;
        }
        if ((s8)a2 != -1 && (s8)a2 != 2) {
            return ((T *)self)->fn_0048c6d0(a1, a2, 1, a4, a5, a6, 0, a8, 0, a10);
        }
    } else {
        return ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, 0, a10);
    }
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00987564, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
L18_l:;
    ;
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    v1 = *(s32 *)g_00ae23b4 + a1 * 581;
L19_l:;
    ;
    return ((T *)a10)->fn_004ae8a0(v1 + 56, 2005, v1);
}
