#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_009670b4[];
extern "C" u8 g_009670b8[];
extern "C" u8 g_00971988[];
extern "C" u8 g_0097199c[];
extern "C" u8 g_009719ac[];
extern "C" u8 g_009719b8[];
extern "C" u8 g_00de3298[];
extern "C" u8 g_00de329c[];
extern "C" u8 g_00de32a0[];

extern "C" u32 fn_00951d8c(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v1 = 0;
    if (*(s32 *)g_00de3298 == 0) {
        v5 = (*(s32 (__stdcall **)(s32))g_009670b4)((u32)g_009719b8);
        if (v5 != 0) {
            v4 = *(s32 *)g_009670b8;
            v6 = ((s32 (__stdcall *)(s32, s32))v4)(v5, (u32)g_009719ac);
            *(s32 *)g_00de3298 = v6;
            if (v6 != 0) {
                *(s32 *)g_00de329c = ((s32 (__stdcall *)(s32, s32))v4)(v5, (u32)g_0097199c);
                *(s32 *)g_00de32a0 = ((s32 (__stdcall *)(s32, s32))v4)(v5, (u32)g_00971988);
                goto L4_l;
            }
        }
        return 0;
    }
L4_l:;
    ;
    v3 = *(s32 *)g_00de329c;
    if (v3 != 0) {
        v1 = ((s32 (*)())v3)();
        if (v1 != 0) {
            v2 = *(s32 *)g_00de32a0;
            if (v2 != 0) {
                v1 = ((s32 (__stdcall *)(s32))v2)(v1);
            }
        }
    }
    return ((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)g_00de3298)(v1, a1, a2, a3);
}
