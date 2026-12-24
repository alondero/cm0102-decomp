#include "match.h"
#pragma optimize("s", on)

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00967068[];
extern "C" u8 g_00ad6c44[];
extern "C" u8 g_00de2f8c[];
extern "C" u8 g_00de2f90[];
extern "C" u8 g_00de42e0[];
extern "C" u8 g_00de43e0[];

extern "C" u32 fn_0094fd73(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if ((u32)a1 < *(u32 *)g_00de43e0) {
        v2 = (u32)g_00de42e0 + (a1 >> 5) * 4;
        v1 = (a1 & 31) * 8;
        v3 = *(s32 *)v2 + v1;
        if (((Bits0_1 *)(v3 + 4))->field != 0 && *(s32 *)v3 != -1) {
            if (*(s32 *)g_00ad6c44 == 1) {
                switch (a1) {
                case 2:
                    (*(void (__stdcall **)(s32, s32))g_00967068)(-12, 0);
                    break;
                case 1:
                    (*(void (__stdcall **)(s32, s32))g_00967068)(-11, 0);
                    break;
                case 0:
                    (*(void (__stdcall **)(s32, s32))g_00967068)(-10, 0);
                    break;
                }
            }
            *(s32 *)(*(s32 *)v2 + v1) = -1;
            return 0;
        }
    }
    *(s32 *)g_00de2f90 = 0;
    *(s32 *)g_00de2f8c = 9;
    return -1;
}
