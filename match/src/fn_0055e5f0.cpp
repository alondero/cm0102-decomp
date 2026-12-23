#include "match.h"


s32 fn_0055e5f0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *(s32 *)(a1 + 4);
    v3 = *(s32 *)(a2 + 4);
    if (v4 != v3) {
        return v4 - v3;
    }
    v2 = *(s32 *)a1;
    if (v2 != -1) {
        v1 = *(s32 *)a2;
        if (v1 != -1) {
            return v2 - v1;
        }
    }
    return 0;
}
