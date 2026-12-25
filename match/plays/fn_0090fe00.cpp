#include "match.h"

extern "C" u8 g_009cf79c[];
extern "C" u8 g_00ad447c[];
extern "C" u8 g_00ad44cc[];
extern "C" u8 g_00ad4518[];
extern "C" u8 g_00ad4564[];
extern "C" u8 g_00ad45b4[];
extern "C" u8 g_00ad45fc[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00de1f64[];
s8 fn_004b0b80(s32, s32, s32, s32, s32, s32);
s8 fn_004b4590(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_0090fe00(s32, s32, s8, s16, s32, s32, s32, s32, s32, s32);
};

s8 T::fn_0090fe00(s32 a1, s32 a2, s8 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a3 != -1 && a4 != 0) {
        if ((a4 < 1031 || a4 > 1035) && a4 != 1138) {
            return a4;
        }
        if (a9 != 0) {
            return fn_004b4590(a1, a4, *(s32 *)(self + 4), a2, a9, a10);
        }
        if ((s8)a2 == 6) {
            v2 = a1 * 581;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad45fc, *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v2 + *(s32 *)g_00ae23b4 + 82), v2 + *(s32 *)g_00ae23b4 + 56);
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            v1 = *(s32 *)g_00ae23b4 + v2;
        } else {
            if ((s8)a2 == 7) {
                v6 = a1 * 581;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad45b4, *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v6 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 82), v6 + *(s32 *)g_00ae23b4 + 56, *(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56);
                ((T *)a10)->fn_004ae660((u32)g_00de1f64);
                ((T *)a10)->fn_004ae8a0(v6 + *(s32 *)g_00ae23b4 + 56, 2005, v6 + *(s32 *)g_00ae23b4);
                return ((T *)a10)->fn_004ae8a0(*(s32 *)g_009cf79c * 107 + g_00ae23d0 + 56, 2000, *(s32 *)g_009cf79c * 107 + g_00ae23d0);
            }
            return fn_004b4590(a1, a4, *(s32 *)(self + 4), a2, 0, a10);
        }
    } else {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        if (a3 == -1) {
            v5 = a1 * 9;
            if ((s8)a2 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4564, *(s8 *)(a1 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 56);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4518, *(s8 *)(a1 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v5 * 64 + *(s32 *)g_00ae23b4 + 56);
            }
        } else {
            v3 = *(s32 *)g_009cf79c;
            v4 = v3 * 3;
            if ((s8)a2 == 1) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad44cc, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v4 * 36 + g_00ae23d0 - v3 + 82), *(s8 *)(v4 * 36 + g_00ae23d0 - v3 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, v4 * 36 + g_00ae23d0 - v3 + 56);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad447c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v4 * 36 + g_00ae23d0 - v3 + 82), *(s8 *)(v4 * 36 + g_00ae23d0 - v3 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, v4 * 36 + g_00ae23d0 - v3 + 56);
            }
        }
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(g_00ae23d0 + *(s32 *)g_009cf79c * 107 + 56, 2000, g_00ae23d0 + *(s32 *)g_009cf79c * 107);
        v1 = a1 * 581 + *(s32 *)g_00ae23b4;
    }
    return ((T *)a10)->fn_004ae8a0(v1 + 56, 2005, v1);
}
