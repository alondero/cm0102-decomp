#include "match.h"

extern "C" s8 fn_009469e0(s32);

u32 fn_0090cba0(s32 a1, s32 a2)
{
    s32 v1;
    s8 v2;
    u32 v3;
    v1 = 0;
    v1 = 0;
    while ((v2 = fn_009469e0(a1)) != -1) {
        v3 = v2 - 9;
        switch ((s32)v3) {
        case 26:
            if (v2 != 10) {
                while (v2 != 10) {
                    if (v2 == -1) {
                        goto L11_l;
                    }
                    v2 = fn_009469e0(a1);
                }
                goto L11_l;
            }
            goto L11_l;
        case 1:
            if (v1 == 0) {
                goto L11_l;
            }
            *(s8 *)(v1 + a2) = 0;
            return 1;
        case 0:
        case 4:
        case 23:
            if (v1 == 0) {
                goto L11_l;
            }
            break;
        }
        *(s8 *)(v1 + a2) = v2;
        v1 = v1 + 1;
    L11_l:;
        ;
    }
    *(s8 *)(v1 + a2) = 0;
    return v1 != 0;
}
