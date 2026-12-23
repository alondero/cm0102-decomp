#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    void fn_006bd6b0(s8);
};

void T::fn_006bd6b0(s8 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    v1 = a1 + self + 6;
    v2 = 0;
    *(s8 *)v1 = 0;
    if (a1 == 0) {
        v5 = 5;
        v7 = self + 0x2379;
        do {
            v6 = 0;
            do {
                v2 = v2 + *(s8 *)(v7 + v6 * 1080) * (6 - v5);
                v6 = v6 + 1;
            } while (v6 < 9);
            v5 = v5 - 1;
            v7 = v7 - 90;
        } while (v5 >= 0);
    } else {
        v3 = 6;
        do {
            v4 = 0;
            do {
                v2 = v2 + *(s8 *)(self + v3 * 90 + v4 * 1080 + 0x21b6) * (v3 - 5);
                v4 = v4 + 1;
            } while (v4 < 9);
            v3 = v3 + 1;
        } while (v3 < 12);
    }
    if (v2 > fn_0090cfc0(15) + 30) {
        *(s8 *)v1 = 1;
    }
}
