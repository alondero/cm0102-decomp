#include "match.h"


s32 fn_0093a740(s32 context)
{
    s32 *p = *(s32 **)(context + 32);
    if (*--p != 0) {
        s32 n = *--p;
        *(s32 **)(context + 32) = p;
        *(s32 *)context += n - 1;
        return (s32)p;
    }
    --p;
    *(s32 **)(context + 32) = p;
    return (s32)p;
}
