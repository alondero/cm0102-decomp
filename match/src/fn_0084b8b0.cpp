#include "match.h"

void fn_0053dba0(s32, s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);

u32 fn_0084b8b0(s32 a1, s32 a2)
{
    u8 local_1f4[500];
    if (a1 == 0) {
        return a1;
    }
    fn_0053dba0(a1, (u32)local_1f4, 500, 1);
    return strcmp((s8 *)local_1f4, (s8 *)a2) == 0;
}
