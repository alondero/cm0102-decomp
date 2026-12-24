#include "match.h"


s32 fn_0093a4d0(s32 a1)
{
    s32 part_1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s32 v7;
    v4 = *(s32 *)(a1 + 32) -= 4;
    if (*(s32 *)v4 == 0) {
        v5 = 1;
        do {
            v2 = *(s32 *)a1;
            v7 = *(u8 *)v2;
            v1 = v2 + 1;
            part_1 = a1 + 4;
            *(s32 *)part_1 = v7;
            *(s32 *)a1 = v1;
            switch (v7) {
            default:
                v3 = *(s32 *)(a1 + 4);
                v6 = v3 - 64;
                switch ((s32)v6) {
                case 0:
                    v1 = v1 + *(u8 *)v1 + 1;
                    *(s32 *)a1 = v1;
                    continue;
                case 1:
                    v1 = v1 + *(u8 *)v1 * 2 + 1;
                    *(s32 *)a1 = v1;
                    continue;
                case 112:
                case 113:
                case 114:
                case 115:
                case 116:
                case 117:
                case 118:
                case 119:
                    v1 = v1 + v3 - 175;
                    *(s32 *)a1 = v1;
                    continue;
                case 120:
                case 121:
                case 122:
                case 123:
                case 124:
                case 125:
                case 126:
                case 127:
                    v1 = v1 + v3 * 2 - 366;
                    break;
                }
                *(s32 *)a1 = v1;
                break;
            case 89:
                v5 = v5 - 1;
                break;
            case 88:
                v5 = v5 + 1;
                break;
            case 27:
                if (v5 == 1) {
                    return v1;
                }
                break;
            }
        } while (v5 != 0);
        return v1;
    }
    return v4;
}
