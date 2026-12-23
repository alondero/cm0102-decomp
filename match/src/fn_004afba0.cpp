#include "match.h"


s32 fn_004afba0(s32 a1, s32 a2)
{
    if (*(double *)(a1 + 4) > *(double *)(a2 + 4)) {
        return -1;
    }
    if (*(double *)(a1 + 4) < *(double *)(a2 + 4)) {
        return 1;
    }
    return 0;
}
