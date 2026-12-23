#include "match.h"

extern "C" u8 g_009cee44[];
extern "C" u8 g_009cee64[];
extern "C" u8 g_009ceeb8[];
extern "C" u8 g_009ceedc[];
extern "C" u8 g_009cef28[];
extern "C" u8 g_009cef4c[];
extern "C" u8 g_009cf56c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00de1f64[];
void fn_0066f4e0(s32, s32, ...);
struct T {
    void fn_0048c6d0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_005f7110(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

void T::fn_005f7110(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)
{
    s32 self = (s32)this;
    if ((s8)a3 != 4 && (s8)a3 != 5) {
        ((T *)self)->fn_0048c6d0(a1, a2, a3, a4, a5, a6, 0, a8, a9, a10);
        return;
    }
    if ((s8)a2 == 0) {
        if (a7 == *(s32 *)g_009cf56c) {
            if (a9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009cef4c, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
                goto L19_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cef28, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        } else {
            if (a9 != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_009ceedc, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
                goto L19_l;
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009ceeb8, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
        }
    } else {
        if ((s8)a2 != -2) {
            return;
        }
        if (a9 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_009cee64, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(*(s32 *)(self + 4) + 82), *(s8 *)(*(s32 *)(self + 4) + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56, *(s32 *)(self + 4) + 56);
            goto L19_l;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_009cee44, *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), *(s8 *)(a1 * 581 + *(s32 *)g_00ae23b4 + 82), a1 * 581 + *(s32 *)g_00ae23b4 + 56);
    }
L19_l:;
    ;
    ((T *)a10)->fn_004ae660((u32)g_00de1f64);
    ((T *)a10)->fn_004ae8a0(a1 * 581 + *(s32 *)g_00ae23b4 + 56, 2005, a1 * 581 + *(s32 *)g_00ae23b4);
    ((T *)a10)->fn_004ae8a0(*(s32 *)(self + 4) + 56, 2000, *(s32 *)(self + 4));
}
