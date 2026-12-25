#include "match.h"

extern "C" s8 g_00a5a390;
extern "C" u8 g_00ae2364[];
s32 fn_0053b900(s32);
struct T {
    u8 fn_00729bd0(s32, s32);
};

u8 T::fn_00729bd0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s8 v1;
    s8 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v10 = *(s32 *)g_00ae2364;
    v8 = *(s32 *)(a1 + 28);
    v12 = *(s32 *)(v8 + 207);
    if (v12 != 0) {
        v13 = *(s32 *)v12;
        if (v13 >= v10 - 16 && v13 < v10 && *(s8 *)(v12 + 95) != 0) {
            goto L31_l;
        }
    }
    v9 = *(s32 *)(*(s32 *)(a1 + 32) + 207);
    if (v9 != 0) {
        v11 = *(s32 *)v9;
        if (v11 >= v10 - 16 && v11 < v10 && *(s8 *)(v9 + 95) != 0) {
            goto L31_l;
        }
    }
    if (*(s8 *)(a2 + 76) == 0 || g_00a5a390 == 0) {
        if (*(s8 *)(a1 + 64) == 0) {
            if (*(s8 *)(a1 + 58) != 1) {
                return 2;
            }
            return 3;
        }
        if (fn_0053b900(v8) != 0) {
            if (*(s8 *)(a1 + 64) != 0) {
                v7 = *(s16 *)(*(s32 *)(a1 + 28) + 128);
                if (v7 * 2 >= 0x2710 || v7 >= 0x157c) {
                    goto L31_l;
                }
            }
            return 2;
        }
        v6 = *(s8 *)(a1 + 58) - 1;
        switch ((s32)v6) {
        case 0:
            goto L10_l;
        case 7:
            v5 = *(s16 *)(a1 + 50);
            if (v5 >= 1055 && v5 <= 1062) {
                goto L31_l;
            }
            v4 = *(s16 *)(a1 + 48) - 120;
            switch ((s32)v4) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
                goto L31_l;
            }
            break;
        case 4:
        case 8:
            break;
        case 5:
            v3 = *(s16 *)(a1 + 48);
            switch ((s32)v3) {
            case 130:
            case 131:
            case 132:
            case 133:
            case 134:
            case 135:
            case 140:
            case 141:
            case 142:
            case 143:
            case 144:
                v2 = *(s16 *)(*(s32 *)(a1 + 20) + 105) <= 12;
                return v2;
            case 0:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 155:
                goto L31_l;
            }
            break;
        default:
            v1 = *(s8 *)(*(s32 *)(a1 + 20) + 105);
            if (v1 > 13) {
                return 1;
            }
            if (v1 > 6) {
                return 2;
            }
            return 3;
        }
        return 1;
    }
L10_l:;
    ;
    return 3;
L31_l:;
    ;
    return 0;
}
