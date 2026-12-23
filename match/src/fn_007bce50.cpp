#include "match.h"


s32 fn_007bce50(s32 a1, s32 a2)
{
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    return *(s32 *)(a1 + 12) - *(s32 *)(a2 + 12);
}
