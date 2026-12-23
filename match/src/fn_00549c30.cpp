#include "match.h"


s32 fn_00549c30(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    v3 = *(s32 *)a1;
    v6 = *(s32 *)a2;
    if (v3 != 0) {
        v2 = *(s32 *)(v3 + 97);
        if (v2 != 0) {
            if (v6 != 0) {
                v5 = *(s32 *)(v6 + 97);
                if (v5 != 0) {
                    v4 = *(s16 *)(v5 + 5);
                    v1 = *(s16 *)(v2 + 5);
                    if (v4 == v1) {
                        return *(s16 *)(v5 + 11) - *(s16 *)(v2 + 11);
                    }
                    return v4 - v1;
                }
            }
            return -1;
        }
    }
    return 1;
}
