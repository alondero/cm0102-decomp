#include "match.h"
#pragma optimize("s", on)

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009670e8[];
extern "C" u8 g_009670ec[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f90[];
extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de43e0[];
extern "C" void fn_0094b2a0(s32);
extern "C" void fn_0094fd73(s32);
extern "C" s32 fn_0094fded(s32);

extern "C" u32 fn_0094ae85(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if ((u32)a1 < *(u32 *)g_00de43e0) {
        v3 = (u32)g_00de42e0 + (a1 >> 5) * 4;
        v2 = (a1 & 31) * 8;
        if (((Bits0_1 *)(*(s32 *)v3 + v2 + 4))->field != 0) {
            if (fn_0094fded(a1) != -1) {
                if (a1 == 1 || a1 == 2) {
                    v4 = fn_0094fded(2);
                    if (fn_0094fded(1) == v4) {
                        goto L8_l;
                    }
                }
                if ((*(s32 (__stdcall **)(s32))g_009670ec)(fn_0094fded(a1)) == 0) {
                    v1 = (*(s32 (**)())g_009670e8)();
                    goto L9_l;
                }
            }
        L8_l:;
            ;
            v1 = 0;
        L9_l:;
            ;
            fn_0094fd73(a1);
            *(s8 *)(*(s32 *)v3 + v2 + 4) = 0;
            if (v1 != 0) {
                fn_0094b2a0(v1);
                return -1;
            }
            return 0;
        }
    }
    *(s32 *)g_00de2f90 = 0;
    *(s32 *)g_00de2f8c = 9;
    return -1;
}
