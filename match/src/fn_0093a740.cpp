#include "match.h"


s32 fn_0093a740(s32 a1)
{
    s32 *p = *(s32 **)(a1 + 32);
    if (*--p != 0) {
        s32 n = *--p;
        *(s32 **)(a1 + 32) = p;
        *(s32 *)a1 += n - 1;
        return (s32)p;
    }
    --p;
    *(s32 **)(a1 + 32) = p;
    return (s32)p;
}
