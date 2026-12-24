#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de2fb4[];
extern "C" u8 g_00de2fbc[];
extern "C" u8 g_00de462c[];
extern "C" u32 fn_009488e0(s32);
extern "C" s32 fn_0094dede(s32, s32, s32);
extern "C" s32 fn_0094df1d();

extern "C" u32 fn_00947480(s32 a1)
{
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v2 = *(s32 *)g_00de2fb4;
    if (*(s32 *)g_00de462c != 0) {
        if (v2 == 0) {
            if (*(s32 *)g_00de2fbc == v2 || fn_0094df1d() != 0) {
                goto L13_l;
            }
            v2 = *(s32 *)g_00de2fb4;
            if (v2 == 0) {
                goto L13_l;
            }
        }
        if (a1 != 0) {
            v1 = fn_009488e0(a1);
            while (1) {
                v4 = *(s32 *)v2;
                if (v4 == 0) {
                    break;
                }
                if (fn_009488e0(v4) > v1) {
                    v3 = *(s32 *)v2;
                    if (*(s8 *)(v3 + v1) == 61 && fn_0094dede(v3, a1, v1) == 0) {
                        return *(s32 *)v2 + v1 + 1;
                    }
                }
                v2 = v2 + 4;
            }
        }
    }
L13_l:;
    ;
    return 0;
}
