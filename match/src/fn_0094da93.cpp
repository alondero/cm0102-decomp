#include "match.h"
#pragma optimize("s", on)

extern "C" s32 fn_00947090(s32);
extern "C" s32 fn_0094da62(s32);

extern "C" u32 fn_0094da93(s32 a1, s32 a2)
{
    s32 v1;
    do {
        *(s32 *)a1 += 1;
        v1 = fn_0094da62(a2);
    } while (fn_00947090(v1) != 0);
    return v1;
}
