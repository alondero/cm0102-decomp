#include "match.h"
#pragma optimize("s", on)

extern "C" u8 g_00de4408[];
extern "C" u8 g_00de4624[];
extern "C" s32 fn_00951756(s32, s32, s32, s32, s32, s32, s32);

extern "C" u32 fn_0094dede(s32 a1, s32 a2, s32 a3)
{
    s32 v1;
    if (a3 == 0) {
        return 0;
    }
    v1 = fn_00951756(*(s32 *)g_00de4624, 1, a1, a3, a2, a3, *(s32 *)g_00de4408);
    if (v1 == 0) {
        return 0x7fffffff;
    }
    return v1 - 2;
}
