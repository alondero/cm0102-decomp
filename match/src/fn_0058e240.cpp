#include "match.h"


s32 fn_0058e240(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (*(float *)(v2 + 12) < *(float *)(v1 + 12)) {
        return 1;
    }
    if (*(float *)(v2 + 12) > *(float *)(v1 + 12)) {
        return -1;
    }
    return 0;
}
