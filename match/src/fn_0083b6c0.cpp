#include "match.h"


s32 fn_0083b6c0(s32 a1, s32 a2)
{
    s32 v1;
    v1 = *(s8 *)(a1 + 35) - *(s8 *)(a2 + 35);
    if (v1 == 0) {
        return 1;
    }
    return v1;
}
