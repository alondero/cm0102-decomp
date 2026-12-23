#include "match.h"

extern "C" u8 g_00987594[];
extern "C" u8 g_00989c18[];
extern "C" u8 g_00989d78[];
extern "C" u8 g_009cf8b0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_0078c4f0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_0078c4f0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    if (a9 != 0) {
        ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
    }
    if ((s8)a2 == 1 && (s8)a3 == 0) {
        if (a7 == *(s32 *)g_009cf8b0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00989c18, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        }
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
        return;
    }
    if (a7 == *(s32 *)g_009cf8b0) {
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00989d78, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
        return;
    }
    ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
}
