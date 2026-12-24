#include "match.h"

extern "C" u8 g_00987528[];
extern "C" u8 g_00987564[];
extern "C" u8 g_00987594[];
extern "C" u8 g_00989c18[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_004b0b80(s32, s32, s32, s32, s32, s32);
void fn_004b4420(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_00893160(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_00893160(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    if ((s8)a3 < 5) {
        ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
        return;
    }
    if ((s8)a3 == 5) {
        if (a9 != 0) {
            fn_004b0b80(a1, a5, a8, a2, a6, a10);
            return;
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00989c18, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987528, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        }
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
    } else {
        if ((s8)a3 != 6) {
            return;
        }
        if (a9 != 0) {
            fn_004b0b80(a1, a5, a8, a2, a6, a10);
            return;
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987594, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            if ((s8)a2 != 2 && (s8)a2 != -1) {
                fn_004b4420(a1, a5, a2, a10);
                return;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00987564, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        }
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
    }
}
