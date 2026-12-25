#include "match.h"


u32 fn_0093a400(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    v7 = *(s32 *)(a1 + 4);
    v3 = *(s32 *)(a1 + 32);
    v2 = v3 - 4;
    v8 = v7 - 86;
    v1 = *(s32 *)v2;
    switch ((s32)v8) {
    case 0:
    case 1:
        if (v1 >= 0) {
            v6 = v1 + 32 & 0xffffffc0u;
        } else {
            v6 = -(-v1 + 32 & 0xffffffc0u);
        }
        if ((v6 ^ v1) < 0 && v1 != 0) {
            v6 = 0;
        }
        v5 = v6 >> 6;
        if (v7 == 86) {
            v5 = v5 + 1;
        }
        *(s32 *)v2 = (u8)(~v5 & 1);
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 6:
        *(s32 *)v2 = v1 == 0;
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 14:
        if (v1 > 0) {
            goto L16_l;
        }
        break;
    case 15:
        break;
    case 17:
        v1 = v1 + 63;
        goto L15_l;
    case 16:
        goto L15_l;
    default:
        goto L17_l;
    }
    v4 = -v1;
    *(s32 *)v2 = v4;
    *(s32 *)(a1 + 32) = v3;
    return v4;
L15_l:;
    ;
    v1 = v1 & 0xffffffc0u;
L16_l:;
    ;
    *(s32 *)v2 = v1;
    v2 = v3;
L17_l:;
    ;
    *(s32 *)(a1 + 32) = v2;
    return v1;
}
