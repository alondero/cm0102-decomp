#include "match.h"

extern "C" u8 g_00ae23a4[];
s32 fn_0090c1d0(s32, s32, s32, s32);

#pragma pack(push, 1)
struct R { u8 p[4]; u8 name[194]; };
#pragma pack(pop)

s32 fn_00765b90(s32 a1, s32 a2)
{
    if (a1 == 0) {
        return 1;
    }
    if (a2 == 0) {
        return -1;
    }
    R *x = (R *)*(s32 *)g_00ae23a4 + *(s8 *)a1; R *y = (R *)*(s32 *)g_00ae23a4 + *(s8 *)a2; return fn_0090c1d0((s32)x->name, (s32)y->name, 1, 0);
}
