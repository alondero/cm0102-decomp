#include "match.h"


s32 fn_006b3be0(s32 a1, s32 a2)
{
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    return (s16)(*(s16 *)(a1 + 8) - *(s16 *)(a2 + 8));
}
