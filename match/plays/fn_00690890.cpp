#include "match.h"

extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00b74448;
extern "C" s32 g_00de1f44;
extern "C" s32 g_00de1f54;
struct T {
    void fn_004d0b50(s32);
    u32 fn_00690890(s32, s32);
    void fn_007f7270(s32);
    void fn_00843e10(s32, s32, s32, s32);
    s32 fn_008b2470(s32, s32, s32);
};

u32 T::fn_00690890(s32 a1, s32 a2)
{
    s32 self = (s32)this;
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
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u32 v23;
    ((T *)*(s32 *)g_00ae1050)->fn_004d0b50(a1);
    if (*(s32 *)(a1 + 57) == a2) {
        v23 = *(s8 *)(a1 + 61) - 1;
        switch ((s32)v23) {
        case 0:
            *(s32 *)(a2 + 191) = 0;
            *(s32 *)(a1 + 57) = 0;
            goto L70_l;
        case 1:
            v22 = a2 + 195;
            v21 = 3;
            do {
                if (*(s32 *)v22 == a1) {
                    *(s32 *)v22 = 0;
                }
                v22 = v22 + 4;
                v21 = v21 - 1;
            } while (v21 != 0);
            *(s32 *)(a1 + 57) = 0;
            goto L70_l;
        case 11:
            *(s8 *)(a1 + 61) = 11;
            if (a1 == *(s32 *)(a2 + 207)) {
                *(s32 *)(a2 + 207) = 0;
                goto L70_l;
            }
            goto L70_l;
        case 4:
            if (a1 == *(s32 *)(a2 + 207)) {
                *(s32 *)(a2 + 207) = 0;
                *(s32 *)(a1 + 57) = 0;
                goto L70_l;
            }
            break;
        case 12:
            *(s8 *)(a1 + 61) = 11;
            *(s32 *)(a2 + 211) = 0;
            goto L70_l;
        case 5:
            *(s32 *)(a2 + 211) = 0;
            *(s32 *)(a1 + 57) = 0;
            goto L70_l;
        case 14:
            *(s8 *)(a1 + 61) = 11;
            v20 = a2 + 415;
            v19 = 5;
            do {
                if (*(s32 *)v20 == a1) {
                    *(s32 *)v20 = 0;
                }
                v20 = v20 + 4;
                v19 = v19 - 1;
            } while (v19 != 0);
            goto L70_l;
        case 7:
            v18 = a2 + 415;
            v17 = 5;
            do {
                if (*(s32 *)v18 == a1) {
                    *(s32 *)v18 = 0;
                }
                v18 = v18 + 4;
                v17 = v17 - 1;
            } while (v17 != 0);
            *(s32 *)(a1 + 57) = 0;
            goto L70_l;
        case 8:
            v16 = a2 + 435;
            v15 = 7;
            do {
                if (*(s32 *)v16 == a1) {
                    *(s32 *)v16 = 0;
                }
                v16 = v16 + 4;
                v15 = v15 - 1;
            } while (v15 != 0);
            *(s32 *)(a1 + 57) = 0;
            goto L70_l;
        case 9:
            v14 = a2 + 463;
            v13 = 3;
            do {
                if (*(s32 *)v14 == a1) {
                    *(s32 *)v14 = 0;
                }
                v14 = v14 + 4;
                v13 = v13 - 1;
            } while (v13 != 0);
            *(s32 *)(a1 + 57) = 0;
            goto L70_l;
        default:
            if ((s8)a1 != 0) {
                goto L70_l;
            }
            break;
        }
        *(s32 *)(a1 + 57) = 0;
    } else if (*(s32 *)(a1 + 36) == a2) {
        v12 = *(s8 *)(a1 + 40) - 1;
        switch ((s32)v12) {
        case 0:
            *(s32 *)(a2 + 191) = 0;
            break;
        case 1:
            v11 = a2 + 195;
            v10 = 3;
            do {
                if (*(s32 *)v11 == a1) {
                    *(s32 *)v11 = 0;
                }
                v11 = v11 + 4;
                v10 = v10 - 1;
            } while (v10 != 0);
            break;
        case 11:
            *(s32 *)(a2 + 207) = 0;
            *(s8 *)(a1 + 40) = 11;
            goto L70_l;
        case 4:
            *(s32 *)(a2 + 207) = 0;
            break;
        case 12:
            *(s8 *)(a1 + 40) = 11;
            *(s32 *)(a2 + 211) = 0;
            goto L70_l;
        case 5:
            *(s32 *)(a2 + 211) = 0;
            break;
        case 14:
            *(s8 *)(a1 + 40) = 11;
            v9 = a2 + 415;
            v8 = 5;
            do {
                if (*(s32 *)v9 == a1) {
                    *(s32 *)v9 = 0;
                }
                v9 = v9 + 4;
                v8 = v8 - 1;
            } while (v8 != 0);
            goto L70_l;
        case 7:
            v7 = a2 + 415;
            v6 = 5;
            do {
                if (*(s32 *)v7 == a1) {
                    *(s32 *)v7 = 0;
                }
                v7 = v7 + 4;
                v6 = v6 - 1;
            } while (v6 != 0);
            break;
        case 8:
            v5 = a2 + 435;
            v4 = 7;
            do {
                if (*(s32 *)v5 == a1) {
                    *(s32 *)v5 = 0;
                }
                v5 = v5 + 4;
                v4 = v4 - 1;
            } while (v4 != 0);
            break;
        case 9:
            v3 = a2 + 463;
            v2 = 3;
            do {
                if (*(s32 *)v3 == a1) {
                    *(s32 *)v3 = 0;
                }
                v3 = v3 + 4;
                v2 = v2 - 1;
            } while (v2 != 0);
            break;
        }
        *(s32 *)(a1 + 36) = 0;
    }
L70_l:;
    ;
    ((T *)*(s32 *)(g_00de1f54 + 2134))->fn_00843e10(a1, a2, 4, 2);
    v1 = *(s32 *)a1;
    if (v1 >= *(s32 *)g_00ae2364 - 16) {
        ((T *)g_00b74448)->fn_007f7270(a1);
        return ((T *)g_00de1f44)->fn_008b2470(a1, a2, 0);
    }
    return v1;
}
