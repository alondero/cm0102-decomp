#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetCurrentDirectoryA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetFullPathNameA(s32, s32, s32, s32);
extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de2f90;
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00946e84(s32);
extern "C" s32 fn_0094c3a0(s32, s32);

extern "C" u32 fn_00946db3(u32 a1, s32 a2, u32 a3)
{
    u8 whole_frame[272];


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v4 = *(s32 *)&a1;
    if (v4 != 0) {
        if (fn_00946e84(v4) == 0) {
            g_00de2f90 = 15;
            g_00de2f8c = 13;
        } else {
            *(s8 *)((u8 *)&a1 + 3) = 0;
            *(s8 *)&a1 = v4 + 64;
            *(s8 *)((u8 *)&a1 + 1) = 58;
            *(s8 *)((u8 *)&a1 + 2) = 46;
            v3 = GetFullPathNameA((u32)&a1, 260, (u32)(*(u8 (*)[260])(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 264)));
            goto L7_l;
        }
    } else {
        v3 = GetCurrentDirectoryA(260, (u32)(*(u8 (*)[260])(whole_frame + 4)));
        goto L7_l;
    }
L3_l:;
    ;
    v5 = 0;
L4_l:;
    ;
    return v5;
L7_l:;
    ;
    if (v3 != 0) {
        v2 = v3 + 1;
        if ((u32)v2 <= 260) {
            v1 = *(s32 *)((u8 *)&a1 + 4);
            if (v1 == 0) {
                if (v2 <= *(s32 *)((u8 *)&a1 + 8)) {
                    v2 = *(s32 *)((u8 *)&a1 + 8);
                }
                v1 = fn_00944e46(v2);
                if (v1 == 0) {
                    g_00de2f8c = 12;
                    goto L3_l;
                }
            } else if (v2 > *(s32 *)((u8 *)&a1 + 8)) {
                g_00de2f8c = 34;
                goto L3_l;
            }
            v5 = fn_0094c3a0(v1, (u32)(*(u8 (*)[260])(whole_frame + 4)));
            goto L4_l;
        }
        goto L3_l;
    }
    goto L3_l;
}
