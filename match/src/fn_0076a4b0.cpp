#include "match.h"


s32 fn_0076a4b0(s32 a1, s32 a2)
{
    if (*(float *)(a1 + 4) > *(float *)(a2 + 4)) {
        return -1;
    }
    if (*(float *)(a1 + 4) < *(float *)(a2 + 4)) {
        return 1;
    }
    return 0;
}
