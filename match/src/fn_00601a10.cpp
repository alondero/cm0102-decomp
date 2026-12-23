#include "match.h"


s32 fn_00601a10(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        return -1;
    }
    if (a2 == 0) {
        return 1;
    }
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == v1) {
        return 0;
    }
    return v2 - v1;
}
