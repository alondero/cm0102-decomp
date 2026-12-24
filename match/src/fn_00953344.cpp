#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967048[];
extern "C" u8 g_009670e8[];
extern "C" u8 g_00967140[];
extern "C" u8 g_00967190[];
extern "C" void fn_0094b2a0(s32);
extern "C" s8 fn_009533e0(s32);

extern "C" u32 fn_00953344(s32 a1)
{
    u8 local_10c[264];
    s8 v1;
    u8 v2;
    if ((*(s32 (__stdcall **)(s32))g_00967140)(*&a1) != 0 && (*(s32 (__stdcall **)(s32, s32))g_00967190)(261, (u32)local_10c) != 0) {
        v2 = *(u8 *)local_10c;
        if (v2 != 92 && v2 != 47 || v2 != (u8)*(s8 *)(local_10c + 1)) {
            *(s8 *)&a1 = 61;
            v1 = fn_009533e0(v2);
            *(s8 *)((u8 *)&a1 + 3) = 0;
            *(s8 *)((u8 *)&a1 + 1) = v1;
            *(s8 *)((u8 *)&a1 + 2) = 58;
            if ((*(s32 (__stdcall **)(s32, s32))g_00967048)((u32)&a1, (u32)local_10c) == 0) {
                goto L7_l;
            }
        }
        return 0;
    }
L7_l:;
    ;
    fn_0094b2a0((*(s32 (**)())g_009670e8)());
    return -1;
}
