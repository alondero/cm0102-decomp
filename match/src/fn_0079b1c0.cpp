#include "match.h"

extern "C" u8 g_00ae23e8[];
#pragma pack(push, 1)
struct R { u8 p[8]; s32 name; u8 q[31]; };
#pragma pack(pop)
s32 fn_0090c1d0(s32, s32, s32, s32);

s32 fn_0079b1c0(s32 a1, s32 a2)
{
    if (((u8 *)a1)[15] == ((u8 *)a2)[15]) {
        { R *x = (R *)*(s32 *)g_00ae23e8 + *(s32 *)a1; R *y = (R *)*(s32 *)g_00ae23e8 + *(s32 *)a2; return fn_0090c1d0(x->name, y->name, 1, 0); }
    }
    return ((u8 *)a1)[15] - ((u8 *)a2)[15];
}
