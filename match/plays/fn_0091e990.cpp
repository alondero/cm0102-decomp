#include "match.h"

extern "C" u8 g_00ad4b40[];
extern "C" u8 g_00ad4b78[];
extern "C" u8 g_00ad4ba4[];
extern "C" u8 g_00ad4be0[];
extern "C" u8 g_00ad4c0c[];
extern "C" u8 g_00ad4c48[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
s8 fn_004b0b80(s32, s32, s32, s32, s32, s32);
s8 fn_004b4590(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_0091e990(s32, s32, s8, s16, s32, s32, s32, s32, s32, s32);
};

s8 T::fn_0091e990(s32 a1, s32 a2, s8 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a3 < 1) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                v3 = a1 * 581;
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4c48, *(s8 *)(v3 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v3 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), v3 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
                ((T *)a10)->fn_004ae660((u32)g_00de1f64);
                ((T *)a10)->fn_004ae8a0(v3 + *(s32 *)g_00ae23b4 + 56, 2005, v3 + *(s32 *)g_00ae23b4);
                return ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4c0c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            if ((s8)a2 == -2) {
                return fn_004b4590(a1, a4, *(s32 *)(self + 4), -2, a9, a10);
            }
            return a2;
        }
    } else if (a3 == 1) {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        v2 = a1 * 9;
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4be0, *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4ba4, *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v2 * 64 + *(s32 *)g_00ae23b4 + 56);
        }
    } else if (a4 == 160) {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        v1 = a1 * 9;
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4b78, *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4b40, *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 82), a1 * 5 + v1 * 64 + *(s32 *)g_00ae23b4 + 56);
        }
    } else {
        return a3;
    }
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
}
