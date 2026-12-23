#include "match.h"


s32 fn_004b0810(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 == 0) {
        return v1 != 0;
    }
    if (v1 == 0) {
        return -1;
    }
    return *(s16 *)(v2 + 128) - *(s16 *)(v1 + 128);
}
