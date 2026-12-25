#include "match.h"

struct T {
    s32 fn_0040ca20(s32, s8, u8, s8, u8);
    s32 fn_004a4850(s32);
};

s32 T::fn_0040ca20(s32 a1, s8 a2, u8 a3, s8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    s8 v2;
    s32 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    u32 v12;
    u32 v13;
    u32 v14;
    s8 v15;
    s8 v16;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 1) {
        switch ((u8)a4) {
        case 3:
            v9 = 17;
            break;
        case 2:
            v9 = 9;
            break;
        case 1:
            v9 = 1;
            break;
        default:
            v9 = a4;
            break;
        }
        a4 = v9;
        v11 = v9;
        v16 = v9;
        v4 = v9;
        switch (a5) {
        case 3:
            a5 = 17;
            break;
        case 2:
            a5 = 9;
            break;
        case 1:
            a5 = 7;
            break;
        default:
            break;
        }
        switch (a3) {
        case 3:
            break;
        case 2:
            goto L19_l;
        case 1:
            goto L36_l;
        default:
            goto L39_l;
        }
    } else if (a2 < 3) {
        v14 = (u8)a4 - 1;
        switch ((s32)v14) {
        case 0:
        case 1:
            v6 = 1;
            break;
        case 2:
            v6 = 5;
            break;
        case 3:
            v6 = 7;
            break;
        default:
            v6 = a4;
            break;
        }
        v5 = v6;
        v7 = v6;
        v8 = v6;
        v4 = v6;
        v13 = a5 - 1;
        switch ((s32)v13) {
        case 0:
            v3 = 4;
            goto L34_l;
        case 1:
            v3 = 9;
            v4 = v8;
            goto L34_l;
        case 2:
            v3 = 17;
            v4 = v7;
            goto L34_l;
        case 3:
            v5 = 7;
            break;
        }
        v3 = a5;
        v4 = v5;
    L34_l:;
        ;
        v2 = v3;
        v10 = v3;
        v15 = v3;
        a5 = v3;
        v12 = a3 - 1;
        a4 = v4;
        if (v12 > 3) {
            a5 = v2;
            goto L39_l;
        }
        v11 = v4;
        v16 = v4;
        switch ((s32)v12) {
        case 2:
            break;
        case 0:
            a5 = v10;
            goto L36_l;
        case 1:
            a5 = v15;
            goto L19_l;
        case 3:
            *(s8 *)(v1 + 116) = 7;
            *(s8 *)(v1 + 115) = a3;
            *(s8 *)(v1 + 117) = v3;
            return v1;
        }
    } else {
        goto L39_l;
    }
    *(s8 *)(v1 + 116) = v4;
    *(s8 *)(v1 + 115) = 17;
    *(s8 *)(v1 + 117) = a5;
    return v1;
L19_l:;
    ;
    *(s8 *)(v1 + 116) = v16;
    *(s8 *)(v1 + 115) = 9;
    *(s8 *)(v1 + 117) = a5;
    return v1;
L36_l:;
    ;
    *(s8 *)(v1 + 116) = v11;
    *(s8 *)(v1 + 115) = 1;
    *(s8 *)(v1 + 117) = a5;
    return v1;
L39_l:;
    ;
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
