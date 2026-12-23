#include "match.h"


s32 fn_004183f0(s32 a1, s32 a2)
{
    if (*(float *)(a1 + 8) > *(float *)(a2 + 8)) {
        return -1;
    }
    if (*(float *)(a2 + 8) > *(float *)(a1 + 8)) {
        return 1;
    }
    return 0;
}
