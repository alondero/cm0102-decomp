#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967138[];

extern "C" void fn_00948976(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    *(s32 *)a1 = 0;
    v3 = (*(s32 (__stdcall **)(s32))g_00967138)(0);
    if (*(s16 *)v3 == 0x5a4d) {
        v2 = *(s32 *)(v3 + 60);
        if (v2 != 0) {
            v1 = v3 + v2;
            *(s8 *)a1 = *(s8 *)(v1 + 26);
            *(s8 *)(a1 + 1) = *(s8 *)(v1 + 27);
        }
    }
}
