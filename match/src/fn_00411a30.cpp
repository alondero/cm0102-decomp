#include "match.h"

extern "C" u8 g_00987c58[];
extern "C" u8 g_00987c88[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_004b0b80(s32, s32, s32, s32, s32, s32);
void fn_004b4420(s32, s32, s32, s32);
void fn_004b4590(s32, u16, s32, u8, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_00411a30(s32, s32, s8, s16, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
};

void T::fn_00411a30(s32 a1, s32 a2, s8 a3, s16 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    if (a3 == -1) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                fn_004b4590(a1, a4, *(s32 *)(self + 4), 6, a9, a10);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00987c88, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
            }
        }
    } else if (a3 == 0) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                fn_004b4590(a1, a4, *(s32 *)(self + 4), 6, a9, a10);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00987c58, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
            }
        }
    } else {
        if (a9 != 0) {
            fn_004b0b80(a1, a5, a8, a2, a6, a10);
            return;
        }
        fn_004b4420(a1, a5, a2, a10);
    }
}
