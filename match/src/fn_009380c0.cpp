#include "match.h"

s32 fn_009447e0(s32, s16);

s32 fn_009380c0(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    v1 = fn_009447e0(a2, *(s16 *)(a1 + 20));
    return fn_009447e0(a3, *(s16 *)(a1 + 22)) + v1;
}
