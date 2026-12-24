#include "match.h"

extern "C" u8 g_009872c8[];
extern "C" u8 g_0098732c[];
extern "C" u8 g_00ad57a8[];
extern "C" u8 g_00ad580c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
s8 fn_004b0b80(s32, s32, s32, s32, s32, s32);
s8 fn_004b4590(s32, s32, s32, s8, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_009298a0(s32, s32, s8, s32, s32, s32, s32, s32, s32, s32);
};

void before() {}

s8 T::fn_009298a0(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s8 v1;
    if (a3 < 2) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                v1 = fn_004b4590(a1, a4, *(s32 *)(self + 4), 6, a9, a10);
            } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad580c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            v1 = ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
            }
        } else if ((s8)a2 == -2) {
            v1 = fn_004b4590(a1, a4, *(s32 *)(self + 4), -2, a9, a10);
        } else {
            v1 = a2;
        }
        return v1;
    }
    if (a3 == 2) {
        if (a9 != 0) {
            return fn_004b0b80(a1, a5, a8, a2, a6, a10);
        }
        if ((s8)a2 == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098732c, *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s32 *)g_00ae23b4 + a1 * 581 + 56, *(s32 *)(self + 4) + 56);
        } else {
            if ((s8)a2 == 2) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009872c8, *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s32 *)g_00ae23b4 + a1 * 581 + 56, *(s32 *)(self + 4) + 56);
            } else {
                if ((s8)a2 != 3) {
                    goto L22_l;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00ad57a8, *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s32 *)g_00ae23b4 + a1 * 581 + 56, *(s32 *)(self + 4) + 56);
            }
        }
    L22_l:;
        ;
        ((T *)a10)->fn_004ae660((u32)g_00de1f64);
        ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + a1 * 581 + 56, 2005, *(s32 *)g_00ae23b4 + a1 * 581);
        v1 = ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
        return v1;
    }
    return a3;
}
