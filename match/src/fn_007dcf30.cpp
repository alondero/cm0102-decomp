#include "match.h"

struct T {
    s32 fn_007dcf30(s32, s32, s32, s32);
};

s32 T::fn_007dcf30(s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a2 != 0) {
        *(s8 *)a2 = 1;
    }
    if (a3 != 0) {
        *(s8 *)a3 = -1;
    }
    v3 = 15;
    v2 = *(u16 *)(a1 + 8);
    v1 = v2 + 3;
    if (v1 >= 15) {
        while (1) {
            if (v2 >= (s16)v3) {
                if ((s16)v3 == 15) {
                    v3 = 30;
                } else {
                    v3 = v3 + 14;
                }
                if ((s16)v3 > v1) {
                    break;
                }
            } else {
                return 1;
            }
        }
    }
    return 0;
}
