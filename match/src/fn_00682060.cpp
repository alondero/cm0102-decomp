#include "match.h"

extern "C" s32 strcmp(s8 *, s8 *);

s32 fn_00682060(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    v1 = *(s32 *)a2;
    v2 = *(s32 *)a1;
    return strcmp((s8 *)v2, (s8 *)v1);
}
