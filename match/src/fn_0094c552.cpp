#include "match.h"
#pragma optimize("s", on)

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009670a0[];
extern "C" u8 g_009670e8[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f90[];
extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de43e0[];
extern "C" void fn_0094b2a0(s32);
extern "C" s32 fn_0094fded(s32);

extern "C" u32 fn_0094c552(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    if ((u32)a1 < *(u32 *)g_00de43e0) {
        v3 = (u32)g_00de42e0 + (a1 >> 5) * 4;
        v2 = (a1 & 31) * 8;
        if (((Bits0_1 *)(*(s32 *)v3 + v2 + 4))->field != 0) {
            v5 = fn_0094fded(a1);
            if (v5 == -1) {
                *(s32 *)g_00de2f8c = 9;
                goto L11_l;
            }
            v1 = (*(s32 (__stdcall **)(s32, s32, s32, s32))g_009670a0)(v5, a2, 0, a3);
            if (v1 == -1) {
                v4 = (*(s32 (**)())g_009670e8)();
            } else {
                v4 = 0;
            }
            if (v4 != 0) {
                fn_0094b2a0(v4);
                goto L11_l;
            }
            *(s8 *)(*(s32 *)v3 + v2 + 4) = *(s8 *)(*(s32 *)v3 + v2 + 4) & 253;
            return v1;
        }
    }
    *(s32 *)g_00de2f8c = 9;
    *(s32 *)g_00de2f90 = 0;
L11_l:;
    ;
    return -1;
}
