#include "match.h"


s32 fn_00444500(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v2 = *(s32 *)a1;
    v1 = *(s32 *)a2;
    if (v2 > v1) {
        return 1;
    }
    return v2 < v1;
}
