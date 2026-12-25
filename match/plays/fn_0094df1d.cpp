#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall WideCharToMultiByte(s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 g_00de2fbc;
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009519fe(s32, s32);

extern "C" u32 fn_0094df1d()
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = g_00de2fbc;
    v1 = *(s32 *)v2;
    if (v1 != 0) {
        while (1) {
            v4 = WideCharToMultiByte(1, 0, v1, -1, 0, 0, 0, 0);
            if (v4 != 0) {
                v3 = fn_00944e46(v4);
                if (v3 != 0 && WideCharToMultiByte(1, 0, *(s32 *)v2, -1, v3, v4, 0, 0) != 0) {
                    fn_009519fe(v3, 0);
                    v1 = *(s32 *)(v2 + 4);
                    v2 = v2 + 4;
                    if (v1 == 0) {
                        break;
                    }
                } else {
                    goto L9_l;
                }
            } else {
                goto L9_l;
            }
        }
        goto L6_l;
    L9_l:;
        ;
        return -1;
    }
L6_l:;
    ;
    return 0;
}
