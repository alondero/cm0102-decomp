#include "match.h"

struct T {
    u8 fn_0083bd00(s16);
};

u8 T::fn_0083bd00(s16 a1)
{
    s32 self = (s32)this;
    u32 v1;
    u32 v2;
    if (a1 <= 320) {
        if (a1 != 320) {
            if (a1 <= 132) {
                if (a1 != 132) {
                    v2 = a1 - 1;
                    switch ((s32)v2) {
                    case 0:
                        return 0;
                    case 1:
                        return 1;
                    case 3:
                        return 17;
                    case 7:
                        return 19;
                    case 15:
                        return 18;
                    case 31:
                        return 21;
                    case 63:
                        return 20;
                    default:
                        goto L43_l;
                    }
                } else {
                    return 2;
                }
            } else {
                v1 = a1 - 136;
                switch ((s32)v1) {
                case 0:
                    return 5;
                case 8:
                    return 8;
                case 24:
                    return 11;
                case 128:
                    break;
                case 124:
                    goto L31_l;
                case 136:
                    goto L32_l;
                case 152:
                    goto L39_l;
                default:
                    goto L43_l;
                }
            }
        } else {
            goto L43_l;
        }
    } else if (a1 <= 1040) {
        if (a1 != 1040) {
            if (a1 <= 544) {
                switch (a1) {
                default:
                    return 14;
                case 520:
                    break;
                case 516:
                    goto L31_l;
                case 528:
                    goto L32_l;
                case 544:
                    goto L39_l;
                }
            } else {
                switch (a1) {
                case 1032:
                    break;
                case 1028:
                    goto L31_l;
                case 576:
                    goto L43_l;
                default:
                    goto L43_l;
                }
            }
        } else {
            goto L32_l;
        }
    } else if (a1 <= 2056) {
        switch (a1) {
        case 2052:
            return 3;
        case 1056:
            goto L39_l;
        case 2056:
            return 7;
        case 1088:
            goto L43_l;
        default:
            goto L43_l;
        }
    } else {
        switch (a1) {
        default:
            goto L43_l;
        case 2080:
            return 13;
        case 2064:
            return 10;
        }
    }
    return 6;
L31_l:;
    ;
    return 4;
L32_l:;
    ;
    return 9;
L39_l:;
    ;
    return 12;
L43_l:;
    ;
    return 14;
}
