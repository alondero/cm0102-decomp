#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de4628[];
extern "C" u8 g_00de4630[];
extern "C" void fn_00948835();
extern "C" s32 fn_00951d4a(s32);

extern "C" u32 fn_0094e61b()
{
    s32 v1;
    u8 v2;
    u8 v3;
    u8 v4;
    if (*(s32 *)g_00de4630 == 0) {
        fn_00948835();
    }
    v1 = *(s32 *)g_00de4628;
    v3 = *(u8 *)v1;
    if (v3 == 34) {
        while (1) {
            v4 = *(u8 *)(v1 + 1);
            v1 = v1 + 1;
            if (v4 != 34 && v4 != 0) {
                if (fn_00951d4a(v4) != 0) {
                    v1 = v1 + 1;
                }
            } else {
                break;
            }
        }
        if (*(s8 *)v1 != 34) {
            goto L11_l;
        }
    } else {
        if (v3 > 32) {
            do {
                v1 = v1 + 1;
            } while (*(u8 *)v1 > 32);
            goto L11_l;
        }
        goto L11_l;
    }
L8_l:;
    ;
    v1 = v1 + 1;
L11_l:;
    ;
    v2 = *(u8 *)v1;
    if ((v2 != 0 && v2 <= 32) == 0) {
        return v1;
    }
    goto L8_l;
}
