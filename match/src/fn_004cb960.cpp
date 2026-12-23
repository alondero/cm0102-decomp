#include "match.h"


u32 __stdcall fn_004cb960(s32 a1)
{
    s8 v1;
    v1 = *(s8 *)(a1 + 61);
    if ((v1 == 1 || v1 == 2 || v1 == 3 || v1 == 4) && *(s32 *)(a1 + 57) != 0) {
        return 0;
    }
    return 1;
}
