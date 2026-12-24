#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00967110[];
extern "C" u8 g_00967114[];
extern "C" u8 g_00de4400[];
extern "C" u8 g_00de4404[];
extern "C" s32 fn_009489a3();
extern "C" s32 fn_00948b48(s32);
extern "C" s32 fn_0094968f();

extern "C" u32 fn_00948aeb(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    v3 = (*(s32 (__stdcall **)(s32, s32, s32))g_00967110)(a1 == 0, 0x1000, 0);
    *(s32 *)g_00de4400 = v3;
    if (v3 != 0) {
        v2 = fn_009489a3();
        *(s32 *)g_00de4404 = v2;
        if (v2 == 3) {
            v1 = fn_00948b48(1016);
        } else {
            if (v2 != 2) {
                goto L8_l;
            }
            v1 = fn_0094968f();
        }
        if (v1 == 0) {
            (*(void (__stdcall **)(s32))g_00967114)(*(s32 *)g_00de4400);
            goto L7_l;
        }
    L8_l:;
        ;
        return 1;
    }
L7_l:;
    ;
    return 0;
}
