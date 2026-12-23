#include "match.h"


s32 fn_0053ffe0(s32 a1, s32 a2)
{
    s16 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    v3 = 0;
    v4 = *(s32 *)a1;
    v2 = *(s32 *)a2;
    if (v4 != 0) {
        v3 = *(s16 *)(v4 + 128);
    }
    v1 = 0;
    if (v2 != 0) {
        v1 = *(s16 *)(v2 + 128);
    }
    if (v3 < v1) {
        return 1;
    }
    return v3 <= v1 ? 0 : -1;
}
