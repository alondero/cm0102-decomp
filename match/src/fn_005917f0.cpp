#include "match.h"

extern "C" u8 g_00b74450[];

s32 fn_005917f0(s16 a1)
{
    s32 v1;
    v1 = row_first_or_usual((u32)g_00b74450, a1);
    if ((s16)(v1 - 1)) return 0; return -9;
}
