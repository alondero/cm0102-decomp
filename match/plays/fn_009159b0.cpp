#include "match.h"

extern "C" u8 g_009cf79c[];
extern "C" u8 g_00ad4890[];
extern "C" u8 g_00ad48d4[];
extern "C" u8 g_00ad4940[];
extern "C" u8 g_00ad4974[];
extern "C" u8 g_00ad49e4[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00de1f64[];
s8 fn_004b0b80(s32, s32, s32, s32, s32, s32);
s8 fn_004b4420(s32, s32, s32, s32);
s8 fn_004b4590(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_009159b0(s32, s32, s8, s16, s32, s32, s32, s32, s32, s32);
};

s8 T::fn_009159b0(s32 a1, s32 a2, s8 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a4 == 1039) {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        if ((s8)a2 != 1) {
            goto L5_l;
        }
    } else if (a3 == 2) {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        if ((s8)a2 != 1) {
            goto L5_l;
        }
    } else {
        if (a4 >= 1036 && a4 <= 1038) {
            if ((s8)a2 == 6) {
                if (a9 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4974, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
                } else {
                    v2 = a1 * 581;
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4940, *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), v2 + *(s32 *)g_00ae23b4 + 56);
                    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
                    return ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v2 + 56, 2005, *(s32 *)g_00ae23b4 + v2);
                }
            } else {
                if ((s8)a2 == -2) {
                    return fn_004b4590(a1, a4, *(s32 *)(self + 4), -2, a9, a10);
                }
                return a4;
            }
        } else if (a4 == 150) {
            if ((s8)a2 == 7) {
                if (a9 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad48d4, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
                } else {
                    v1 = a1 * 581;
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4890, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), v1 + *(s32 *)g_00ae23b4 + 56, *(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56);
                    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
                    ((T *)a10)->fn_004ae8a0(v1 + *(s32 *)g_00ae23b4 + 56, 2005, v1 + *(s32 *)g_00ae23b4);
                    return ((T *)a10)->fn_004ae8a0(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56, 2000, *(s32 *)g_009cf79c * 107 + g_00ae23d0);
                }
            } else {
                if ((s8)a2 == -2) {
                    return fn_004b4590(a1, 150, *(s32 *)(self + 4), -2, a9, a10);
                }
                return a2;
            }
        } else {
            return a4;
        }
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
        return ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
    }
    v3 = a1 * 581;
    fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad49e4, *(s8 *)(v3 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v3 + *(s32 *)g_00ae23b4 + 82), v3 + *(s32 *)g_00ae23b4 + 56);
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v3 + 56, 2005, *(s32 *)g_00ae23b4 + v3);
L5_l:;
    ;
    return fn_004b4420(a1, a5, a2, a10);
}
