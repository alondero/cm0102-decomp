#include "match.h"

extern "C" u8 g_009b549c[];
extern "C" u8 g_009b54d0[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_007f3080(s32, s32, s8, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_007f3080(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    if (a3 == -1) {
        if ((s8)a2 == 1) {
            if (a9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009b54d0, *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s32 *)g_00ae23b4 + a1 * 581 + 56, *(s32 *)(self + 4) + 56);
                return;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009b549c, *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 82), *(s32 *)g_00ae23b4 + a1 * 581 + 56);
            return;
        }
        ((T *)self)->fn_0048c6d0(a1, a2, -1, a4, a5, a6, 0, a8, a9, a10);
        return;
    }
    if (a3 == 0) {
        ((T *)self)->fn_0048c6d0(a1, a2, 0, a4, a5, a6, 0, a8, a9, a10);
        return;
    }
    if (a3 == 1) {
        ((T *)self)->fn_0048c6d0(a1, a2, 1, a4, a5, a6, 0, a8, a9, a10);
    }
}
