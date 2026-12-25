#include "match.h"


void fn_009446a0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    v3 = a2 - 1;
    do {
        v1 = 0;
        if (v3 <= 0) {
            break;
        }
        v5 = a1;
        v2 = v3;
        do {
            v6 = *(s16 *)(v5 + 2);
            v4 = *(s16 *)v5;
            if (v6 < v4) {
                *(s16 *)v5 = v6;
                v1 = 1;
                *(s16 *)(v5 + 2) = v4;
            }
            v5 = v5 + 2;
            v2 = v2 - 1;
        } while (v2 != 0);
    } while ((s16)v1 != 0);
}
