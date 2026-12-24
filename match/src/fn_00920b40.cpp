#include "match.h"

extern "C" u8 g_009cf79c[];
extern "C" u8 g_00ad44cc[];
extern "C" u8 g_00ad4d2c[];
extern "C" u8 g_00ad4d6c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00de1f64[];
void fn_004b4590(s32, u16, s32, s8, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_00920b40(s32, s8, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_00920b40(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    if (a2 == 7) {
        if (a9 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4d6c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 4);
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
            ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 4, 2000, *(s32 *)(self + 4));
            return;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad44cc, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0 + 82), *(s8 *)(*(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)g_009cf79c * 107 + *(s32 *)g_00ae23d0 + 56);
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23d0 + *(s32 *)g_009cf79c * 107 + 56, 2000, *(s32 *)g_00ae23d0 + *(s32 *)g_009cf79c * 107);
        v1 = a1 * 581 + *(s32 *)g_00ae23b4;
        ((T *)a10)->fn_004ae8a0(v1 + 56, 2005, v1);
    } else {
        if (a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad4d2c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            v1 = a1 * 581 + *(s32 *)g_00ae23b4;
        } else {
            if (a2 == -2) {
                fn_004b4590(a1, *(s16 *)(self + 58), *(s32 *)(self + 4), -2, a9, a10);
            }
            return;
        }
        ((T *)a10)->fn_004ae8a0(v1 + 56, 2005, v1);
    }
}
