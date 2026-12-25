#include "match.h"

struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct T {
    u8 fn_004ca470(s32, s32);
};

u8 T::fn_004ca470(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    s8 v4;
    s8 v5;
    s8 v6;
    s8 v7;
    s8 v8;
    s8 v9;
    s8 v10;
    u32 v11;
    if (a1 != 0) {
        v2 = *(s32 *)(a1 + 97);
        if (v2 != 0) {
            if (a2 == 0) {
                return 4;
            }
            if ((s8)(*(s8 *)(a2 + 53) & 63) == 5) {
                return 8;
            }
            v11 = (s8)((Bits4_4 *)(a2 + 79))->field;
            switch ((s32)v11) {
            case 1:
                v10 = *(s8 *)(a2 + 61);
                return v10 > 45 ? 1 : v10 <= 25 ? 3 : 2;
            case 2:
                v8 = *(s8 *)(a2 + 61);
                if (v8 > 75 && *(s8 *)(a1 + 87) * 25 + *(s16 *)(v2 + 13) - *(s8 *)(a1 + 89) * 10 > 0x186a) {
                    v9 = *(s8 *)(a1 + 24);
                    if (v9 > 23 && v9 < 34) {
                        return 1;
                    }
                }
                if (v8 > 25) {
                    return 2;
                }
                break;
            case 3:
                v8 = *(s8 *)(a2 + 61);
                if (v8 > 55) {
                    v7 = *(s8 *)(a1 + 24);
                    if (v7 > 23 && v7 < 34) {
                        return 2;
                    }
                }
                break;
            case 4:
                v5 = *(s8 *)(a2 + 61);
                if (v5 > 65) {
                    v6 = *(s8 *)(a1 + 24);
                    if (v6 > 23) {
                        return v6 < 34 ? 3 : 2;
                    }
                }
                if (v5 > -30) {
                    return 4;
                }
                if (*(s8 *)(a1 + 24) < 24) {
                    return 5;
                }
                return 7;
            case 5:
                v4 = *(s8 *)(a1 + 24);
                if (v4 > 24) {
                    if (v4 > 34) {
                        return 4;
                    }
                    v1 = *(s8 *)(a2 + 61);
                    if (v1 > 75) {
                        return 2;
                    }
                    if (v1 > 0) {
                        return 3;
                    }
                    goto L36_l;
                }
                return *(s8 *)(a1 + 87) > 5 && *(s16 *)(v2 + 11) > 1250 ? 5 : 6;
            case 6:
                if (*(s8 *)(a1 + 24) > 23) {
                    v3 = *(s8 *)(a2 + 61);
                    return v3 > 75 ? 1 : v3 > 30 ? 2 : v3 > 0 ? 3 : v3 > -50 ? 4 : 7;
                }
                return *(s16 *)(v2 + 11) > 1250 && *(s8 *)(a1 + 87) > 15 ? 5 : 6;
            case 0:
                v1 = *(s8 *)(a2 + 61);
                if (*(s8 *)(a1 + 24) > 21) {
                    if (v1 > 75) {
                        return 1;
                    }
                    if (v1 >= 40) {
                        return 2;
                    }
                    if (v1 >= 10) {
                        return 3;
                    }
                    goto L36_l;
                }
                if (v1 <= 0) {
                    if (v1 <= -30 && *(s8 *)(a1 + 87) <= 5) {
                        goto L62_l;
                    }
                    return 6;
                }
                return 5;
            default:
                goto L62_l;
            }
            if (v8 > 0) {
                return 3;
            }
            return 4;
        L36_l:;
            ;
            if (v1 > -30) {
                return 4;
            }
            return 7;
        }
    }
L62_l:;
    ;
    return 7;
}
