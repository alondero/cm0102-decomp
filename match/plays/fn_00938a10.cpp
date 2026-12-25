#include "match.h"
// number 0x00800000


s32 fn_00938a10(s32 a1, s8 a2, s32 a3)
{
    s32 v1;
    u8 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    v1 = *(s32 *)(a1 + 40) + 88;
    v5 = (u8)(a2 & 192);
    if (a3 != 0) {
        switch (v5) {
        default:
            *(s16 *)(v1 + 36) = 999;
            *(s32 *)(v1 + 28) = ~(*(s16 *)(v1 + 36) - 1);
            break;
        case 128:
            *(s16 *)(v1 + 36) = 128;
            *(s32 *)(v1 + 28) = ~(*(s16 *)(v1 + 36) - 1);
            break;
        case 64:
            *(s16 *)(v1 + 36) = 64;
            *(s32 *)(v1 + 28) = ~(*(s16 *)(v1 + 36) - 1);
            break;
        case 0:
            *(s16 *)(v1 + 36) = 32;
            *(s32 *)(v1 + 28) = ~(*(s16 *)(v1 + 36) - 1);
            break;
        }
    } else {
        *(s32 *)(v1 + 32) = 0x2d413ccd;
        switch (v5) {
        default:
            *(s32 *)(v1 + 32) = 999;
            break;
        case 128:
            *(s32 *)(v1 + 32) = 0x5a82799a;
            break;
        case 0:
            *(s32 *)(v1 + 32) = 0x16a09e66;
            break;
        case 64:
            break;
        }
        *(s16 *)(v1 + 36) = *(s32 *)(v1 + 32) + 0x800000 >> 24;
    }
    v4 = (u8)(a2 & 48);
    switch ((s32)v4) {
    case 0:
        *(s16 *)(v1 + 38) = 0;
        goto L22_l;
    case 16:
        v3 = *(s16 *)(v1 + 36) + 2;
        break;
    case 32:
        *(s16 *)(v1 + 38) = *(s16 *)(v1 + 36) + 1 >> 1;
        goto L22_l;
    case 48:
        v3 = *(s16 *)(v1 + 36) * 3 + 2;
        break;
    default:
        goto L22_l;
    }
    *(s16 *)(v1 + 38) = v3 >> 2;
L22_l:;
    ;
    v2 = a2 & 15;
    if (v2 == 0) {
        *(s16 *)(v1 + 40) = *(s16 *)(v1 + 36) - 1;
        return v1;
    }
    *(s16 *)(v1 + 40) = (v2 - 4) * *(s16 *)(v1 + 36) + 4 >> 3;
    return v1;
}
