#include "match.h"


extern "C" void fn_0094f84e(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    v4 = 3;
    v2 = a2 / 32;
    v6 = a2 % 32;
    v5 = 0;
    v9 = a1;
    do {
        v8 = *(u32 *)v9;
        v7 = v8 & ~(-1 << v6);
        *(s32 *)v9 = v8 >> v6 | v5;
        v9 = v9 + 4;
        v5 = v7 << 32 - v6;
        v4 = v4 - 1;
    } while (v4 != 0);
    v3 = 2;
    do {
        if (v3 >= v2) {
            *(s32 *)(v3 * 4 + a1) = *(s32 *)(v3 * 4 + a1 - v2 * 4);
        } else {
            *(s32 *)(v3 * 4 + a1) = 0;
        }
        v3 = v3 - 1;
    } while (v3 * 4 >= 0);
}
