#include "game.h"

u8 ShortlistManager::position_mask_to_index(s16 mask)
{
    u32 high;
    u32 low;
    if (mask <= 320) {
        if (mask != 320) {
            if (mask <= 132) {
                if (mask != 132) {
                    low = mask - 1;
                    switch ((s32)low) {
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
                high = mask - 136;
                switch ((s32)high) {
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
                    return 12;
                default:
                    goto L43_l;
                }
            }
        } else {
            goto L43_l;
        }
    } else if (mask <= 1040) {
        if (mask != 1040) {
            if (mask <= 544) {
                switch (mask) {
                default:
                    return 14;
                case 520:
                    break;
                case 516:
                    goto L31_l;
                case 528:
                    goto L32_l;
                case 544:
                    return 12;
                }
            } else {
                switch (mask) {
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
    } else if (mask <= 2056) {
        switch (mask) {
        case 2052:
            return 3;
        case 1056:
            return 12;
        case 2056:
            return 7;
        case 1088:
            goto L43_l;
        default:
            goto L43_l;
        }
    } else {
        switch (mask) {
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
    return 12;
L43_l:;
    ;
    return 14;
}
