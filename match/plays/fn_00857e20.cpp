#include "match.h"

extern "C" u8 g_00987564[];
extern "C" u8 g_00987594[];
extern "C" u8 g_00a82934[];
extern "C" u8 g_00a82970[];
extern "C" u8 g_00a829ac[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
s8 fn_004b0b80(s32, s32, s32, s32, s32, s32);
void fn_004b4850(s32, s32, s32, s32);
s8 fn_004ba8f0(s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s8 fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_00857e20(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s8 T::fn_00857e20(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    u8 local_64[100];
    s32 v1;
    s8 v2;
    if ((s8)a3 < 3) {
        return ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
    }
    if ((s8)a3 < 7) {
        if ((s8)a2 == 0) {
            return ((T *)self)->fn_0048c6d0(a1, 0, a3, a4, a5, a6, 0, a8, a9, a10);
        }
        if ((s8)a2 == -2) {
            if (a9 != 0) {
                fn_004b4850((u32)local_64, 100, a4, 0);
                v2 = fn_004ba8f0(a4, 0);
                v1 = a1 * 581;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a829ac, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), v2, v2, *(s8 *)(*(s32 *)(self + 4) + 55), *(s8 *)(*(s32 *)(self + 4) + 55), v1 + *(s32 *)g_00ae23b4 + 56, (u32)local_64, *(s32 *)(self + 4) + 4);
                ((T *)a10)->fn_004ae660((u32)g_00de1f64);
                ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 + 56, 2005, *(s32 *)g_00ae23b4 + v1);
                return ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 4, 2000, *(s32 *)(self + 4));
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82970, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            return a3;
        }
    } else {
        if ((s8)a3 == 7) {
            if (a9 != 0) {
                return fn_004b0b80(a1, a5, a8, a2, a6, a10);
            }
            if ((s8)a2 != 1) {
                if ((s8)a2 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a82934, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
                    goto L26_l;
                }
                return a2;
            }
        } else if ((s8)a3 == 8) {
            if (a9 != 0) {
                return fn_004b0b80(a1, a5, a8, a2, a6, a10);
            }
            if ((s8)a2 != 1) {
                if ((s8)a2 == 2) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00987564, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
                    goto L26_l;
                }
                return a2;
            }
        } else {
            return a3;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
    }
L26_l:;
    ;
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
}
