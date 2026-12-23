#include "match.h"


s32 fn_00938c40(s32 a1)
{
    s32 v1;
    v1 = *(s32 *)(a1 + 32) - 4;
    *(s32 *)v1 = *(s32 *)(v1 - *(s32 *)v1 * 4);
    return v1;
}
