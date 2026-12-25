#include "match.h"

extern "C" u8 g_00989c18[];
extern "C" u8 g_00aa18f4[];
extern "C" u8 g_00aa191c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    s8 fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    s8 fn_004ae8a0(s32, s32, s32);
    s8 fn_009015f0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

s8 T::fn_009015f0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    s32 v1;
    if ((s8)a3 >= 4) {
        if ((s8)a3 == 4) {
            if (a9 != 0) {
                return ((T *)self)->fn_0048c6d0(a1, a2, 4, a4, a5, a6, 0, a8, a9, a10);
            }
            if ((s8)a2 != 0 && (s8)a2 != 5) {
                return a2;
            }
            v1 = a1 * 581;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00989c18, *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(v1 + *(s32 *)g_00ae23b4 + 82), v1 + *(s32 *)g_00ae23b4 + 56);
            ((T *)a10)->fn_004ae660((u32)g_00de1f64);
            return ((T *)a10)->fn_004ae8a0(*(s32 *)g_00ae23b4 + v1 + 56, 2005, *(s32 *)g_00ae23b4 + v1);
        }
        if ((s8)a3 < 10) {
            if ((s8)a2 == 1) {
                if (a9 != 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa191c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00aa18f4, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
                }
                ((T *)a10)->fn_004ae660((u32)g_00de1f64);
                ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
                return ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
            }
            if ((s8)a2 == 3) {
                return ((T *)self)->fn_0048c6d0(a1, 3, a3, a4, a5, a6, 0, a8, a9, a10);
            }
            return a3;
        }
    }
    return ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
}
