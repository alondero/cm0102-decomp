#include "match.h"


u32 fn_00942290(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    v1 = 0;
    v3 = *(s32 *)a1;
    v4 = *(s16 *)(v3 + 8);
    if (0 < v4) {
        v2 = *(s32 *)(v3 + 16);
        v5 = v2;
        while (v1 < v4) {
            if (*(s32 *)(*(s32 *)v5 + 4) == a2) {
                return *(s32 *)(v2 + v1 * 4);
            }
            v1 = v1 + 1;
            v5 = v5 + 4;
        }
    }
    return 0;
}
