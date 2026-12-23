#include "match.h"

extern "C" u8 g_0098acec[];
extern "C" u8 g_0098ad5c[];
extern "C" u8 g_0098ad98[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0043ab20(s32, s32, s8, s32, s32, s32, s32, s32, s32, s32);
    void fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
};

void T::fn_0043ab20(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    if (a3 == -1) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ad98, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_0098ad5c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
            }
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
            ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 4, 2000, *(s32 *)(self + 4));
            return;
        }
        ((T *)self)->fn_0048c6d0(a1, a2, -1, a4, a5, a6, 0, a8, a9, a10);
        return;
    }
    if (a3 == 2) {
        if (a9 != 0) {
            ((T *)self)->fn_0048c6d0(a1, a2, 2, a4, a5, a6, 0, a8, a9, a10);
            return;
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098acec, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
            return;
        }
        ((T *)self)->fn_0048c6d0(a1, a2, 2, a4, a5, a6, 0, a8, 0, a10);
    }
}
