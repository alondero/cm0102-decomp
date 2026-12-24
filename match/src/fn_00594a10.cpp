#include "match.h"

extern "C" u8 g_00987564[];
extern "C" u8 g_00987594[];
extern "C" u8 g_00989c18[];
extern "C" u8 g_009c81c8[];
extern "C" u8 g_009c81f0[];
extern "C" u8 g_009cf7e8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_004b0b80(s32, s32, s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_00594a10(s32, s32, s8, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_00594a10(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s8 v3;
    if ((s8)a2 == 6) {
        v2 = 1;
        v3 = a3;
        if (a3 < 1) {
            if (a9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c81f0, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009c81c8, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
            }
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
            ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
            return;
        }
    } else {
        v2 = 1;
        v3 = a3;
    }
    if (v3 == v2) {
        ((T *)self)->fn_0048c6d0(a1, a2, 1, a4, a5, a6, 0, a8, a9, a10);
        return;
    }
    if (a3 == 2) {
        if (a9 != 0) {
            fn_004b0b80(a1, a5, a8, a2, a6, a10);
            return;
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            if ((s8)a2 != 2 && (s8)a2 != -1) {
                return;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987564, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        }
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        v1 = *(s32 *)g_00ae23b4 + a1 * 581;
    } else {
        if (a3 != 3) {
            return;
        }
        if (a9 != 0) {
            ((T *)self)->fn_0048c6d0(a1, a2, 3, a4, a5, a6, 0, a8, a9, a10);
            return;
        }
        if ((s8)a2 != 1) {
            return;
        }
        if (a7 == *(s32 *)g_009cf7e8) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00989c18, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        }
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        v1 = a1 * 581 + *(s32 *)g_00ae23b4;
    }
    ((T *)a10)->fn_004ae8a0(v1 + 56, 2005, v1);
}
