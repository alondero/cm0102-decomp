#include "match.h"


extern "C" u32 fn_009488e0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    v1 = a1;
    v3 = a1;
    if ((a1 & 3) != 0) {
        do {
            v1 = v3 + 1;
            if (*(s8 *)v3 == 0) {
                goto L10_l;
            }
            v3 = v1;
        } while ((v1 & 3) != 0);
    }
    while (1) {
        v2 = v1 + 4;
        if (((~*(s32 *)v1 ^ *(s32 *)v1 + 0x7efefeff) & 0x81010100u) != 0) {
            v4 = *(u32 *)v1;
            if ((s8)v4 != 0) {
                if ((s8)(v4 >> 8) != 0) {
                    if ((v4 & 0xff0000) != 0) {
                        v1 = v2;
                        if ((v4 & 0xff000000u) != 0) {
                            v1 = v2;
                        } else {
                            break;
                        }
                    } else {
                        return v2 - a1 - 2;
                    }
                } else {
                    return v2 - a1 - 3;
                }
            } else {
                return v1 - a1;
            }
        } else {
            v1 = v2;
        }
    }
L10_l:;
    ;
    return v1 - a1 - 1;
}
