#include "match.h"

s32 fn_00944760(s32, s32);

u32 fn_0093a240(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    v3 = *(s32 *)(a1 + 32) - 4;
    v9 = *(s32 *)(a1 + 4) - 80;
    v2 = *(s32 *)v3;
    v1 = *(s32 *)(v3 - 4);
    v4 = v3 - 4;
    switch ((s32)v9) {
    case 0:
        *(s32 *)v4 = v1 < v2;
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 1:
        *(s32 *)v4 = v1 <= v2;
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 2:
        *(s32 *)v4 = v1 > v2;
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 3:
        *(s32 *)v4 = v1 >= v2;
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 4:
        *(s32 *)v4 = v1 == v2;
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 5:
        *(s32 *)v4 = v1 != v2;
        *(s32 *)(a1 + 32) = v3;
        return v1;
    case 10:
        if (v1 == 0 || v2 == 0) {
            goto L13_l;
        }
        break;
    case 11:
        if (v1 == 0 && v2 == 0) {
            goto L13_l;
        }
        break;
    case 16:
        v8 = v1 + v2;
        *(s32 *)v4 = v8;
        *(s32 *)(a1 + 32) = v3;
        return v8;
    case 17:
        v7 = v1 - v2;
        *(s32 *)v4 = v7;
        *(s32 *)(a1 + 32) = v3;
        return v7;
    case 19:
        v6 = fn_00944760(v1, v2);
        *(s32 *)v4 = v6;
        *(s32 *)(a1 + 32) = v3;
        return v6;
    case 18:
        v5 = v1 * 64 / v2;
        *(s32 *)(v3 - 4) = v5;
        *(s32 *)(a1 + 32) = v3;
        return v5;
    case 59:
        if (v1 < v2) {
            *(s32 *)v4 = v2;
            *(s32 *)(a1 + 32) = v3;
            return v2;
        }
        goto L22_l;
    case 60:
        if (v1 > v2) {
            v1 = v2;
            goto L22_l;
        }
        goto L22_l;
    default:
        goto L23_l;
    }
    *(s32 *)v4 = 1;
    *(s32 *)(a1 + 32) = v3;
    return 1;
L13_l:;
    ;
    *(s32 *)v4 = 0;
    *(s32 *)(a1 + 32) = v3;
    return 0;
L22_l:;
    ;
    *(s32 *)v4 = v1;
    v4 = v3;
L23_l:;
    ;
    *(s32 *)(a1 + 32) = v4;
    return v1;
}
