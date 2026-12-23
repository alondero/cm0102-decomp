#include "match.h"


s16 fn_00943d30(s32 a1)
{
    s16 v1;
    s32 v2;
    v1 = 2048;
    v2 = *(s32 *)(a1 + 12);
    if (v2 != 0) {
        v1 = *(s16 *)(v2 + 22);
    }
    return v1;
}
