#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall HeapSize(s32, s32, s32);
extern "C" s32 g_00de4400;
extern "C" s32 g_00de4404;
extern "C" s32 fn_00948b90(s32);
extern "C" s32 fn_009498eb(s32, s32, s32);

extern "C" u32 fn_0094bef1(s32 a1)
{
    u8 whole_frame[16];


    s32 v1;
    s32 v2;
    s32 v3;
    v3 = g_00de4404;
    if (v3 == 3) {
        if (fn_00948b90(a1) != 0) {
            v1 = *(s32 *)(a1 - 4) - 9;
        } else {
            v1 = HeapSize(g_00de4400, 0, a1);
        }
    } else {
        if (v3 == 2) {
            v2 = fn_009498eb(a1, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 8)));
            if (v2 != 0) {
                v1 = *(u8 *)v2 * 16;
                goto L10_l;
            }
        }
        v1 = HeapSize(g_00de4400, 0, a1);
    }
L10_l:;
    ;
    return v1;
}
