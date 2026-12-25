#include "match.h"

extern "C" u8 g_00aa1fec[];
extern "C" u8 g_00aa2020[];
extern "C" u8 g_00aa2064[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
s8 fn_004b0b80(s32, s32, s32, s32, s32, s32);
s8 fn_004b4420(s32, s32, s32, s32);
s8 fn_004b4590(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_00908360(s32, s32, s8, s16, s32, s32, s32, s32, s32, s32);
};

s8 T::fn_00908360(s32 a1, s32 a2, s8 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    if (a3 < 2 && (s8)a2 == 6) {
        if (a9 != 0) {
            return fn_004b4590(a1, a4, *(s32 *)(self + 4), 6, a9, a10);
        }
        v1 = a1 * 581;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa2064, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), v1 + *(s32 *)g_00ae23b4 + 56);
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        return ((T *)a10)->fn_004ae8a0(v1 + *(s32 *)g_00ae23b4 + 56, 2005, v1 + *(s32 *)g_00ae23b4 + 56);
    }
    if (a3 == 2) {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa2020, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
        } else {
            goto L18_l;
        }
    } else if (a3 == 3) {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa1fec, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
        } else {
            goto L18_l;
        }
    } else {
        return a2;
    }
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
L18_l:;
    ;
    return fn_004b4420(a1, a5, a2, a10);
}
