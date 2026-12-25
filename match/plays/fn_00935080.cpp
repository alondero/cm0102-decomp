#include "match.h"


u32 fn_00935080(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v10 = *(s32 *)a1;
    if (v10 == 0) {
        *(s32 *)a2 = *(s32 *)a2 >= 0 ? 0x4000 : -0x4000;
        return a2;
    }
    v8 = *(s32 *)a2;
    if (v8 == 0) {
        *(s32 *)a1 = v10 >= 0 ? 0x4000 : -0x4000;
        return v10;
    }
    v9 = v10;
    if (v10 < 0) {
        v9 = -v10;
    }
    v7 = v8;
    if (v8 < 0) {
        v7 = -v8;
    }
    if (v9 > v7) {
        v7 = v7 >> 1;
    } else {
        v9 = v9 >> 1;
    }
    v6 = v9 + v7;
    v5 = v10 * 0x4000 / v6;
    v11 = v8 * 0x4000 / v6;
    v3 = 0x4000;
    v4 = v11 * v11 + v5 * v5;
    while (1) {
        v2 = v4 / v3 + v3 + 1 >> 1;
        if (v3 == v2) {
            break;
        }
        v3 = v2;
    }
    *(s32 *)a1 = v5 * 0x4000 / v2;
    v1 = v11 * 0x4000 / v2;
    *(s32 *)a2 = v1;
    return v1;
}
