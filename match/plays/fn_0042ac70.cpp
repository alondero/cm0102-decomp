#include "match.h"

extern "C" u8 g_0098aa70[];
extern "C" u8 g_0098aaa8[];
extern "C" u8 g_0098aad8[];
extern "C" u8 g_0098ab08[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s8 fn_0042ac70(s32, s32, s8, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
};

s8 T::fn_0042ac70(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    if (a3 == -1) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ab08, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098aad8, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
            }
        } else {
            return ((T *)self)->fn_0048c6d0(a1, a2, -1, a4, a5, a6, 0, a8, a9, a10);
        }
    } else if (a3 == 0) {
        if (a9 != 0) {
            return ((T *)self)->fn_0048c6d0(a1, a2, 0, a4, a5, a6, 0, a8, a9, a10);
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098aaa8, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
        } else if ((s8)a2 == 2) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098aa70, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
        } else {
            return ((T *)self)->fn_0048c6d0(a1, a2, 0, a4, a5, a6, 0, 0, 0, a10);
        }
    } else {
        return a3;
    }
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
    return ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
}
