#include "match.h"

extern "C" u8 g_009cf79c[];
extern "C" u8 g_00ad46c0[];
extern "C" u8 g_00ad4700[];
extern "C" u8 g_00ad4738[];
extern "C" u8 g_00ad4780[];
extern "C" u8 g_00ad47bc[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00de1f64[];
s8 fn_004b0b80(s32, s32, s32, s32, s32, s32);
s8 fn_004b4590(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_00912780(s32, s32, s8, s16, s32, s32, s8, s32, s32, s32);
};

s8 T::fn_00912780(s32 a1, s32 a2, s8 a3, s16 a4, s32 a5, s32 a6, s8 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s8 v1;
    if (a3 < 9) {
        if (a9 != 0) {
            return fn_004b4590(a1, a4, *(s32 *)(self + 4), a2, a9, a10);
        }
        v1 = a2;
        if (v1 == 6) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad47bc, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
            goto L24_l;
        }
    } else {
        if (a3 < 11) {
            if (a9 != 0) {
                return fn_004b4590(a1, a4, *(s32 *)(self + 4), a2, a9, a10);
            }
            v1 = a2;
            if (v1 != 7) {
                if (v1 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4780, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
                    goto L24_l;
                }
                goto L5_l;
            }
        } else {
            if (a3 == 11) {
                if (a9 != 0) {
                    return fn_004b0b80(a1, a5, a8, a2, a6, a10);
                }
                if (a7 == 1) {
                    if ((s8)a2 == 1) {
                        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4738, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56);
                        goto L34_l;
                    }
                } else if ((s8)a2 == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4700, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
                    goto L24_l;
                }
            } else if (a3 == 12) {
                if (a9 != 0) {
                    return fn_004b0b80(a1, a5, a8, a2, a6, a10);
                }
                if ((s8)a2 == 1) {
                    goto L29_l;
                }
            } else {
                return a3;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad46c0, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56);
            goto L34_l;
        }
    L29_l:;
        ;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4738, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56);
    L34_l:;
        ;
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
        return ((T *)a10)->fn_004ae8a0(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56, 2000, *(s32 *)g_009cf79c * 107 + g_00ae23d0);
    }
L5_l:;
    ;
    if (v1 == -2) {
        return fn_004b4590(a1, a4, *(s32 *)(self + 4), -2, 0, a10);
    }
    return v1;
L24_l:;
    ;
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
}
