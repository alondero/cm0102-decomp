#include "match.h"

extern "C" s32 fn_0094b258(s32, s32);

extern "C" void fn_00945b13(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s8 v1;
    s8 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s32 v6;
    s8 v7;
    if (a2 != 0) {
        v7 = *(s8 *)a2;
        if (v7 != 0) {
            *(s8 *)a1 = v7;
            a1 = a1 + 1;
            *(s8 *)a1 = 58;
            a1 = a1 + 1;
        }
    }
    if (a3 != 0) {
        v5 = *(s8 *)a3;
        v6 = a3;
        if (v5 != 0) {
            do {
                *(s8 *)a1 = v5;
                v5 = *(s8 *)(v6 + 1);
                a1 = a1 + 1;
                v6 = v6 + 1;
            } while (v5 != 0);
            v4 = *(s8 *)fn_0094b258(a3, v6);
            if (v4 != 47 && v4 != 92) {
                *(s8 *)a1 = 92;
                a1 = a1 + 1;
            }
        }
    }
    if (a4 != 0) {
        v3 = *(s8 *)a4;
        while (v3 != 0) {
            *(s8 *)a1 = v3;
            v3 = *(s8 *)(a4 + 1);
            a1 = a1 + 1;
            a4 = a4 + 1;
        }
    }
    if (a5 != 0) {
        v2 = *(s8 *)a5;
        if (v2 != 0 && v2 != 46) {
            *(s8 *)a1 = 46;
            a1 = a1 + 1;
        }
        do {
            v1 = *(s8 *)a5;
            *(s8 *)a1 = v1;
            a1 = a1 + 1;
            a5 = a5 + 1;
        } while (v1 != 0);
    } else {
        *(s8 *)a1 = 0;
    }
}
