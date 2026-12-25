#include "match.h"


s32 fn_009349a0(s32 a1, s16 a2, s16 a3, s16 a4, s32 a5)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    v9 = 0x7fff;
    v17 = 0x7fff;
    if (a2 != 0) {
        v3 = 0;
        v14 = a1 + 906;
        v1 = -1;
        do {
            v13 = *(s16 *)v14;
            if (v13 != 0) {
                v15 = v13 >> 1;
                v16 = v13 - v15;
                v12 = v15 + v13;
                v19 = v13 - a5;
                v18 = v19;
                if (v18 < 0) {
                    v18 = -v19;
                }
                if (v18 < v17 && a5 >= v16 && a5 <= v12) {
                    v17 = v18;
                    v1 = v3;
                }
            }
            v3 = v3 + 1;
            v14 = v14 + 2;
        } while (v3 < 12);
        if (v1 >= 0) {
            return v1 + 72;
        }
    } else if (a3 != 0) {
        v2 = 0;
        v6 = a1 + 930;
        v1 = -1;
        do {
            v5 = *(s16 *)v6;
            if (v5 != 0) {
                v7 = v5 >> 1;
                v8 = v5 - v7;
                v4 = v7 + v5;
                v11 = v5 - a5;
                v10 = v11;
                if (v10 < 0) {
                    v10 = -v11;
                }
                if (v10 < v9 && a5 >= v8 && a5 <= v4) {
                    v9 = v10;
                    v1 = v2;
                }
            }
            v2 = v2 + 1;
            v6 = v6 + 2;
        } while (v2 < 12);
        if (v1 >= 0) {
            return v1 + 84;
        }
    } else {
        return -1;
    }
    return 0xffff;
}
